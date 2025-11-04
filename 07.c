#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);

    int a[n];
    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    int x;
    scanf("%d", &x);

    int left = 0;
    int right = n - 1;
    int found_index = -1;

    while (left <= right) {
        int mid = left + (right - left) / 2;

        if (a[mid] == x) {
            found_index = mid;
            break;
        } else if (a[mid] < x) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }

    if (found_index != -1) {
        printf("%d\n", found_index);
    } else {
        printf("Khong tim thay\n");
    }

    return 0;
}
