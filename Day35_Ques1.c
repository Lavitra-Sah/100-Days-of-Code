/* Q69: Find the second largest element in an array. */
#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);

    int arr[n];
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    int first = arr[0], second = arr[0];
    for (int i = 1; i < n; i++) {
        if (arr[i] > first) {
            second = first;
            first = arr[i];
        } else if ((arr[i] > second && arr[i] != first) || first == second) {
            if (arr[i] != first) {
                second = arr[i];
            }
        }
    }

    printf("%d\n", second);

    return 0;
}