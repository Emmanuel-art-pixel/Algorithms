#include <stdio.h>

int main() {
    char sentence[1000];   // buffer to hold the sentence
    int length = 0, words = 1, vowels = 0;  // counters

    printf("Enter a sentence ending with a period:\n");
    fgets(sentence, sizeof(sentence), stdin);  // read input including spaces

    // Loop through each character until we hit the period
    for (int i = 0; sentence[i] != '.'; i++) {
        char c = sentence[i];
        length++;  // count every character

        if (c == ' ') {
            words++;  // count words by spaces
        }

        // check if character is a vowel
        if (c=='a'||c=='e'||c=='i'||c=='o'||c=='u'||
            c=='A'||c=='E'||c=='I'||c=='O'||c=='U') {
            vowels++;
        }
    }

    length++; // include the period

    // Display results
    printf("Length of sentence: %d\n", length);
    printf("Number of words: %d\n", words);
    printf("Number of vowels: %d\n", vowels);

    return 0;
}