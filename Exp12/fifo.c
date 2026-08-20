#include <stdio.h>
int main() {
    int pages[50], frames[10], n, f, i, j, k=0, fault=0, found;
    printf("Enter Number of Pages and Frames: ");
    scanf("%d %d", &n, &f);
    printf("Enter Reference String: ");
    for(i=0; i<n; i++) scanf("%d", &pages[i]);
    for(i=0; i<f; i++) frames[i] = -1;
    for(i=0; i<n; i++) {
        found = 0;
        for(j=0; j<f; j++) if(frames[j] == pages[i]) { found = 1; break; }
        if(found == 0) { frames[k] = pages[i]; k = (k+1)%f; fault++; }
    }
    printf("Total Page Faults = %d\n", fault);
    return 0;
}
