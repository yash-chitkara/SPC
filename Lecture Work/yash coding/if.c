// #include <stdio.h>
// int main(){
//     int a=10;
//     if (a>30){ 
//         printf("heighest");
//     }
//     else{
//         printf("lowest");
//     }
// printf("division");
// }
#include <stdio.h>
int main(){
    int sm;
    printf("enter your marks: ");
    scanf("%d",sm);
    if(sm>35 && sm<=45){
    printf("pass without division");
    }
    else if(sm>45 && sm<=59){
        printf("second division");
    }
    else if(sm>59 && sm<75){
    printf("first division");
    }
    else if(sm>=75 && sm<=100){
        printf("distinction");
    }
    else{
        printf("fail");
    }
}