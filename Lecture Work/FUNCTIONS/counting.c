#include <stdio.h>
int counting(int n){
    if(n==0){
        return 0;
    }
    counting(n-1);
    printf("%d ",n);
}
int main(){
    int n=5;
    counting(n);
}