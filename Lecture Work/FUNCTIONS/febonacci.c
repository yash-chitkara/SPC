#include <stdio.h>
int febonacciseries(int n){
    if(n==0){
        return 0;
    }
    if(n==1){
        return 1;
    }
    return febonacciseries(n-1)+febonacciseries(n-2);
}
int main(){
    int n=10;
    for(int i=0;i<10;i++){
        printf("%d ",febonacciseries(i));
    }
    
}