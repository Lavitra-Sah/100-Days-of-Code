/* Q143: Find and print the student with the highest marks. */
#include <stdio.h>
struct Student 
{
    char name[100];
    int roll_no;
    float marks;
};
int main() 
{
    int n;
    scanf("%d", &n);

    struct Student s[n];
    for (int i = 0; i < n; i++) {
        scanf("%99s %d %f", s[i].name, &s[i].roll_no, &s[i].marks);
    }

    int topIdx = 0;
    for (int i = 1; i < n; i++) {
        if (s[i].marks > s[topIdx].marks) {
            topIdx = i;
        }
    }

    printf("Name: %s | Roll: %d | Marks: %.2f\n", s[topIdx].name, s[topIdx].roll_no, s[topIdx].marks);

    return 0;
}