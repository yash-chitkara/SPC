// #include <stdio.h>
// int main(){
//     int n,temp;
//     scanf("%d",&n);
//     char arr[n];
//     for(int i=0;i<n;i++){
//         scanf(" %c",&arr[i]);
//     }
//     for(int i=0;i<n;i++){
//         printf("%c ",arr[i]);
        
//     }
//     printf("==================\n");
//     for(int i=0;i<n;i++){
//         for(int j=0;j<n;j++){
//             if(arr[i]>arr[j]){
//                 temp = arr[i];
//                 arr[i] = arr[j];
//                 arr[j] = temp;
//             }
//         }
//     }
//     for(int i=0;i<n;i++){
//         printf("%c ",arr[i]);
//     }
// }


// #include <stdio.h>
// int main(){
//     int n;
//     char max;
//     scanf("%d",&n);
//     char arr[n];
//     for(int i=0;i<n;i++){
//         scanf(" %c ",&arr[i]);
//         if(arr[0]<arr[i]){
//             max=arr[i];
//         }
//     }
//     printf("%c ",max);

// }
#include <stdio.h>
int main(){
    int n;
    char max;
    scanf("%d",&n);
    char arr[n];
    for(int i=0;i<n;i++){
        scanf(" %c",&arr[i]);
    }
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
         if(arr[i]==arr[j]){
            printf("%c",arr[i]);
         }
        }
    }
    
}