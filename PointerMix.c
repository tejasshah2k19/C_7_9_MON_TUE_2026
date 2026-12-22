#include <stdio.h>

int old_main()
{

    int x = 20; // simple variable
    int y = 30;
    int *p; // pointer variable
    int *q;
    int arr[5]; // array variable
    int ans;

    p = &x; // address of x
    q = &y;

    // reference variable

    printf("\n %d ", x);  // 20
    printf("\n %d ", *p); // value at -- de-reference

    ans = *p + *q;

    printf("\nAns = %d", ans);

    // two variable , scan , find out max num from it. max - pointer

    return 0;
}

int main()
{

    int arr[5];
    int i;
    int *p;

    for (i = 0; i < 5; i++)
    {
        printf("Enter value");
        scanf("%d", &arr[i]);// 1 2 3 4 5 
    }

    printf("\nAll data :");
    for (i = 0; i < 5; i++)
    {
        printf(" %d ", arr[i]);// 1 2 3 4 5 
    }

    // print all items of array using pointer

    p = &arr[0];
    printf("\nAll data :");
    for (i = 0; i < 5; i++)
    {
        printf(" %d ", *p); // 1 2 3 4 5 
        p++;
    }

    printf("\nOnly Odd Numbers"); 
    // 1 3 5 

    return 0;
}
