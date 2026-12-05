#include "my_stdio.h"

int  ft_fputs(const char *c, int fd)
{
  if (c == NULL)
    return (NULL);
  else
    write(fd, &c, 1);
}
