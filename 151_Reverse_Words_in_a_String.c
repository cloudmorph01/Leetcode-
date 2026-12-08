void reverse(char *s, int left, int right) {
    while (left < right) {
        char temp = s[left];
        s[left] = s[right];
        s[right] = temp;
        left++;
        right--;
    }
}
char* reverseWords(char* s) {
    int i = 0, j = 0;
    while (s[i] == ' ') i++;
    while (s[i]) {
        if (s[i] != ' ') {
            s[j++] = s[i++];
        } else {
            s[j++] = ' ';
            while (s[i] == ' ') i++;
        }
    }
    if (j > 0 && s[j - 1] == ' ')
        j--;
    s[j] = '\0';
    reverse(s, 0, j - 1);
    int start = 0;
    for (i = 0; i <= j; i++) {
        if (s[i] == ' ' || s[i] == '\0') {
            reverse(s, start, i - 1);
            start = i + 1;
        }
    }
    return s;
}
