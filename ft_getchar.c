#include "my_stdio.h"

int  ft_getchar(void)
{
  unsigned char c;
  ssize_t r;

  r = read(0, &c, 1);
  if (r == 1)
    return (int(c));
  return (-1);
}
