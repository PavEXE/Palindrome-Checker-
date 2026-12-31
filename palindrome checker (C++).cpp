#include <algorithm>
#include <cctype>
#include <iostream>
#include <string>

bool isPalindrome(const std::string& text) {
    std::string cleaned;
    for (unsigned char ch : text)
        if (std::isalnum(ch)) cleaned += static_cast<char>(std::tolower(ch));
    return !cleaned.empty() && std::equal(cleaned.begin(), cleaned.end(), cleaned.rbegin());
}

int main() {
    std::string text;
    std::cout << "Enter a word or phrase: ";
    std::getline(std::cin, text);
    std::cout << (isPalindrome(text) ? "Palindrome" : "Not a palindrome") << '\n';
}
