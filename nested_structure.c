#include<stdio.h>

struct date
{
    int dd;
    int mm;
    int yyyy;
};

struct employee
{
    char name[30];
    char phone[15];

    struct date dob;
};

int main()
{
    struct employee e;

    printf("Enter employee name: ");
    scanf("%s", e.name);

    printf("Enter phone number: ");
    scanf("%s", e.phone);

    printf("Enter date of birth (dd mm yyyy): ");
    scanf("%d %d %d", &e.dob.dd, &e.dob.mm, &e.dob.yyyy);

    printf("\nEmployee Details\n");

    printf("Name: %s\n", e.name);
    printf("Phone: %s\n", e.phone);

    printf("Date of Birth: %d/%d/%d\n",
           e.dob.dd, e.dob.mm, e.dob.yyyy);

    return 0;
}

