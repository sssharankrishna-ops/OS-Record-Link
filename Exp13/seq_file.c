#include <stdio.h>
struct student { int regno; char name[20]; };
int main() {
    FILE *fp;
    struct student s;
    fp = fopen("student.dat", "w");
    printf("Enter Register Number and Name: ");
    scanf("%d %s", &s.regno, s.name);
    fprintf(fp, "%d %s\n", s.regno, s.name);
    fclose(fp);
    fp = fopen("student.dat", "r");
    fscanf(fp, "%d %s", &s.regno, s.name);
    printf("Record Details -> RegNo: %d, Name: %s\n", s.regno, s.name);
    fclose(fp);
    return 0;
}
