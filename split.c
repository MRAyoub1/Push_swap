#include "push_swap.h"

static int count_words(char const *s, int (*func)(char))
{
    int count = 0;

    while (*s)
    {
        while (func(*s))
            s++;
        if (*s)
        {
            count++;
            while (*s && !func(*s))
                s++;
        }
    }
    return (count);
}

static char *get_word(char const *s, int start, int len)
{
    char *word;
    int i;

    word = malloc(sizeof(char) * (len + 1));
    if (!word)
        return (NULL);
    i = 0;
    while (i < len)
    {
        word[i] = s[start + i];
        i++;
    }
    word[i] = '\0';
    return (word);
}

static void free_split(char **result, int index)
{
    while (index > 0)
        free(result[--index]);
    free(result);
}

char **ft_split(char const *s, int (*func)(char))
{
    char **result;
    int i;
    int j;
    int k;

    if (!s)
        return (NULL);
    result = malloc(sizeof(char *) * (count_words(s, func) + 1));
    if (!result)
        return (NULL);
    i = 0;
    j = 0;
    while (s[i])
    {
        while (func(s[i]))
            i++;
        if (!s[i])
            break ;
        k = i;
        while (s[i] && !func(s[i]))
            i++;
        result[j] = get_word(s, k, i - k);
        if (!result[j])
        {
            free_split(result, j);
            return (NULL);
        }
        j++;
    }
    result[j] = NULL;
    return (result);
}

