#include <stdio.h>
#include <math.h>
int main() {
    int n, p;
    int arr[5][5];
    for (int i = 0; i < 5; i++){
        for (int j = 0; j < 5; j++){
            scanf("%d", &arr[i][j]);
        }
    }

    int arr_sum[5];

    for (int i = 0; i < 5; i++){
        for (int j = 0; j < 5; j++){
            arr_sum[i] = arr_sum[i] + arr[i][j];
        }
    }
    int max_sum = arr_sum[0];
    for (int i = 1; i < 5; i++) {
        if (arr_sum[i] > max_sum) {
            max_sum = arr_sum[i];
        }
    }
    int jopa = 1;
    for (int i = 0; i < 5; i++) {
        if (arr_sum[i] == max_sum) {
            if (!jopa) {
                printf(" ");
            }
            printf("%d", i);
            jopa = 0;
        }
    }
    printf("\n");

    return 0;
} 
