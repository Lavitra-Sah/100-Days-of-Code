/* Q130: Store multiple student records (name, roll number, marks) into a file using fprintf(). Then read them using fscanf() and display each record. */
#include <stdio.h>
int main() 
{
    int n;
    scanf("%d", &n);

    FILE *fp = fopen("students.txt", "w");
    if (fp != NULL) {
        char name[100];
        int roll;
        float marks;
        for (int i = 0; i < n; i++) {
            scanf("%99s %d %f", name, &roll, &marks);
            fprintf(fp, "%s %d %.2f\n", name, roll, marks);
        }
        fclose(fp);
    }

    fp = fopen("students.txt", "r");
    if (fp != NULL) {
        char name[100];
        int roll;
        float marks;
        while (fscanf(fp, "%99s %d %f", name, &roll, &marks) == 3) {
            printf("Name: %s | Roll: %d | Marks: %.2f\n", name, roll, marks);
        }
        fclose(fp);
    }

    return 0;
}