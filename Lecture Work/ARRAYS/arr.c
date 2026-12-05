// #include <stdio.h>
// int main(){
//     int myarray[]={2,3,4,5,6,9,8,9};
//     printf("%d\n",myarray[4]);
//     for(int i=0;i<5;i++){
//         printf("%d ",myarray[i]);
//     }
//     printf("\n");
//     int length = sizeof(myarray)/4;
//     printf("%d",length);
// }
//SUM OF ELEMENTS OF ARRAY
// #include <stdio.h>
// int main(){
//     int sum=0;
//     int n;
    
//     scanf("%d",&n);
//     int myarray[n];
//     for(int i=0;i<n;i++){
//         printf("enter %d no. ",i+1);
//         scanf("%d",&myarray[i]);
//         sum = sum + myarray[i];
//     }
//     printf("%d",sum);
// }
// TO FIND LARGEST NO. IN ARRAY
// #include <stdio.h>
// int main(){
//     int myarray[]={14,25,56,4,56,2622,5,5,6};
//     int length = sizeof(myarray)/4;
//     int max = myarray[0];
//     for(int i=0;i<length;i++){
//         if(max>myarray[i]){
//             max=myarray[i];
//         }
//     }
//     printf("%d",max);
// }
// TO FIND SMALLEST NO. IN ARRAY
// int main(){
//     int myarray[]={14,25,56,4,56,2622,5,5,6};
//     int length = sizeof(myarray)/4;
//     int max = myarray[0];
//     for(int i=0;i>length;i++){
//         if(max>myarray[i]){
//             max=myarray[i];
//         }
//     }
//     printf("%d",max);
// }
// TO FIND MIDDLE NO. IN A ARRAY
// #include <stdio.h>
// int main(){
//     int myarray[]={14,25,56,4,6};
//     int length = sizeof(myarray)/4;
//     int q,p;
//     if(length%2==0){
//         q=length/2;
//         p=q-1;
//         printf("%d %d",myarray[p],myarray[q]);
//     }else{
//         q=length/2;;
//         printf("%d ",myarray[q]);
//     }
// } 
