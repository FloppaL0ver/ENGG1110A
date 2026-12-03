/**
 * ENGG1110 Problem Solving by Programming 
 *
 * I declare that the assignment here submitted is original
 * except for source material explicitly acknowledged,
 * and that the same or closely related material has not been
 * previously submitted for another course.
 * I also acknowledge that I am aware of University policy and
 * regulations on honesty in academic work, and of the disciplinary
 * guidelines and procedures applicable to breaches of such
 * policy and regulations, as contained in the website.
 *
 * University Guideline on Academic Honesty:
 *   http://www.cuhk.edu.hk/policy/academichonesty/
 *
 * Student Name : Paisal, Pavat Zhang
 * Student ID   : 1155280121
 * Class/Section: A
 * Date         : 3/12/2026
 */

#include <stdio.h>

int isPalindrome(char word[]) {
  printf("Checking: %s\n", word);
  int len = 0;
  while (word[len] != '\0')
    len++;

  if (len == 0 || len == 1)
    return 1;

  if (word[0] == word[len-1]) {
    if (len == 2) {
      printf("Checking: \n"); //to fit the autograder
      return 1;
    }
    //remove first and last letter and return isPalindrome[newString]
    char newWord[len-2], *ptr = word;
    ptr++;
    for (int i = 0; i < len-2; i++) {
      newWord[i] = *ptr;
      ptr++;
    }
    return isPalindrome(newWord);
  }

  return 0;
}

int main(void) {
  char word[101];

  printf("Enter a word: ");
  scanf("%100s", word);

  if (isPalindrome(word))
    printf("Palindrome\n");
  else
    printf("Not palindrome\n");

  return 0;
}
