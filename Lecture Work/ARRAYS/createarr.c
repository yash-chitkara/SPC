// #include <stdio.h>
// int main(){
//     int n ;
//     int i,newelemnt,newelementposition,j;
//     scanf("%d",&n);
//     int arr[n-1];
//     for(i=0;i<n;i++){
//         scanf("%d",&arr[i]);
//     }
//     printf("=============");
//     scanf("%d %d",&newelemnt,&newelementposition);
//     for(j=n;j>=newelementposition;j--){
//         arr[j] = arr[j-1];
//     }
//     arr[newelementposition] = newelemnt;
//     for(i=0;i<=n;i++){
//         printf("%d " ,arr[i]);
//     }

    
// }

// #include <stdio.h>
// int main(){
//     int n ;
//     int i,delelementposition,j;
//     int arr[100];
//     scanf("%d",&n);
//     for(i=0;i<n;i++){
//         scanf("%d",&arr[i]);
//     }
//     printf("=============\n");
//     scanf("%d",&delelementposition);
//     for(j=delelementposition;j<n;j++){
//         arr[j] = arr[j+1];
//     }
//     n--;
//     printf("==========\n");
//     for(i=0;i<n;i++){ 
//         printf("%d " ,arr[i]);
//     }

    
// }
#include <stdio.h>
int main(){
    int arr[100],n,temp;
    scanf("%d",&n);
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
        for(int j=0;j<n;j++){
        if(arr[i]>arr[j]){
            temp=arr[i];
            arr[i]=arr[j];
            arr[j]=temp;
        }
      }
    }
    for(int i=0;i<n;i++){
        printf("%d ",arr[i]);
    }
}