#include <stdio.h>
#include <ctype.h>

// Function to convert a string to uppercase
void toUpperCase(char *str)
{
    for (int i = 0; str[i] != '\0'; i++)
    {
        if (islower(str[i]))
        {
            str[i] = toupper(str[i]);
        }
    }
}

int main(){


int t;
scanf("%d",&t);
while(t--){

    char myString[100];
    scanf("%s", myString);

    printf("Original String: %s\n", myString);

    toUpperCase(myString);

    printf("Uppercase String: %s\n", myString);
}
    return 0;
}
