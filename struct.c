#include <stdio.h>

struct Book
{
    char title[50];
    char author[50];
    float price;
};

int main()
{
    int n, i;
    
    printf("Enter number of books: ");
    scanf("%d", &n);

    struct Book b[n];

  
    for(i = 0; i < n; i++)
    {
        scanf("%s %s %f",
              b[i].title,
              b[i].author,
              &b[i].price);
    }

  
    printf("\nBook List:\n");
    printf("Title\t\tAuthor\t\tPrice\n");

    for(i = 0; i < n; i++)
    {
        printf("%-15s %-15s %.1f\n",
               b[i].title,
               b[i].author,
               b[i].price);
    }

    
    int maxIndex = 0;
    float sum = 0;

    for(i = 0; i < n; i++)
    {
        sum += b[i].price;

        if(b[i].price > b[maxIndex].price)
        {
            maxIndex = i;
        }
    }

  
    printf("\nMost Expensive Book:\n");
    printf("%s (%.1f)\n",
           b[maxIndex].title,
           b[maxIndex].price);

  
    printf("Average = %.1f\n", sum / n);

    return 0;
}
