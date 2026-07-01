#include <stdio.h>

int isPalindrome(int *arr, int size) {
    int *left = arr;
    int *right = arr + size - 1;

    while (left < right) {
        if (*left != *right)
            return 0;
        left++;
        right--;
    }

    return 1;
}

int main() {
    int arr1[] = {1, 2, 3, 2, 1};
    int arr2[] = {5, 4, 4, 5};
    int arr3[] = {1, 2, 3, 4, 5};
    int arr4[] = {7};

    printf("{1, 2, 3, 2, 1} -> %s\n",
           isPalindrome(arr1, 5) ? "PALINDROME" : "NOT PALINDROME");

    printf("{5, 4, 4, 5} -> %s\n",
           isPalindrome(arr2, 4) ? "PALINDROME" : "NOT PALINDROME");

    printf("{1, 2, 3, 4, 5} -> %s\n",
           isPalindrome(arr3, 5) ? "PALINDROME" : "NOT PALINDROME");

    printf("{7} -> %s\n",
           isPalindrome(arr4, 1) ? "PALINDROME" : "NOT PALINDROME");

    return 0;
}
