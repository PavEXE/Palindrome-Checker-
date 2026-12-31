import java.util.Scanner;

public class Palindrome {
    static boolean isPalindrome(String text) {
        String cleaned = text.replaceAll("[^A-Za-z0-9]", "").toLowerCase();
        String reversed = new StringBuilder(cleaned).reverse().toString();
        return !cleaned.isEmpty() && cleaned.equals(reversed);
    }

    public static void main(String[] args) {
        Scanner in = new Scanner(System.in);
        System.out.print("Enter a word or phrase: ");
        String text = in.nextLine();
        System.out.println(isPalindrome(text) ? "Palindrome" : "Not a palindrome");
    }
}
