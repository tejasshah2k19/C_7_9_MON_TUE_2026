#include<stdio.h>


int main()
{

    int a;//4 byte  
    int b;//4 byte 

    int *p;
    int *q; 

    a =10;//value 
    b=20;//value 


    printf("\na = %d ",a); // 10 
    printf("\nb = %d ",b); // 20 

    p = &a;
    q = &b;


    printf("\n*p =>  %d ",*p);
    printf("\n*q =>  %d ",*q);
    
    

    return 0;
}