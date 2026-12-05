// #include <stdio.h>
// int main(){
//     int i,j;
//     for(i=1;i<=4;i++){
//        for(j=1;j<=6;j++){
//         printf("*");
//        }
//        printf("\n");
//     }
// }
//UPWARD TRIANGLE
// #include <stdio.h>
// int main(){
//     int i,j,k;
//     for(i=1;i<=5;i++){
//        for(j=1;j<=5-i;j++){
//         printf(" ");
//        }
//        for(k=1;k<=i;k++){
//         printf("*");
//         if(k<i){
//             printf(" ");
//         }
//        }
//        printf("\n");
//     }
// }
// LOWER TRIANGLE
// #include <stdio.h>
// int main(){
//     int i,j,k;
//     for(i=1;i<=5;i++){
//         for(j=1;j<i;j++){
//             printf(" ");
//         }
//         for(k=5;k>=i;k--){
//         printf("*");
//         if(k>i){
//             printf(" ");
//         }
//         }
//         printf("\n");
//     }
// }
//trianglw with no. 1 to 10.
// #include <stdio.h>
// int main(){
//     int i,j,k;
//     int s=1;
//     for(i=1;i<=4;i++){
//         for(k=5;k>=i;k--){
//             printf(" ");
//         }
//         for(j=1;j<=i;j++){
//             printf("%d ",s);
//             s++;
//          }
//         // for(k=4;k>=i;k--){
//         //     printf("  * ");
//         // }
//         printf("\n");
//     }
// }


#include <stdio.h>
int main(){
    for(int i=1;i<5;i++){
        for(int j=1;j<i;j++){
            printf("%d",j);
        }
        printf("\n");
    }
    for(int i=5;i>=i;i--){
    printf("%d",i);
    }
}