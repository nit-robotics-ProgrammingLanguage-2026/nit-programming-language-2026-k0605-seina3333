#include <stdio.h>

int main(void)
{
    int n;
    long total = 0;
    if (scanf("%d", &n) != 1) {
        return 1;
    }
    if (n < 0) {
        printf("NG");
        return 0;
    }
    for (int even = 2; even <= n; even += 2){
        total += even;
    }
    printf("%ld", total);
    return 0;
}
