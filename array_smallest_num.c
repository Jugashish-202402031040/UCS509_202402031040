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

    int min = arr[0];

    for(int i=1;i<len;i++)
    {
        if(arr[i] < min)
        {
            min = arr[i];
        }
    }

    printf("The smallest number is: %d", min);
    printf("\n");

    return 0;
}
