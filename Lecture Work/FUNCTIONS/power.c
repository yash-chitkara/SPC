// #include <stdio.h>
// int power(int b,int e){
//     if(e==0){
//         return 1;
//     }
//     return b*power(b,e-1);
// }
// int main(){
//     printf("%d",power(2,5));
// }

// #include <stdio.h>
// int descent(int n){
//     if(n==0){
//         return 0;
//     }
//     printf("%d ",n);
//     return descent(n-1);
// }
// int main(){
//     printf("%d",descent(7));
// }

// #include <stdio.h>
// int count(int n){
//     if(n>0 && n<10){
//         return 1;
//     }
//     return 1+count(n/10);
// }
// int main(){
//     int n;
//     scanf("%d",&n);
//     printf("%d",count(n));
// }

#include <stdio.h>
int sum(int n){
    if(n==0){
        return 0;
    }
    return n%10 + sum(n/10);
}
int main(){
    int n;
    scanf("%d",&n);
    printf("%d",sum(n));
}