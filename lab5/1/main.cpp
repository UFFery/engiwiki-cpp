#include <stdio.h>

int main() {
    int arr[5][5];
    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 5; j++) {
            scanf("%d", &arr[i][j]);
        }
    }

    int arr_sum[5] = {0};
    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 5; j++) {
            arr_sum[i] += arr[i][j];
        }
    }

    int max_sum = arr_sum[0];
    for (int i = 1; i < 5; i++) {
        if (arr_sum[i] > max_sum) {
            max_sum = arr_sum[i];
        }
    }

    int first = 1;
    for (int i = 0; i < 5; i++) {
        if (arr_sum[i] == max_sum) {
            if (!first) {
                printf(" ");
            }
            printf("%d", i);
            first = 0;
        }
    }
    printf("\n");

    return 0;
}
