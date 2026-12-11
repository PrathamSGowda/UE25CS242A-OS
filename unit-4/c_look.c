#include <stdio.h>
#include <stdlib.h>

void sort(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

int main() {
    int n, head, total_seek = 0;

    printf("Enter the number of requests: ");
    scanf("%d", &n);

    int req[n];
    printf("Enter the request sequence: ");
    for (int i = 0; i < n; i++) {
        scanf("%d", &req[i]);
    }

    printf("Enter initial head position: ");
    scanf("%d", &head);

    sort(req, n);

    int split = 0;
    while (split < n && req[split] < head) {
        split++;
    }

    printf("\nSeek Sequence: %d", head);
    // Service requests towards higher cylinder numbers
    for (int i = split; i < n; i++) {
        total_seek += abs(req[i] - head);
        head = req[i];
        printf(" -> %d", head);
    }

    // Jump directly to the lowest requested track and continue right
    for (int i = 0; i < split; i++) {
        total_seek += abs(req[i] - head);
        head = req[i];
        printf(" -> %d", head);
    }

    printf("\nTotal Head Movement = %d\n", total_seek);
    return 0;
}