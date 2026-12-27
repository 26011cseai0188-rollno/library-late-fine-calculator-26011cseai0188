#include <stdio.h>

int main()
{
    char bookTitles[50][45];
    int allowedDays[50];
    int daysKept[50];
    float fines[50];
    int count, i, overdueDays;
    float totalFine = 0;

    printf("Enter number of books: ");
    scanf("%d", &count);

    if (count < 1 || count > 50)
    {
        printf("Invalid number of books!");
        return 0;
    }

    for (i = 0; i < count; i++)
    {
        printf("\nEnter book title: ");
        scanf(" %44[^\n]", bookTitles[i]);

        printf("Enter allowed days: ");
        scanf("%d", &allowedDays[i]);

        printf("Enter actual days kept: ");
        scanf("%d", &daysKept[i]);

        if (allowedDays[i] < 0 || daysKept[i] < 0)
        {
            printf("Invalid days entered!");
            return 0;
        }

        overdueDays = daysKept[i] - allowedDays[i];

        if (overdueDays > 0)
        {
            fines[i] = overdueDays * 2.0;
        }
        else
        {
            fines[i] = 0;
        }

        totalFine = totalFine + fines[i];
    }

    printf("\n--- ALL BOOK RECORDS ---\n");

    for (i = 0; i < count; i++)
    {
        printf("\nBook: %s", bookTitles[i]);
        printf("\nAllowed Days: %d", allowedDays[i]);
        printf("\nDays Kept: %d", daysKept[i]);
        printf("\nFine: Rs. %.2f\n", fines[i]);
    }

    printf("\n--- OVERDUE BOOKS ---\n");

    for (i = 0; i < count; i++)
    {
        if (daysKept[i] > allowedDays[i])
        {
            printf("%s - Fine: Rs. %.2f\n",
                   bookTitles[i], fines[i]);
        }
    }

    printf("\nTotal Fine: Rs. %.2f\n", totalFine);

    return 0;
}
