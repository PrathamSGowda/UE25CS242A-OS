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
    int n, head, disk_size, total_seek = 0;

    printf("Enter the number of requests: ");
    scanf("%d", &n);

    int req[n];
    printf("Enter the request sequence: ");
    for (int i = 0; i < n; i++) {
        scanf("%d", &req[i]);
    }

    printf("Enter initial head position: ");
    scanf("%d", &head);

    printf("Enter total disk size (e.g., 200): ");
    scanf("%d", &disk_size);

    sort(req, n);

    int split = 0;
    while (split < n && req[split] < head) {
        split++;
    }

    printf("\nSeek Sequence: %d", head);
    // Move towards higher cylinder numbers
    for (int i = split; i < n; i++) {
        total_seek += abs(req[i] - head);
        head = req[i];
        printf(" -> %d", head);
    }

    // Reach end of disk and jump to 0
    if (split > 0) {
        total_seek += abs((disk_size - 1) - head);
        head = disk_size - 1;
        printf(" -> %d", head);

        total_seek += (disk_size - 1);
        head = 0;
        printf(" -> %d", head);

        for (int i = 0; i < split; i++) {
            total_seek += abs(req[i] - head);
            head = req[i];
            printf(" -> %d", head);
        }
    }

    printf("\nTotal Head Movement = %d\n", total_seek);
    return 0;
}