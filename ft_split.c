#include "libft.h"

static int word_count(const char *s, char c)
{
    int count = 0;
    while (*s)
    {
        while (*s == c)
		s++;
        if (*s)
        {
            count++;
            while (*s && *s != c)
			s++;
        }
    }
    return count;
}

static char *word_dup(const char *start, int len)
{
    char *word = malloc(len + 1);
    if (!word) return NULL;
    for (int i = 0; i < len; i++)
        word[i] = start[i];
    word[len] = '\0';
    return word;
}

char **ft_split(const char *s, char c)
{
    if (!s) 
    return NULL;
int wc = word_count(s, c);
char **arr = malloc(sizeof(char*) * (wc + 1));
    if (!arr)
    return NULL;
    int i = 0;
    while (*s)
    {
        while (*s == c)
        s++;
        if (*s)
        {
            const char *start = s;
            int len = 0;
            while (*s && *s != c)
            { 
                s++;
                len++; 
            }
            arr[i++] = word_dup(start, len);
        }
    }
    arr[i] = NULL;
    return arr;
}
