
int length(char *s, int left, int right)
{
    while(left >= 0 && s[right] != '\0' && s[left] == s[right])
    {
        left--;
        right++;
    }

    return right - left - 1;
}

char* longestPalindrome(char* s) 
{   
    int start = 0, max = 0, len;

    for(int i = 0; s[i] != '\0'; i++)
    {
        len = length(s, i, i);

        if(len > max)
        {
            max = len;
            start = i - len / 2;
        }

        len = length(s, i, i + 1);

        if(len > max)
        {
            max = len;
            start = i - len / 2 + 1;
        }   
    }

    s[start + max] = '\0';
    return s + start;
}