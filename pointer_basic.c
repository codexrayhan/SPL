#include<stdio.h>
int main()
{
    int a = 5;
    printf("a value = %d\n",a);
    printf("a address = %d\n",&a);

    int* p;
    p=&a;

    printf("p value = %d\n",p);
    printf("p address = %d\n",&p);
    printf("a value = %d\n",*p);

    return 0;
}
