#include <stdio.h>
#define SIZE 5
#define COST 5000

void getData(int *p){

}

void display(int *p){

}

void sumArray(int *p){

}

void arrayMax(int *p){

}

void arrayMin(int *p){
    
}

// const int size = 12; 
int main()
{

    int arr[SIZE];
    int i;
    int *p;
    int sum,min,max; 

    printf("\nEnter 5 values");
    p = &arr[0];
    for (i = 0; i < SIZE; i++)
    {
        scanf("%d", p);//10 20 30 40 50 
        p++;
    }

    p = &arr[0];  //&arr -> base address      


    min = *p; 
    max = *p; 
    sum = 0; 

    printf("\nArray Elements : ");
    for (i = 0; i < SIZE; i++)
    {
    
        sum = sum + *p; 

        if(max < *p){
            max = *p; 
        }
        if(min > *p){
            min = *p; 
        }
        
        //p = &arr[i];//0 1 2 3 4 
        printf(" %d ", *p);//10 10 10 10 10  
        p++; 
    }

    printf("\nSum = %d\nMax = %d\nMin = %d",sum,max,min); 
}



//pointer --> sum , min , max 

