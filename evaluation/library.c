#include <stdio.h>
int main()
{
    printf("Number of books issued : ");
    int books;
    scanf("%d", &books);
    int totalfine=0,avgfine=0,maxfine=0;
    char book[50];
    int count=0;
    printf("\n");
    while (books-- > 0)
    {
        printf("Which type of books you issued : \n");
        printf("Press T for textbook.\n");
        printf("Press R for Reference.\n");
        printf("Press N for Novel.\n");
        printf("Type of book is : ");
        char ch;
        scanf(" %c", &ch);
        printf("Number of days being late : ");
        int late;
        scanf("%d", &late);
        int fine;
        switch (ch)
        {
        case 'T':
            fine = 2 * late;
            break;

        case 'R':
            fine = 5 * late;
            break;

        case 'N':
            fine = 1 * late;
            break;

        default:
            printf("Invalid input .\n");
            continue;
        }
        count++;
        

        if (late > 30)
            fine = fine + 100;
        printf("%s", ((late == 0) ? "On Time\n" : "Late\n"));
        if(fine>maxfine)
        {
          maxfine=fine;
          book[0]=ch;
        }
        totalfine=totalfine+fine;
         printf("Book type : %c\n",ch);
         printf("late days : %d\n",late);
         printf("fine : %d\n",fine);
         printf("Status : %d\n",totalfine);
        

    }
    printf("Total fine collected : %d\n",totalfine);
    printf("Total book processed : %d\n",count);
    printf("Average fine per book : %d\n",(avgfine/count));
    printf("Highest fine charge : %d",maxfine);
    return 0;
}