#include <stdio.h>
#include <ctype.h>

// Function to convert a string to uppercase
void tolowerCase(char *str)
{
    for (int i = 0; str[i] != '\0'; i++)
    {
        if (isupper(str[i]))
        {
            str[i] = tolower(str[i]);
        }
    }
}

int main()
{

    int t;
    scanf("%d", &t);
    while (t--)
    {

        char myString[100];
        scanf("%s", myString);

        printf("Original String: %s\n", myString);

        tolowerCase(myString);

        printf("lowercase String: %s\n", myString);
    }
    return 0;
}
