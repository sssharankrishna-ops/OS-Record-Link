#include <stdio.h>
int main() {
    int pages[50], frames[10];
    int n, f, i, j, k, pos, fault = 0, found;
    printf("Enter Number of Pages and Frames: ");
    scanf("%d %d", &n, &f);
    printf("Enter Reference String:\n");
    for(i=0; i<n; i++) scanf("%d", &pages[i]);
    for(i=0; i<f; i++) frames[i] = -1;
    for(i=0; i<n; i++) {
        found = 0;
        for(j=0; j<f; j++) {
            if(frames[j] == pages[i]) { found = 1; break; }
        }
        if(found == 0) {
            if(i < f) {
                frames[i] = pages[i];
            } else {
                int farthest = -1, replace_idx = -1;
                for(j=0; j<f; j++) {
                    int next_use = -1;
                    for(k=i+1; k<n; k++) {
                        if(frames[j] == pages[k]) { next_use = k; break; }
                    }
                    if(next_use == -1) { replace_idx = j; break; }
                    if(next_use > farthest) { farthest = next_use; replace_idx = j; }
                }
                frames[replace_idx] = pages[i];
            }
            fault++;
        }
    }
    printf("Total Page Faults = %d\n", fault);
    return 0;
}
