#include<stdio.h>
#include<stdlib.h>
int main() {
    int req[20], visited[20] = {0}, n, head, count = 0, seek = 0;
    printf("Enter Number of Requests and Initial Head Position: ");
    scanf("%d %d", &n, &head);
    printf("Enter Request Queue:\n");
    for(int i=0; i<n; i++) scanf("%d", &req[i]);
    while(count < n) {
        int min = 9999, index = -1;
        for(int i=0; i<n; i++) {
            if(!visited[i]) {
                int dist = abs(req[i] - head);
                if(dist < min) { min = dist; index = i; }
            }
        }
        seek += min;
        head = req[index];
        visited[index] = 1;
        count++;
    }
    printf("Total Head Movement = %d\n", seek);
    return 0;
}
