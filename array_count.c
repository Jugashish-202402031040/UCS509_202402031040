#include<stdio.h>

int main() {
    int len, count;

    printf("Enter the length of the array: ");
    scanf("%d", &len);

    int arr[len];

    for(int i = 0; i < len; i++) {
        printf("Enter the elements: ");
        scanf("%d", &arr[i]);
    }

    for(int i = 0; i < len; i++) {

        int stop = 0;

        for(int k = 0; k < i; k++) {
            if(arr[i] == arr[k]) {
                stop = 1;
                break;
            }
        }

        if(stop == 1) {
            continue;
        }

        count = 0;

        for(int j = 0; j < len; j++) {
            if(arr[i] == arr[j] && i != j) {
                count++;
            }
        }

        if(count > 0) {
            printf("Number of duplicates of %d is: %d\n", arr[i], count);
        }
    }

    return 0;
}