#include <stdio.h>

int main() 
{
    int a[100];
    int n, i;

    printf("Enter size of array: ");
    scanf("%d", &n);

    printf("Enter elements: ");
    for(i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    printf("Even position numbers/elements: ");
    for(i = 0; i < n; i++) {
        if(i % 2 == 0) {
            printf("%d ", a[i]);
        }
    }

    printf("\nOdd position elements: ");
    for(i = 0; i < n; i++) {
        if(i % 2 != 0) {
            printf("%d ", a[i]);
        }
    }

    return 0;
}