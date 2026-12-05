// #include <stdio.h>
// void registration(){
//     printf("This is registration function");
// }
// int login(){
//     printf("This is login function");
// }
// int forgetpassword(){
//     printf("This is forgetpasword function");
// }
// int main(){
//     int n;
//     scanf("%d",&n);
//     switch(n){
//         case 1:
//         registration();
//         break;
//         case 2:
//         login();
//         break;
//         case 3:
//         forgetpassword();
//         break;
//         default:
//         printf("plzz enter correct choice");
//     }
// }
#include <stdio.h>
int chnagevalue(int *x){
    *x=45;
}
int main(){
    int x=14;
    printf("%d\n",x);
    chnagevalue(&x);
    printf("%d",x);
}