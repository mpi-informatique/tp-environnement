#include <assert.h>
#include <stdio.h>

int lengthOfLongestSubstring(char *s);

int main(void) {
    assert(lengthOfLongestSubstring("abcabcbb") == 3);
    assert(lengthOfLongestSubstring("bbbbb") == 1);
    assert(lengthOfLongestSubstring("pwwkew") == 3);
    assert(lengthOfLongestSubstring("") == 0);
    printf("OK: longest_substring_without_repeating_characters\n");
    return 0;
}
