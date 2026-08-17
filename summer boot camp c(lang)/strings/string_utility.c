#include <stdio.h>
#include <string.h>
#include<ctype.h>

void findLength(char *text);
void copyString(char *source, char *destination);
void concatenateStrings(char *first, char *second);
void compareStrings(char *first, char *second);
void findStrings(char *first, char *second);
void reverse(char *first);
void palindrome(char *first);
void findWord(char *first, char *second);
void countVow(char *first);

int menu();

int main()
{
    char length[20];
    char copied[20];
    char secondString[20];
    int op;
do
{
    /* code */

    op = menu();

    switch(op)
    {
        case 1:
            printf("Enter the string: ");
            fgets(length, sizeof(length), stdin);
            length[strcspn(length, "\n")] = '\0';

            findLength(length);
            break;

        case 2:
            printf("Enter the first string: ");
            fgets(length, sizeof(length), stdin);
            length[strcspn(length, "\n")] = '\0';

            copyString(length, copied);
            break;

        case 3:
            printf("Enter the first string: ");
            fgets(length, sizeof(length), stdin);
            length[strcspn(length, "\n")] = '\0';

            printf("Enter the second string: ");
            fgets(secondString, sizeof(secondString), stdin);
            secondString[strcspn(secondString, "\n")] = '\0';

            concatenateStrings(length, secondString);
            break;

        case 4:
            printf("Enter the first string: ");
            fgets(length, sizeof(length), stdin);
            length[strcspn(length, "\n")] = '\0';

            printf("Enter the second string: ");
            fgets(secondString, sizeof(secondString), stdin);
            secondString[strcspn(secondString, "\n")] = '\0';

            compareStrings(length, secondString);
            break;
        case 5:
            printf("Enter the first string:");
            fgets(length,sizeof(length),stdin);
            length[strcspn(length, "\n")] = '\0';
            
            printf("Enter the finding character:");
            scanf("%c",&secondString);
            while(getchar()!='\n');

            findStrings(length,secondString);
            break;
        case 6:
            printf("Enter the first string:");
            fgets(length,sizeof(length),stdin);
            length[strcspn(length, "\n")] = '\0';
            
            printf("Enter the finding character:");
            fgets(secondString, sizeof(secondString), stdin);
            secondString[strcspn(secondString, "\n")] = '\0';
            findWord(length,secondString);
            break;
        case 7:
            printf("Enter the first string:");
            fgets(length,sizeof(length),stdin);
            length[strcspn(length, "\n")] = '\0';
            reverse(length);
            break;
        case 8:
            printf("Enter the string: ");
            fgets(length, sizeof(length), stdin);
            length[strcspn(length, "\n")] = '\0';
            palindrome(length);
            break;

        case 9:
            
            countVow(length);
            break;
        case 10:
            break;
        default:
            printf("Invalid choice.\n");
            break;
    }
 }while(op!=10);

    return 0;
}

void findLength(char *text)
{
    printf("Length = %zu\n", strlen(text));
}

void copyString(char *source, char *destination)
{
    strcpy(destination, source);

    printf("Original string = %s\n", source);
    printf("Copied string   = %s\n", destination);
}

void concatenateStrings(char *first, char *second)
{
    strcat(first, second);
    printf("Concatenated string = %s\n", first);
}

void compareStrings(char *first, char *second)
{
    if(strcmp(first, second) == 0)
        printf("Strings are equal.\n");
    else
        printf("Strings are not equal.\n");
}
void findStrings(char *first, char *second)
{
    char *result=strchr(first,second);
    
    if(result !=NULL)
    {
        int index=result-first;
        printf("found the charcater at position:%d\n",index);
    }
    else
    {
        printf("character not found.\n");
    }   

}
void reverse(char *a)
{
    printf("REVERSES STRING:");
    for(int i=strlen(a)-1;i>=0;i--)
    {
        printf("%c",a[i]);
    }
    printf("\n");
}
void palindrome(char *a)
{
    char reverse[20];
    int count=0;
    
    
    for(int i=strlen(a)-1 ; i>=0 ; i--)
    {
        reverse[count]=a[i];
        count++;
    }
    reverse[count]='\0';

    if(strcmp(reverse,a)==0)
    {
        printf("it is a palindrome");
    }
    else{
        printf("it is not a palindrome");
    }

}
void findWord(char *first , char *second)
{
    char *result=strstr(first,second);
    
    if(result !=NULL)
    {
        int index=result-first;
        printf("Word found! It starts at index: %d\n", index);
        printf("Remaining string from that point: %s\n", result);

        
    }
    else
    {
        printf("character not found.\n");
    }   
}
void countVow(char *a)
{
    int vowels_count = 0;
    int consonants_count = 0;

    char word[20];
    char vowels[20] = "";
    char consonants[20] = "";

    printf("Enter the word: ");
    scanf("%19s", word);

    int length = strlen(word);

    for(int i = 0; i < length; i++)
    {
        word[i] = tolower((unsigned char)word[i]);

        if(word[i] == 'a' || word[i] == 'e' ||
           word[i] == 'i' || word[i] == 'o' ||
           word[i] == 'u')
        {
            vowels[vowels_count] = word[i];
            vowels_count++;
        }
        else if(word[i] >= 'a' && word[i] <= 'z')
        {
            consonants[consonants_count] = word[i];
            consonants_count++;
        }
    }

    vowels[vowels_count] = '\0';
    consonants[consonants_count] = '\0';

    printf("\nVowels      = %d", vowels_count);
    printf("\nConsonants  = %d", consonants_count);
    printf("\nVowel chars = %s", vowels);
    printf("\nCons. chars = %s\n", consonants);

}
int menu()
{
    int choice;

    printf("\n============================\n");
    printf("       STRING UTILITY\n");
    printf("============================\n\n");

    printf("1. Find Length\n");
    printf("2. Copy String\n");
    printf("3. Concatenate Strings\n");
    printf("4. Compare Strings\n");
    printf("5. Find Character\n");
    printf("6. Find a Word\n");
    printf("7. Reverse String\n");
    printf("8. Check Palindrome\n");
    printf("9. Count Vowels & Consonants\n");
    printf("10. Exit\n\n");

    printf("Enter the operation: ");

    while(scanf("%d", &choice) != 1 || choice < 1 || choice > 10)
    {
        printf("Invalid choice! Enter a number from 1 to 10: ");
        while(getchar() != '\n');
    }

    while(getchar() != '\n');

    return choice;
}