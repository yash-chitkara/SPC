// D
// #include <stdio.h>
// int main(){
//     int i,j;
//     for(i=1;i<=5;i++){
//         for(j=1;j<=5;j++){
//             if(i==1 ||j==2 || i==5 || j==5){
//                 printf("* ");
//             }else{
//                 printf("  ");
//             }
//         }printf("\n");
//     }
// }
// E
// #include <stdio.h>
// int main(){
//     int i,j;
//     for(i=1;i<=5;i++){
//         for(j=1;j<=5;j++){
//             if(i==1 || i==3 ||i==5 || j==1 ){
//                 printf("* ");
//             }else{
//                 printf(" ");
//             }
//         }printf("\n");
//     }
// }
// A
// #include <stdio.h>
// int main(){
//     for(int i=1;i<=5;i++){
//         for(int j=5;j>=i;j--){
//             printf(" ");
//         }for( int k=1;k<=i;k++){
//             if( k==i || k==1 || i==1 || i==4){
//                 printf("* ");
//             }else{
//                 printf("  ");
//             }
//         }printf("\n");
//     }
// }
// N
// REVERSED NO.PYRAMID 
// #include <stdio.h>
// int main(){
//     int i,j,k;
//     for(i=1;i<=5;i++){
//         for(j=5;j>=i;j--){
//             printf(" ");
//         }for(k=1;k<=i;k++){
//           printf("%d",k);
//         }for(int f=i-1;f>=1;f--){
//             printf("%d",f);
//             //for(int m=1;m<i;m++){
//              //    printf("%d",i-m);
//             // }
//         }printf("\n");
//     }
// }
// M
// #include <stdio.h>
// int main(){
//     for(int i=1;i<=5;i++){
//         for(int j=1;j==1;j++){
//             printf("*");
//         }for(int k=1;k<=i;k++){
//             if(k<i){
//             printf(" ");
//             }
//         }for(int l=i-1;l<3;l++){
//             printf("*");
//         }
        
//         printf("\n");
//     }
// }
