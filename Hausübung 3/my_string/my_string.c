#include <stdio.h>
#include "my_string.h"

// Return 1 if both strings are equal, otherwise return 0
int string_cmp(const char *str1, const char *str2) {
    // Compare each character until the end of a string
    while (*str1 != '\0' && *str2 != '\0') {
        if (*str1 != *str2) {
            return 0;
        }

        str1++;
        str2++;
    }

    // Check if both strings ended at the same position
    return (*str1 == '\0' && *str2 == '\0');
}


// Calculate the length of a string
unsigned int string_len(const char *str) {
    unsigned int length = 0;

    // Count characters until the null terminator
    while (*str != '\0') {
        length++;
        str++;
    }

    return length;
}


// Reverse a string using call-by-reference
void string_rev(char *str) {
    unsigned int length = string_len(str);

    // Swap characters from the beginning and the end
    for (unsigned int i = 0; i < length / 2; i++) {
        char temp = str[i];

        str[i] = str[length - i - 1];
        str[length - i - 1] = temp;
    }
}


// Search for the first occurrence of a character
// Return a pointer to the character or NULL if not found
const char *string_chr(const char *str, const char c) {
    // Search through the string
    while (*str != '\0') {
        if (*str == c) {
            return str;
        }

        str++;
    }

    // Handle the null terminator as a searchable character
    if (c == '\0') {
        return str;
    }

    return NULL;
}
