#include <stdio.h>
#include <math.h>

int main() {
    int num, t, rem, sum = 0, n = 0;
    printf("Enter a number: ");
    scanf("%d", &num);
    for (t = num; t; t /= 10) n++;
    for (t = num; t; t /= 10) sum += pow(t % 10, n);
    printf("%s", (sum == num) ? "Armstrong number\n" : "Not an Armstrong number\n");
    return 0;
}

