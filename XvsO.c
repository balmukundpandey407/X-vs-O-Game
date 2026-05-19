# include<stdio.h>


int main(){
  
      printf("\t\t\t\t\t\t\t\tWELCOME TO TIC TAC TOE\n\n");
      printf("RULES :\n 1. enter the palce code as shown below .\n\n\n \t\t\t\t\tPLAY WITH SAFETY AND AT YOUR OWN RISK ITS VERY ADDICTIVE \n\n");
     
 do{ char user,  tic [3][3]={
          {'*','*','*'},
          {'*','*','*'},
          {'*','*','*'} };
       int a,b; 
       int moves=1;
       printf("\t\t\t\t\tFirst play X\n\n");
  while(1){  
      printf(" 1 |  2  |  3  \n 4 |  5  |  6 \n 7 |  8  |  9 \n\n");
      
      int i;
      scanf("%d",&i);

     switch(i){
        case 1:a=0;b=0;
               break;
        case 2:a=0;b=1;
               break;
        case 3:a=0;b=2;
               break;
        case 4:a=1;b=0;
               break;
        case 5:a=1;b=1;
               break;
        case 6:a=1;b=2;
               break;
        case 7:a=2;b=0;
               break;
        case 8:a=2;b=1;
               break;
        case 9:a=2;b=2;
               break;
       default:printf(" Invalid place! Try again.\n ");

     } 
    if(tic[a][b] =='*'){
     if(moves%2!=0){
          tic[a][b]='X';
        
     }else {
          tic[a][b]='O';
         
     }
      moves++;
      printf("debug palce %c at %d\n",tic[a][b],i);
       
     }if(tic[a][b] =='*'){printf(" Invalid move! Try again.\n ");
         
         }
          
    if( moves==9 ){
        printf("Its a draw!\n");
        break;
    }
     
    if(  tic[0][0] =='X' && tic[0][1]  =='X' && tic[0][2] =='X'||
         tic[1][0] =='X' && tic[1][1]  =='X' && tic[1][2] =='X'|| 
         tic[2][0] =='X' && tic[2][1]  =='X' && tic[2][2] =='X'||
         tic[0][0] =='X' && tic[1][0]  =='X' && tic[2][0] =='X'||
         tic[0][1] =='X' && tic[1][1]  =='X' && tic[2][1] =='X'||
         tic[0][2] =='X' && tic[1][2]  =='X' && tic[2][2] =='X'||
         tic[0][2] =='X' && tic[1][2]  =='X' && tic[2][2] =='X'||
         tic[0][0] =='X' && tic[1][1]  =='X' && tic[2][2] =='X'  ){
          printf(" ###  Conguturation  X wins  ### \n");
          break;
         }
    if(  tic[0][0] =='O' && tic[0][1]  =='O' && tic[0][2] =='O'||
         tic[1][0] =='O' && tic[1][1]  =='O' && tic[1][2] =='O'|| 
         tic[2][0] =='O' && tic[2][1]  =='O' && tic[2][2] =='O'||
         tic[0][0] =='O' && tic[1][0]  =='O' && tic[2][0] =='O'||
         tic[0][1] =='O' && tic[1][1]  =='O' && tic[2][1] =='O'||
         tic[0][2] =='O' && tic[1][2]  =='O' && tic[2][2] =='O'||
         tic[0][2] =='O' && tic[1][2]  =='O' && tic[2][2] =='O'||
         tic[0][0] =='O' && tic[1][1]  =='O' && tic[2][2] =='O'  ){
          printf(" ###  Conguturation  O wins  ### \n");
          break;
         }
     printf("%c  %c  %c \n%c  %c  %c \n%c  %c  %c \n",tic[0][0] , tic[0][1] , tic[0][2]  ,tic[1][0],tic[1][1],tic[1][2],tic[2][0],tic[2][1],tic[2][2]);
  }
       printf("%c  %c  %c \n%c  %c  %c \n%c  %c  %c \n",tic[0][0] , tic[0][1] , tic[0][2]  ,tic[1][0],tic[1][1],tic[1][2],tic[2][0],tic[2][1],tic[2][2] );
      printf("Want to play the next match .Enter 'y' to play and to exist 'n' \n");
       scanf(" %c",&user);
if(user=='n'){
       break;
}}
while(1);
  return 0;
}
