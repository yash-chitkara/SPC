#include <stdio.h>
int main(){
    char myword[100];
    printf("enter your name");
    scanf("%2[^\n]",myword);
   //fgets(myword,sizeof(myword),stdin);
    printf("complete word is %s",myword);
} 