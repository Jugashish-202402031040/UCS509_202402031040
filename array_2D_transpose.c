#include<stdio.h>

int n_rows,n_cols;

void display(int a[][n_rows],int r,int c);

int main(){

    printf("Enter the number of rows:");
    scanf("%d",&n_rows);

    printf("Enter the number of columns:");
    scanf("%d",&n_cols);

    int arr[n_rows][n_cols];
    int transpose[n_cols][n_rows];

    for(int i=0;i<n_rows;i++){
        for(int j=0;j<n_cols;j++){
            printf("Enter the elements:");
            scanf("%d",&arr[i][j]);
        }
    }

    for(int i=0;i<n_rows;i++){
        for(int j=0;j<n_cols;j++){
            transpose[j][i] = arr[i][j];
        }
    }

    display(transpose,n_cols,n_rows);

    return 0;
}

void display(int a[][n_rows],int r,int c){
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            printf("%d ",a[i][j]);
        }
        printf("\n");
    }
}
