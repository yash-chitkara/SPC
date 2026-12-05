// #include <stdio.h>
// int main(){
//     int i;
//     for(i=0;i<=10; i++){
//     printf("%d\n",i);
//     }
// }
#include <stdio.h>
int main(){
    int i=1;
    for(;;){
        if(i<=10){
            printf("%d\n",i);
            i++;
        }
    }
}