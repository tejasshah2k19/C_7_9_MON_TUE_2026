#include <stdio.h>

void swap(int a, int b)//10 20 --> value 
{
    int tmp = a;
    a = b;
    b = tmp;
    printf("\na = %d  b = %d ", a, b);//20 10 

}

void swapHack(int *p,int *q){//p=&a q=&b
    // printf("\n swaphack a = %d ",*p);//10
    int tmp = *p;
    *p = *q;
    *q = tmp; 
}

int main()
{

    int a = 10;
    int b = 20;

    printf("\na = %d  b = %d ", a, b);
    // swap(a, b); // 10,20 --> by value 
    swapHack(&a,&b); // by ref 
    printf("\na = %d  b = %d ", a, b);
    
    return 0;
}

/*

variable        address     value 
main
a               5000        10
b               5500        20

swap
a               6000        20
b               7000        10 
tmp             8000        10

swapHack
*p              9000        5000
*q              9200        5500    


*/