#include <stdio.h>
int main() {
    int pageTable[20], pageSize, numPages, logicalAddress, pageNumber, offset, frameNumber, physicalAddress;
    printf("Enter Page Size and Number of Pages: ");
    scanf("%d %d", &pageSize, &numPages);
    printf("Enter Frame Numbers for Each Page:\n");
    for(int i=0; i<numPages; i++) scanf("%d", &pageTable[i]);
    
    printf("Enter Logical Address: ");
    scanf("%d", &logicalAddress);
    
    pageNumber = logicalAddress / pageSize;
    offset = logicalAddress % pageSize;
    
    if(pageNumber >= numPages) printf("Invalid Logical Address\n");
    else {
        frameNumber = pageTable[pageNumber];
        physicalAddress = (frameNumber * pageSize) + offset;
        printf("Physical Address: %d\n", physicalAddress);
    }
    return 0;
}
