word = input("Enter a word: ").lower()

if word == word[::-1]:
    print("Yes, the word is a palindrome")
else:
    print("No, word is not a palindrome")