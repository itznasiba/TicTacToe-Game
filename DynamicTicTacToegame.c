#include <stdio.h>


// function for priinting board 
void printing(int s,char arr[s][s]){
    for (int i = 0; i < s; i++) {
        for (int j = 0; j <s; j++) {
            if (j!=s-1 && j!=0){
            printf("%c | ",arr[i][j]);
            }
            else if(j==0){
                printf("\n%c | ",arr[i][j]);
                }
            
            else{
                printf("%c \n",arr[i][j]);
            }
        
        if (j==s-1 && i!=s-1){
        for( int g=0;g<s+1;g++){
        printf("---");
            }
        }
    }
    }
}



//  input moves 

void inputmove(int s,int x,int y,char arr[s][s]){
    static int i=0;
    if(i%2==0){

        printf("player A moves: \n");
        i++;


        if (arr[x][y]!=' '){
            printf("player A did impossible move");
            printf("Try again");
        }
        else{
            arr[x][y]='X';
        }
    }
    else{
        
        printf("player B moves: \n");
        i++;


        if (arr[x][y]!=' '){
            printf("\nplayer B did impossible move");
            printf("\nTry again");
        }
        else{
            arr[x][y]='O';
        }
    }
}

// removing oldest move


void removee(int s,int xx[4],int yy[4],char arr[s][s],int h){
static int count_A;
static int count_B;

if(h%2==0){   //A
    if (count_A==s){
    arr[xx[0]][yy[0]]=' ';
    for (int j = 0; j < 6; j++) {

        xx[j] = xx[j + 1];
        yy[j] = yy[j + 1];

        }
    }
    count_A++;
}

else{  //B
    if (count_B==s){
    arr[xx[1]][yy[1]]=' ';
    for (int j = 1; j < 6; j++) {

        xx[j] = xx[j + 1];
        yy[j] = yy[j + 1];
    
        }    
    }
    count_B++;
}   

}


// winning conditions

int winn(int s,char arr[s][s]){
int xcount;
int ycount;
int i=0;
int j=0;

// first diagonal 
xcount=0;
ycount=0;
for(i=0;i<s;i++){

        if (arr[i][i]=='X'){
            xcount++;
        }
        if(arr[i][i]=='O'){
            ycount++;
        }
        }

if(xcount==s){
    return 1;
}
if(ycount==s){
    return 2;
}

//second diagonal
xcount=0;
ycount=0;
for(i=0;i<s;i++){
    if(arr[i][s-1-i]=='X'){
        xcount++;
    }
    if(arr[i][s-1-i]=='O'){
        ycount++;
    }
}
if(xcount==s){
    return 1;
}
else if(ycount==s){
    return 2;
}
//rows
i=0;
while(i<s){
    xcount=0;
    ycount=0;
    for (j=0;j<s;j++){
        if(arr[i][j]=='X'){
            xcount++;
        }
        if(arr[i][j]=='O'){
            ycount++;
        }

if(xcount==s){
    return 1;
}
if(ycount==s){
    return 2;
}
}
i++;
}
//coluumns
j=0;
while(j<s){
    xcount=0;
    ycount=0;  
    for (i=0;i<s;i++){
        if(arr[i][j]=='X'){
            xcount++;
        }
        else if(arr[i][j]=='O'){
            ycount++;
        }
    }   
//  checking
if(xcount==s){
    //printf("xc: %d yc: %d\n",xcount,ycount);
    return 1;
}
else if(ycount==s){
    //printf("xc: %d yc: %d\n",xcount,ycount);
    return 2;
}
j++;
}
//printf("xc: %d yc: %d\n",xcount,ycount);
    
return 0;

}



// main function

int main(){

    int s;

    printf("Enter the board size: ");
    scanf("%d",&s);
    printf("%d",s);
    char arr[s][s];

    if(s==3 || s==4 || s==5){
    
    for (int i = 0; i < s; i++) {
        for (int j = 0; j <s; j++) {
            arr[i][j]=' ';}
            }
    printf("\n2D Array:\n");
    printing(s,arr);

    int x,y;
    
    for(int h=0;h<12334;h++){
    
    if (h % 2 == 0) {
            printf("Player A's move *:     %d \n",h);
        } 
    else {
            printf("Player B's move:     %d \n",h);
        }

    scanf("%d %d",&x,&y);

    if (x < 0 || x > s || y < 0 || y > s) {
            printf("Invalid move. Try again.\n x: %d  y: %d   s:  %d   arr[x][y]:%c",x,y,s,arr[x][y]);
            h--;  // Do not increment turn if invalid move
            continue;  // Retry without moving to the next player's turn
        } 
    x--;
    y--;

    int xx[10];
    int yy[10];

    xx[h]=x;
    yy[h]=y;

   
    removee(s,xx,yy,arr,h);
    inputmove(s,x,y,arr);

    if (winn(s,arr)==1){
    printf("PLAYER A WINS");
    printing(s,arr);
    break;
    }
    else if(winn(s,arr)==2) {
        printf("PLAYER B WINS");
        printing(s,arr);
        break;
    }

    printing(s,arr);
    
    }

}
else{
    printf("\nIncorrect board size.\n");
}

return 0;

}