#include <stdio.h>

int main()
{
    int len;

    printf("Enter the length of the array: ");
    scanf("%d", &len);

    int arr[len];

    for (int i = 0; i < len; i++)
    {
        printf("Enter element %d: ", i + 1);
        scanf("%d", &arr[i]);
    }

    int n = 0;

    for (int i = 0; i < len - 1; i++)
    {
        int x = 0;


        for (int k = 0; k < i; k++)
        {
            if (arr[i] == arr[k])
            {
                x = 1;
                break;
            }
        }

        if (x)
            continue;

        for (int j = i + 1; j < len; j++)
        {
            if (arr[i] == arr[j])
            {
                printf("Duplicate: %d\n", arr[i]);
                n = 1;
                break;
            }
        }
    }

    if (!n)
    {
        printf("No duplicate elements found.\n");
    }

    return 0;
}
