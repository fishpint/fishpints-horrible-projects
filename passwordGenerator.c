#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void passwordGeneration(char *characterOutput, int userInput);    

int main(){
    int userInput = 0;

    srand(time(NULL));

    printf("Input a number for the length of the password.\n");
    scanf("%d", &userInput);
    
    char generatedPassword[userInput+1];

    passwordGeneration(generatedPassword, userInput);

    printf("\nYour generated password is: %s", generatedPassword);

    return 0;
}

void passwordGeneration(char *characterOutput, int len){
    char LOWERCASE_LETTERS[] = "abcdefghijklmnopqrstuvxyz";
    char UPPERCASE_LETTERS[] = "ABDCDEFGHIJKLMNOPQRSTUVXYZ";
    char SPECIAL_CHARACTERS[] = "!@#$%&*?";
    char NUMBERS[] = "1234567890";

    for(int i=0;i<len;i++){
        int character = rand() % 4;

        switch(character){
            case 0:
                characterOutput[i] = LOWERCASE_LETTERS[rand()%26];
                break;
            case 1:
                characterOutput[i] = UPPERCASE_LETTERS[rand()%26];
                break;
            case 2:
                characterOutput[i] = SPECIAL_CHARACTERS[rand()%8];
                break;
            case 3:
                characterOutput[i] = NUMBERS[rand()%10];
                break;
        }
    }

    characterOutput[len] = '\0';
}