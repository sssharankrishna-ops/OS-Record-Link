#include <stdio.h>
int main() {
    int allocation[10][10], request[10][10], available[10], work[10], finish[10];
    int n, m, i, j, k, found;
    printf("Enter Number of Processes and Resources: ");
    scanf("%d %d", &n, &m);
    printf("Enter Allocation Matrix:\n");
    for(i=0; i<n; i++) for(j=0; j<m; j++) scanf("%d", &allocation[i][j]);
    printf("Enter Request Matrix:\n");
    for(i=0; i<n; i++) for(j=0; j<m; j++) scanf("%d", &request[i][j]);
    printf("Enter Available Resources:\n");
    for(i=0; i<m; i++) { scanf("%d", &available[i]); work[i] = available[i]; }
    for(i=0; i<n; i++) finish[i] = 0;
    do {
        found = 0;
        for(i=0; i<n; i++) {
            if(finish[i] == 0) {
                for(j=0; j<m; j++) if(request[i][j] > work[j]) break;
                if(j == m) {
                    for(k=0; k<m; k++) work[k] += allocation[i][k];
                    finish[i] = 1;
                    found = 1;
                }
            }
        }
    } while(found);
    printf("\nDeadlocked Processes:\n");
    int deadlock_found = 0;
    for(i=0; i<n; i++) {
        if(finish[i] == 0) { printf("P%d ", i); deadlock_found = 1; }
    }
    if(!deadlock_found) printf("No Deadlock Detected");
    printf("\n");
    return 0;
}
