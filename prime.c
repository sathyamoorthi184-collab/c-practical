#include <stdio.h>

int main() {
    int n, count = 0, num = 2, i, is_prime;

    printf("Enter how many prime numbers to generate: ");
    scanf("%d", &n);

    printf("First %d prime numbers are:\n", n);
    while(count < n) {
        is_prime = 1;
        for(i = 2; i <= num / 2; i++) {
            if(num % i == 0) {
                is_prime = 0;
                break;
            }
        }
        if(is_prime) {
            printf("%d ", num);
            count++;
        }
        num++;
    }
    return 0;
}