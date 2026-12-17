#include <stdio.h>
#include <string.h>

void longestCommonPrefix(char *strs[], int size, char result[]) {
    strcpy(result, strs[0]);

    for (int i = 1; i < size; i++) {
        int j = 0;

        while (result[j] && strs[i][j] &&
               result[j] == strs[i][j]) {
            j++;
        }

        result[j] = '\0';
    }
}

int main() {
    char *strs1[] = {"flower", "flow", "flight"};
    char result1[100];

    longestCommonPrefix(strs1, 3, result1);
    printf("%s\n", result1);

    char *strs2[] = {"dog", "racecar", "car"};
    char result2[100];

    longestCommonPrefix(strs2, 3, result2);
    printf("%s\n", result2);

    return 0;
}