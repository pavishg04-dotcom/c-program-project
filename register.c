#include <stdio.h>

int main() {
    int n, target, flag = 0;

    printf("Enter students count: ");
    scanf("%d", &n);

    int arr[n];
    printf("Enter register numbers to register:\n");
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Enter roll num to search: ");
    scanf("%d", &target);

    for (int i = 0; i < n; i++) {
        if (target == arr[i]) {
            flag = 1;
            break;
        }
    }

    if (flag == 1) {
        printf("Roll num already registered\n");
    } else {
        printf("Not registered, press 1 to register\n");
    }

    return 0;
}