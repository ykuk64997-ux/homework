#include <stdio.h>

struct Student
{
    char name[50];
    int roll;
    float marks;
};


void addGrace(struct Student a[], int n, float g)
{
    for(int i = 0; i < n; i++)
    {
        a[i].marks += g;
    }
}


int countPass(struct Student a[], int n, float cut)
{
    int count = 0;

    for(int i = 0; i < n; i++)
    {
        if(a[i].marks >= cut)
        {
            count++;
        }
    }

    return count;
}

int main()
{
    int n;

    scanf("%d", &n);

    struct Student s[n];

    for(int i = 0; i < n; i++)
    {
        scanf("%s %d %f",
              s[i].name,
              &s[i].roll,
              &s[i].marks);
    }

    
    addGrace(s, n, 5);

    printf("After grace: ");
    for(int i = 0; i < n; i++)
    {
        printf("%.0f ", s[i].marks);
    }

    int passed = countPass(s, n, 40);

    printf("| Passed = %d\n", passed);

    return 0;
}
