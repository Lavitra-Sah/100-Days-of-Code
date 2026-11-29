/* Q66: Insert an element in a sorted array at the appropriate position. */
#include <stdio.h>
int main() 
{
    int n, val;
    scanf("%d", &n);

    int arr[n + 1];
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    scanf("%d", &val);

    int pos = n;
    for (int i = 0; i < n; i++) {
        if (arr[i] >= val) {
            pos = i;
            break;
        }
    }

    for (int i = n; i > pos; i--) {
        arr[i] = arr[i - 1];
    }
    arr[pos] = val;

    for (int i = 0; i <= n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}