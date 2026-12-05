
// #include <stdio.h>
// int main(){
//     printf("saddie sink");
//     return 0;
// }

// #include <stdio.h>
// int main(){
//     int age=15;
//     if(age<10){
//         printf("you age is less than 10");
        
//     }
//     else{
//         printf("you are eligible to play");
//     }
// }

// #include <stdio.h>
// int main(){
//     int a=1; int b=0;
//     printf("the value of a and b is %d\n",a&&b);
//     printf("the value of a or b is %d\n",a||b);
//     printf("the value of not(a) is %d",!a);
//}

// #include <stdio.h>
// int main(){
//     float sub1;
//     float sub2;
//     float sub3;
//     printf("enter marks of sub1 :","enter marks sub2 :","enter marks sub3 :",sub1,sub2,sub3);
//     scanf("%f",sub1,sub2,sub3);
// }

// #include <stdio.h>
// int main(){
//     int i=0;

//     while (i<10)
//     {
//         printf("rohit the hitman ; /n"); 
//         i=i+1;
                    // 
// #include <stdio.h>
// int main(){
//     int n,i=1;
//      scanf("%d",&n);
//     do
//     {
//         printf("%d\n",i);
//         i++;
//     } while (i<=n);
    
// }
// #include <stdio.h>
// int main(){
//     int i;
//     for ( i = 0; i < 20; i++){
//          if(i==10){
//           continue;
//       }
//     printf("%d\n",i);
    
    
//     }

    
//}
//multiplication table
// #include <stdio.h>
// int main(){
//     int n;
//     scanf("%d",&n);
//     for (int i = 0; i <= 10; i++)
//     {
//         printf("%d X %d = %d\n",n,i,n*i);
//     }
    
// }
// multiplication table of 10 in revere order
// #include <stdio.h>
// int main(){
//     int n=10;
//     for (int i = 10; i; i--)
//     {
//         printf("%d X %d = %d\n",n,i,n*i);
//     }
    
// }
//sum of first 10 natural no.
// #include <stdio.h>
// int main(){
//     int i=1,sum=0;
//     while (i<=10){
//     sum+=i;
//     i++;
    
        
//     }
//     printf("the sum of first 10 natural no. is %d",sum);
// }
// read 4 single digit and form a single 4digit number
// #include <stdio.h>
// int main(){
//     int a,b,c,d,e;
//     scanf("%d %d %d %d",&a,&b,&c,&d);
//     e= a*1000+b*100+c*10+d;
//     printf("%d",e);
// }
//reverse a 4 digit number 
// #include <stdio.h>
// int main(){
//     int a,b,c;
//     scanf("%d",&a);
//     b=((a%10)*1000)+((a/10)%10*100)+((a/100)%10*10)+(a/1000);
//     printf("%d",b);
     
// } 
// take no. of days from user and convert it into years,weeks,days
// #include <stdio.h>
// int main(){
//     int totaldays,noofyears,noofweeks,noofdays;
//     scanf("%d",&totaldays);
//     noofyears=totaldays/365;
//     noofweeks=(totaldays%365)/7;
//     noofdays=noofweeks%7;
//     printf("%d %d %d",noofyears,noofweeks,noofdays);
// }
// Take 2 angles from user and then find 3rd angle of triangle
// Find the sum of first and last digit of a no. of 4 digit no.
// calculate the amount using compound interest
// swap two digit using xor
// #include <stdio.h>
// int main(){
//     int a,b;
//     scanf("%d %d",&a,&b);
//     a=a^b;
//     b=a^b;
//     a=a^b;
//     printf("a = %d\n",a);
//     printf("b = %d\n",b);
// }
// #include <stdio.h>
// int main(){
//     int a,b;
//     scanf("%d %d",&a,&b);
//     ((a^b)==0)?printf("Equal"):printf("Not Equal");
// }
#include <stdio.h>
int main(){
//     int a,b,c,d,e,f;
//     scanf("%d %d %d %d %d",&a,&b,&c,&d,&e);
// f=(a^b^c^d^e);
// printf("%d",f);
// int a=3,b=5;
// printf("%d\n",(a & b));
// printf("%d\n",(a | b));
// printf("%d\n",(a ^ b));
// printf("%d\n",(b>>2));
// printf("%d\n",(b<<2));
int a=20;
printf("%d",++a*5);
printf("%d",50/2*10);
}