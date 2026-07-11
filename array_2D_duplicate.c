#include <stdio.h>

int n_rows, n_cols;

int main() {

    printf("Enter the number of rows: ");
    scanf("%d", &n_rows);

    printf("Enter the number of columns: ");
    scanf("%d", &n_cols);

    int arr[n_rows][n_cols];

    for(int i = 0; i < n_rows; i++) {
        for(int j = 0; j < n_cols; j++) {
            printf("Enter the elements: ");
            scanf("%d", &arr[i][j]);
        }
    }

    int count;

    for(int i = 0; i < n_rows; i++) {
        for(int j = 0; j < n_cols; j++) {

            int stop = 0;


            for(int k = 0; k <= i; k++) {

                int limit;

                if(k == i)
                    limit = j;
                else
                    limit = n_cols;

                for(int l = 0; l < limit; l++) {
                    if(arr[i][j] == arr[k][l]) {
                        stop = 1;
                        break;
                    }
                }

                if(stop)
                    break;
            }

            if(stop)
                continue;

            count = 0;


            for(int k = 0; k < n_rows; k++) {
                for(int l = 0; l < n_cols; l++) {
                    if(arr[i][j] == arr[k][l] && !(i == k && j == l)) {
                        count++;
                    }
                }
            }

            if(count > 0) {
                printf("Number of duplicates of %d is: %d\n", arr[i][j], count);
            }
        }
    }

    return 0;
}
