// #include <stdio.h>
// int main(){
//     for(int i=1;i<=5;i=i+1){
//         printf("hello world\n");
//     }
// }

// #include <stdio.h>
// int main(){
//     int i;
//     for(i=1;i<=5;i=i+1){
//         printf("%d\n",i);
//     }
// }
// #include <stdio.h>
// int main(){
//     int i;
//     for(;;){
//         i<=5
//         printf("%d\n",i);
//         i++;
//     }
// }
// #include <stdio.h>
// int main(){
//     for(int i=5;i>=1;i--){
//         printf("%d\n",i);
//     }
//     int i;
//     while(i<=5){
//         printf("d",i);
//         i++;
//     }
// }

// #include <stdio.h>
// int main(){
//     int i=100;
//     do{
//         printf("%d",i);
//         i++;
//     }while(i<=5);
// }
// sum of first n numberes
// #include <stdio.h>
// int main(){
//     int n,i,sum=0;
//     scanf("%d",&n);
//     for(i=1;i<=n;i++){
//         sum=sum+i;
//     }
//     printf("%d",sum);
//     return 0;
// }
// multiplication table
#include <stdio.h>
int main(){
    int i,n,m;
    scanf("%d %d",&n,&m);
    for(i=1;i<=m;i++){ 
        printf("%d\n",n*i);

    }

}