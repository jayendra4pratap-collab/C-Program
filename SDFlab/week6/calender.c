#include <stdio.h>
#include <string.h>

int main() {
    char str[100];
    int month = 0, date = 1;

    printf("Enter month to see the calendar: ");
    fgets(str,100, stdin);
    int len =strlen(str);
    str[len-1]='\0';        // always must remember 🫣 this thingj
    // str[strcspn(str, "\n")] = 0;  remove newline from fgets
    if (strcmp(str, "january") == 0) 
        month = 1;
    else if (strcmp(str, "february") == 0)
        month = 2;
    else if (strcmp(str, "march") == 0) 
        month = 3;
    else if (strcmp(str, "april") == 0) 
        month = 4;
    else if (strcmp(str, "may") == 0) 
        month = 5;
    else if (strcmp(str, "june") == 0)
        month = 6;
    else if (strcmp(str, "july") == 0)
        month = 7;
    else if (strcmp(str, "august") == 0)
        month = 8;
    else if (strcmp(str, "september") == 0)
        month = 9;
    else if (strcmp(str, "october") == 0)
        month = 10;
    else if (strcmp(str, "november") == 0)
        month = 11;
    else if (strcmp(str, "december") == 0)
        month = 12;

    switch (month) {
       
        case 1: 
        case 3: 
        case 5:
        case 7: 
        case 8: 
        case 10: 
        case 12:
            printf("Calendar of %s:\n", str);
            for (int i = 0; i < 5; i++) 
            {
                for (int j = 0; j < 7; j++) 
                {
                    if (date == 32)
                        break;
                    printf(" %2d", date++);
                }
                printf("\n");
            }
            break;

       
        case 4:
        case 6: 
        case 9: 
        case 11:
            printf("Calendar of %s:\n", str);
            for (int i = 0; i < 5; i++) {
                for (int j = 0; j < 7; j++) {
                    if (date == 31) 
                       break;
                    printf(" %2d", date++);
                }
                printf("\n");
            }
            break;

        case 2:
            printf("Calendar of February (Leap Year):\n");
            for (int i=0;i<5;i++)
            {
                for(int j=0;j<7;j++)
                {
                    if(date==30)
                    break;
                     printf(" %2d", date++);
                }
                 printf("\n");
            }

            printf("\n\nCalendar of February (Non-Leap Year):\n");
            date = 1;
            while (date < 29) 
            {
                printf(" %2d", date++);
                if (date % 7 == 1) 
                    printf("\n");
            }
            printf("\n");
            break;

        default:
            printf("Invalid month entered!\n");
    }

    return 0;
}