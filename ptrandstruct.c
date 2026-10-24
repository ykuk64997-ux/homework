#include <stdio.h>
#include <string.h>

struct Student
{
    char name[50];
    int roll;
    float marks;
};


void update(struct Student *s, float m)
{
    s->marks = m;
}

int main()
{
  
    struct Student st = {"Yash", 101, 85.5};

    struct Student *p = &st;

    printf("Student Details:\n");
    printf("Name  : %s\n", p->name);
    printf("Roll  : %d\n", p->roll);
    printf("Marks : %.1f\n", p->marks);

    
    update(&st, 92.5);

    printf("\nAfter Updating Marks:\n");
    printf("Name  : %s\n", p->name);
    printf("Roll  : %d\n", p->roll);
    printf("Marks : %.1f\n", p->marks);

    
    int n, i;

    printf("\n\nEnter number of students: ");
    scanf("%d", &n);

    struct Student students[n];

    for(i = 0; i < n; i++)
    {
        printf("\nEnter Name Roll Marks: ");
        scanf("%s %d %f",
              students[i].name,
              &students[i].roll,
              &students[i].marks);
    }

    struct Student *ptr = students;
    struct Student *topper = ptr;

    for(ptr = students + 1; ptr < students + n; ptr++)
    {
        if(ptr->marks > topper->marks)
        {
            topper = ptr;
        }
    }

    printf("\nTopper Details:\n");
    printf("Name  : %s\n", topper->name);
    printf("Roll  : %d\n", topper->roll);
    printf("Marks : %.1f\n", topper->marks);

    return 0;
}
