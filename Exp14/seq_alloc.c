#include <stdio.h>
int main() {
    int start, length;
    printf("Enter Starting Block and Length: ");
    scanf("%d %d", &start, &length);
    printf("Allocated Blocks: ");
    for(int i=0; i<length; i++) printf("%d ", start + i);
    printf("\n");
    return 0;
}
