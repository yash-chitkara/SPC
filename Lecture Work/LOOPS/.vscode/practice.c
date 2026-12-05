//upward triangle with 1 to 5
// #include <stdio.h>
// int main(){
//     for(int i=1;i<=5;i++){
//         for(int k=5;k>i;k--){
//             printf(" ");

//         }        for(int j=1;j<=i;j++){
//             printf("%d ",j);
//         }printf("\n");
//     }
// }
// HOLLOW square
// #include <stdio.h>
// int main(){
//     for(int i=1;i<=5;i++){
//         for(int j=1;j<=5;j++){
//             if(j==1 || j==5 || i==1 || i==5){
//                 printf("* ");
//             }else
//             printf("  ");
//         }
//         printf("\n");
//     }
// }
// HOLLOW TRIANGLE
// #include <stdio.h>
// int main(){
//     for(int i=1;i<=5;i++){
//         for(int j=5;j>i;j--){
//             printf("-");
//             for(int k=1;k<=i;k++){
//                 printf("* ");
//             }
//         }printf("\n");
//     }
// }
// #include <stdio.h>
// int main(){
//     int n;
//     scanf("%d",&n);
//     for(int i=1;i<=n;i++){
//         for(int j=n;j>i;j--){
//             printf(" ");
//          } for(int k=1;k<=i;k++){
//                 printf(" *");
//             }
//         printf("\n");
//     }
// }
// #include <stdio.h>
// int main(){
//     int a;
//     scanf("%d",&a);
//     switch(a){
//         case 1:
//         printf("Monday");
//         break;
//         case 2:
//         printf("Tuesday");
//         break;
//         case 3:
//         printf("Wednesday");
//         break;
//         case 4:
//         printf("Thursday");break;
//         case 5:
//         printf("Friday");
//         break;
//         case 6:
//         printf("Saturday");
//         break;
//         case 7:
//         printf("Sunday");
//         break;
//         default:
//         printf("Invalid Day");
//     }
// }
#include <stdio.h>
int main(){
    int a,c;
    scanf("%d %d",&a,&c);
    if(a>=40){
        printf("Pass\n");
        if(a>=90 && c>=75){
            printf("Grade A\nEligible for Scholarship");
        }else if(a>=75){
            printf("Grade B");
        }else if(a>=60){
            printf("Grade C");
        }else{
            printf("Grade D");
        }
    }else{
        printf("Fail");
    }
}