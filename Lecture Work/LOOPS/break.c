// #include <stdio.h>
// int main(){
//     for(int i=1;i<=20;i++){
//         if(i==13){
//             break;
//         }else
//         printf("%d\n",i);
//     }
// }
//CONTINUE
// #include <stdio.h>
// int main(){
//     for(int i=1;i<=20;i++){
//         if(i==13){
//             continue;
//         }else
//         printf("%d\n",i);
//     }
// }
#include <stdio.h>

int main(){
    int i, j;
    for (i = 1; i <= 3; i++) {
        for (j = 1; j <= 3; j++) {
            if (j == 2)
                break;
            printf("%d%d ", i, j);
        }
    }
    return 0;
}
