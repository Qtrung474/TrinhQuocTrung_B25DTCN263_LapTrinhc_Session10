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
    int found_index = -1;//found_index : vi tri tim thay  
    for (int i = 0; i < n; i++) {
        if (a[i] == x) {
            found_index = i;
            break;
        }
    }
    if (found_index != -1) {
        printf("%d\n", found_index);
    } else {
        printf("Khong tim thay\n");
    }
    return 0;
}
