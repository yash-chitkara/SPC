// #include <stdio.h>
// int main(){
//     int twod[3][4]={
//                     {23,34,51,56},
//                     {19,71,95,85},
//                     {51,50,85,78}
//                    };
//     // printf("%d",twod[2][3]);     
//     for(int i=0;i<=2;i++){
//         for(int j=0;j<=3;j++){
//             printf("%d,%d  ",i,j);
//         }
//         printf("\n"); 
//     }          
// }
// #include <stdio.h>
// int main(){
//     int n,m;
//     scanf("%d %d",&n,&m);
//     int arr[n][m];
//     for(int i=0;i<n;i++){
//         for(int j=0;j<m;j++){
//             scanf("%d",&arr[i][j]);
//         }
        
//     }
//     printf("$$$$$$$$$$$$$$$$$$$$\n");
//         for(int i=0;i<n;i++){
//         for(int j=0;j<m;j++){
//             printf("%d ",arr[j][i]);
//         }
//         printf("\n");
//     }
// }

#include <stdio.h>
int main(){
    int n,m,i=0;
    scanf("%d %d",&n,&m);
    int arr[n][m];
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            scanf("%d",&arr[i][j]);
        }
    }
    int max = arr[0][0];
    for(int i=0;i<n;i++){
    for(int j=0;j<m;j++){
        if(max<arr[i][j]){
        max=arr[i][j];
        }
    }
     printf("%d ",max);
}
        
}