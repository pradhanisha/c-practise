#include <stdio.h>
int main() 
{
    int a=10;
    int* p=&a;
    printf("value of a=%d\n",a);
    printf("address of a=%p\n",&a);
    printf("value of p=%p\n",p);
    printf("value stored at p=%d",*p);
    return 0;
}