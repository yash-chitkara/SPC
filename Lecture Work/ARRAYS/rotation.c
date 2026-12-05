// #include <stdio.h>
// int main(){
//     int n,temp;
//     scanf("%d",&n);
//     int arr[n];
//     for(int i=0;i<n;i++){
//         scanf("%d",&arr[i]);  
 
//     } 
//     for(int i=0;i<n/2;i++){
//         temp=arr[i];
//         arr[i]=arr[n-1-i];
//         arr[n-1-i]=temp;
//     }
//       for(int i=0;i<n;i++){
//         printf("%d ",arr[i]); 
// }
// }
// #include <stdio.h>
// int main(){
//     int n;
//     scanf("%d",&n);
//     int arr[n];
//     for(int i=0;i<n;i++){
//         scanf("%d",&arr[i]);  
 
//     } 
// for(int i=0;i<n;i++){
//     printf("%d ",arr[n-1-i]);
// }
// }
#include <stdio.h>
int main(){
    int n,m,total,r1,r2,c1,c2,temp;
    scanf("%d %d",&n,&m);
    int arr[n][m];
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
           scanf("%d",&arr[i][j]);
        }
    }
       for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
           printf("%d ",arr[i][j]);
        }printf("\n");
    }
    total = n*m;
    for(int k=0;k<total/2;k++){
        r1 = k/m;
        c1 = k%m;
        r2 = (total-k-1)/m;
        c2 = (total-k-1)%m;
        temp=arr[r1][c1];
        arr[r1][c1]= arr[r2][c2];
        arr[r2][c2]=temp;
    }
printf("\n======================\n");
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
             printf("%d ",arr[i][j]);
        }printf("\n");
    }
}
