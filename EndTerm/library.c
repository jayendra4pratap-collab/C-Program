#include<stdio.h>
#include<string.h>
struct Book
{
    char book_id[100];
    char title[100];
    char author[100];
};
int main()
{
    struct Book b[100];
    for(int i=0;i<100;i++)
    {
        printf("Enter book id : ");
        scanf("%s",b[i].book_id);
        printf("Enter title of the book : ");
        scanf("%s",b[i].title);
        printf("Enter book author : ");
        scanf("%s",b[i].author);
    }

    printf("Enter book_id to search : ");
    char search[100];
    scanf("%s",search);

    for(int i=0;i<100;i++)
    {
        if(strcmp(search,b[i].book_id)==0)
        {
            printf("%s\n%s\n%s",b[i].book_id,b[i].title,b[i].author);
        }
    }
    return 0;
}