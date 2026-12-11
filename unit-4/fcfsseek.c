#include <stdio.h>
#include <stdlib.h>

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

    printf("\nSeek Sequence: %d", head);
    for (int i = 0; i < n; i++) {
        total_seek += abs(req[i] - head); //Calculates the distance between the current head position and the next requested track
        head = req[i]; //Updates the current head position to the track that has just been serviced
        printf(" -> %d", head);
    }

    printf("\nTotal Head Movement = %d\n", total_seek);
    return 0;
}