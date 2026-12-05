// #include <stdio.h>
// int main(){
//     for(int i=1;i<=5;i++){
//         for(int j=5;j>=i;j--){
//             printf("* ");
//         }
//         printf("\n");
//     }
// }
// #include <stdio.h>
// int main(){
//     int fact=1;
//     int i;
//     scanf("%d",&i);
//     for(int k=1;k<=i;k++){
//         fact=fact*k;
//     }
//     printf("%d",fact);
// }
// #include <stdio.h>
// int main(){
//     int i=2;
//     while(i<=20){
//         printf("%d ",i);
//         i+=2;
//     }
// }
// #include <stdio.h>
// int main(){
//     int sum=0;
//     for(int i=1;i<=50;i+=2){
        
//         sum=sum+i;
        
//     }printf("%d",sum);
// }
// #include <stdio.h>
// int main(){
//     int sum=0;
//     int i=2;
//     while(i<=100){
//         sum=sum+i;
//         i+=2;
        
//     }printf("%d",sum);
// }
// #include <stdio.h>
// int main(){
//     int count=1;
//     int i;
//     scanf("%d",&i);
//     while(i=i/10){
//         count=count+1;
//     }printf("%d",count);
// }
// #include <stdio.h>
// int main(){
//     int n;
//     scanf("%d",&n);
//     for(i=0;i<=n;i++){
//         printf("")
//     }
// }
// #include <stdio.h>
// int main(){
//     int n,a,count=0,sum=0,max=0;
//     scanf("%d",&n);
//     for(int i=1;i<=n;i++){
//         scanf("%d",&a);
//     if(a<=0){
//         continue;
//     }else{
//         count++;
//         sum=sum+a;
//     }if(a>max){
//         max=a;
//     }
// }
// if(count==0){
//     printf("none");
// }else
// printf("%d %d %d",count,sum,max);
// }
#include <stdio.h>
int main(){
    int n,in,out,final=0,peak=0 ;
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        scanf("%d %d",&out,&in);
       final=final-out+in;
       if(final>peak){
        peak=final;
       }
    }
    printf("%d %d",peak,final);
}