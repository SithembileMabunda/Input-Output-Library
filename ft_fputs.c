#include "my_stdio.h"

int  ft_fputs(const char *s, int fd)
{
  if (s == NULL)
    return (NULL);

  int i;

  i = 0;
  while (i != '\0')
    {
      write(fd, &s[i], 1);
      i++;
    }
}
