#include <stdio.h>

int main()
{
    int num = 100;    
    int *ptr;         

    ptr = &num;       

    printf("Using Normal Variable:\n");
    printf("Value of num = %d\n", num);
    printf("Address of num = %p\n", (void *)&num);

    printf("\nUsing Pointer:\n");
    printf("Value of num = %d\n", *ptr);
    printf("Address of num = %p\n", (void *)ptr);

    return 0;
}