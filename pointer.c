#include<stdio.h>
int main()
{
    int x= 10;
    int *p =&x;

    printf("value of x: %d\n",x);
printf("address of x: %p\n",&x);
printf("value of p: %p\n",p);
printf("value pointed to by p: %d\n",*p);
return 0;
}