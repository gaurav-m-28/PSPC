#include <stdio.h>

int main() 
{
    int n, i, e_sum = 0, o_sum = 0, e_count = 0, o_count = 0;
    int a[100];

    printf("Enter size of array: ");
    scanf("%d", &n);

    printf("Enter elements: ");
    for(i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    for(i = 0; i < n; i++) {
        if(a[i] % 2 == 0) {
            e_sum = e_sum + a[i];
            e_count++;
        }
        else {
            o_sum = o_sum + a[i];
            o_count = o_count + 1;
        }
    }

    printf("Avg of even numbers = %.2f\n", (float)e_sum / e_count);
    printf("Avg of odd numbers = %.2f\n", (float)o_sum / o_count);

    return 0;
}