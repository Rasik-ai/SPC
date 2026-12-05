#include <stdio.h>
int main() {
    int n, i = 1, sum = 0;
    printf("Name:Rasik\n Roll.no:1000\n");
    printf("Enter the value of n: ");
    scanf("%d", &n);
    while (i <= n) {
        sum = sum + i;
        i++;
    }
    printf("Sum of first %d natural numbers = %d\n", n, sum);
    return 0;
}
