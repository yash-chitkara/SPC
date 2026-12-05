#include <stdio.h>
int revcounting(int n){
    if(n==0){
        return 0;
    }
    printf("%d",n);
    revcounting(n-1);
}
int main(){
    int n=5;
    revcounting(n);
}
