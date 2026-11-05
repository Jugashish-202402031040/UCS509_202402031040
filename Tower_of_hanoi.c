#include <stdio.h>

int step = 0;

void towerOfHanoi(int n, char src, char aux, char dest) {
    if (n == 1) {
        printf("Step %d: Move disk 1 from %c to %c\n", ++step, src, dest);
        return;
    }
    towerOfHanoi(n - 1, src, dest, aux);
    printf("Step %d: Move disk %d from %c to %c\n", ++step, n, src, dest);
    towerOfHanoi(n - 1, aux, src, dest);
}

int main() {
    int n = 5;
    printf("Tower of Hanoi for %d rings:\n", n);
    towerOfHanoi(n, 'A', 'B', 'C');
    printf("Total moves = %d\n", step); // Prints 31
    return 0;
}