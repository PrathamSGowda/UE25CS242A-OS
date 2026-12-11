#include <stdio.h>
#include <stdlib.h>
#include <limits.h>

int main() {
    int n, head, total_seek = 0, completed = 0;

    printf("Enter the number of requests: ");
    scanf("%d", &n);

    int req[n], visited[n];
    printf("Enter the request sequence: ");
    for (int i = 0; i < n; i++) {
        scanf("%d", &req[i]);
        visited[i] = 0; //Tracks whether a request is completed
    }

    printf("Enter initial head position: ");
    scanf("%d", &head);

    printf("\nSeek Sequence: %d", head);
    while (completed < n) {
        int min_dist = INT_MAX, index = -1; //INT_MAX Initializes minimum distance to the 						largest possible integer

        for (int i = 0; i < n; i++) {
            if (!visited[i])  //Checks whether the request is not yet serviced
	       {
                int dist = abs(req[i] - head); //Calculates the absolute distance between 							the current head and the request.
                if (dist < min_dist) {
                    min_dist = dist;
                    index = i; //Stores the position of the nearest request
                }
            }
        }

        visited[index] = 1;         //Marks the selected request as completed
        total_seek += min_dist;     //Adds the head movement to total seek time.
        head = req[index];        //Moves the disk head to the selected request
        completed++;              //Increments the completed request count
        printf(" -> %d", head);
    }

    printf("\nTotal Head Movement = %d\n", total_seek);
    return 0;
}