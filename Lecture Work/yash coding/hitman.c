
#include <stdio.h>
int main(){
    char myword[100];
    printf("enter your name");
    scanf("%[^\n]",myword);
    printf("complete word is %s",myword);
}
