#include <string.h>

char* longestPalindrome(char* s) {
    static char result[50001];

    int n = strlen(s);
    int max = 0;
    int start = 0;

    for(int i = 0; i < n; i++) {

        int left = i;
        int right = i;

        while(left >= 0 && right < n &&
              s[left] == s[right]) {
            if(right - left + 1 > max) {
                max = right - left + 1;
                start = left;
            }
            left--;
            right++;
        }

        left = i;
        right = i + 1;

        while(left >= 0 && right < n &&
              s[left] == s[right]) {
            if(right - left + 1 > max) {
                max = right - left + 1;
                start = left;
            }
            left--;
            right++;
        }
    }

    for(int i = 0; i < max; i++) {
        result[i] = s[start + i];
    }

    result[max] = '\0';

    return result;
}
