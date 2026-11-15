#include "libft.h"
#include <stdio.h>

// typedef struct person
// {
//     int a;
//     char *s;
// }       t_persone;


void *upper2(void *content)
{
    size_t  i;
    size_t  size;
    unsigned char *p1;
    unsigned char *p2;

    i = 0;
    p2 = (unsigned char *)content;
    size = ft_strlen(content);
    p1 = malloc(size + 1);
    if (!p1)
        return (NULL);
    while (p2[i])
    {
        if (p2[i] >= 'a' && p2[i] <= 'z')
            p1[i] = p2[i] - 32;
        else 
            p1[i] = p2[i];
        i++;
    }
    p1[i] = '\0';
    return (p1);
}


void ffree(void *content)
{
    free(content);
}

int main()
{
   t_list   *head;
   t_list   *head2;
   t_list   *node1;
   t_list   *node2;
   t_list   *current;

   head = NULL;
   node1 = ft_lstnew(ft_strdup("hello"));
   node2 = ft_lstnew(ft_strdup("test"));
   ft_lstadd_back(&head, node1);
   ft_lstadd_back(&head, node2);
   head2 = ft_lstmap(head, upper2, ffree);
   current = head2;
   while (current)
   {
    printf("%s", (char *)current->content);
    current = current->next;
   }
   ft_lstclear(&head, ffree);
   ft_lstclear(&head2, ffree);
}