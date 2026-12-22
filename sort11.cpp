
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct {
    char last[40];
    double gpa;
    int group;
} Student;

int cmp_student(const void* pa, const void* pb)
{
    const Student* a = pa;
    const Student* b = pb;

    if (a->gpa < b->gpa) return 1;
    if (a->gpa > b->gpa) return -1;

    int r = strcmp(a->last, b->last);

    if (r != 0)
        return r;

    return (a->group > b->group) - (a->group < b->group);
}

int main()
{
    int n;
    Student students[1000];

    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        scanf("%39s %lf %d",
            students[i].last,
            &students[i].gpa,
            &students[i].group);
    }

    qsort(students, n, sizeof(Student), cmp_student);


    for (int i = 0; i < n; i++) {
        printf("%s %.2f %d\n",
            students[i].last,
            students[i].gpa,
            students[i].group);
    }

    return 0;
}
