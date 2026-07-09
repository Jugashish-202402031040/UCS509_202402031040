#include<stdio.h>

int main(){
    int len;

    printf("Enter the length of the array:");
    scanf("%d",&len);

    int arr[len];

    for(int i=0;i<len;i++)
    {
        printf("Enter element:");
        scanf("%d",&arr[i]);
    }

    printf("Reversed array: [ ");

    for (int i = len - 1; i >= 0; i--)
    {
        printf("%d ", arr[i]);
    }

    printf("]\n");


    return 0;
}
