#include<stdio.h>
#include<stdlib.h>
int main() {
    int req[20], n, head, seek = 0;
    printf("Enter Number of Requests and Initial Head Position: ");
    scanf("%d %d", &n, &head);
    printf("Enter Request Queue:\n");
    for(int i=0; i<n; i++) scanf("%d", &req[i]);
    for(int i=0; i<n; i++) {
        seek += abs(req[i] - head);
        head = req[i];
    }
    printf("Total Head Movement = %d\n", seek);
    return 0;
}
