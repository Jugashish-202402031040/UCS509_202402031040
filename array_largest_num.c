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

    int max = arr[0];

    for(int i=1;i<len;i++)
    {
        if(arr[i] > max)
        {
            max = arr[i];
        }
    }

    printf("The largest number is: %d", max);
    printf("\n");

    return 0;
}
