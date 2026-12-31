#include <ctype.h>
#include <stdio.h>
#include <string.h>

int isPalindrome(const char *s) {
    int i = 0, j = (int)strlen(s) - 1, count = 0;
    while (i <= j) {
        if (!isalnum((unsigned char)s[i])) i++;
        else if (!isalnum((unsigned char)s[j])) j--;
        else {
            if (tolower((unsigned char)s[i++]) != tolower((unsigned char)s[j--])) return 0;
            count++;
        }
    }
    return count > 0;
}

int main(void) {
    char text[1000];
    printf("Enter a word or phrase: ");
    if (!fgets(text, sizeof text, stdin)) return 1;
    puts(isPalindrome(text) ? "Palindrome" : "Not a palindrome");
    return 0;
}
