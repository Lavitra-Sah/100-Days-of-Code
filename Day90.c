/* Q140: Define a struct with enum Gender and print person's gender. */
#include <stdio.h>
enum Gender { MALE, FEMALE, OTHER };
struct Person
{
    char name[100];
    enum Gender gender;
};
int main() 
{
    struct Person p;
    int g;
    scanf("%99s %d", p.name, &g);
    p.gender = (enum Gender)g;

    const char *gStr[] = {"Male", "Female", "Other"};
    printf("Name: %s | Gender: %s\n", p.name, gStr[p.gender]);

    return 0;
}