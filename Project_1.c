// Advance Project 
#include <stdio.h>

int main() {
    int a,sum,b,c;
    a; 
    sum=0;
    printf("My father give me tk: ");
        scanf("%d",&b);
    do
    {   printf("This produck price:");
        scanf("%d",&a);
        sum+=a;  //sum=sum+a
        printf("last product buy then price=%d\n",sum);
        c=b-sum ;
        printf("Useing tk.you have last tk= %d\n",c);
    }
    while(sum<b);
    printf("My father give me tk it is over.This produck you can't buy. \nsum = %d",sum);
    return 0;
} 
