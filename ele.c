#include <stdio.h>
#include <ctype.h>  // for the toupper function

int main() {
    char word[1001];  // array to hold the word, max length of 1000 plus 1 for null terminator
    scanf("%1000s", word);  // read input, limiting to 1000 characters

    if (word[0] >= 'a' && word[0] <= 'z') {
        word[0] = toupper(word[0]);  // convert first character to uppercase if it's lowercase
    }

    printf("%s\n", word);  // print the capitalized word
    return 0;
}
