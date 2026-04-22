#include <stdio.h>

int main() {
    int arr[10], i, j, count;
    int visited[10] = {0};  // to mark counted elements

    printf("Enter 10 integers:\n");
    for(i = 0; i < 10; i++) {
        scanf("%d", &arr[i]);
    }

    printf("\nFrequency of each element:\n");

    for(i = 0; i < 10; i++) {
        // if already counted, skip it
        if(visited[i] == 1)
            continue;

        count = 1;  // current element occurs at least once

        for(j = i + 1; j < 10; j++) {
            if(arr[i] == arr[j]) {
                count++;
                visited[j] = 1; // mark duplicates
            }
        }

        printf("%d - %d time(s)\n", arr[i], count);
    }

    return 0;
}
