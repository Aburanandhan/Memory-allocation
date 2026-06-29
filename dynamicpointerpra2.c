#include<stdio.h>
#include<stdint.h>
#include<stdlib.h>
int main()
{
    uint32_t a;
    
    // input no.of.elements
    printf("Enter the number of elements in an array :");
    scanf("%d",&a);

    // Dynamic memory allocation at runtime
    int *arr = (int*)malloc(a * sizeof(int));

    // Array elements
    printf("Enter %d elements of an array :",a);
    for(int i=0;i<a;i++)
    {
        scanf("%d",arr+i);
    }

    // Display array elements
    printf("Array elements are : ");
    for(int i=0;i<a;i++)
    {
        printf("%d ",*arr+i);
    }
    
    // remove memory from heap
    free(arr);
    arr = NULL;
    return 0;
}