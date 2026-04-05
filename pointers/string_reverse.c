#include <stdio.h>
#include <string.h>

void str_rev(char *str)
{
  int ii,jj,len;
  char temp;

  if(str == NULL)
    return;
  len = strlen(str);
  jj = len-1;
  while(ii < len/2)
  {
    temp = str[ii];
    str[ii] = str[jj];
    str[jj] = temp;
    ii++;
    jj--; 
  }
}


int main()
{
  char str[30];
  
  printf("enter a string\n");
  fgets(str,30,stdin);

  str_rev(str);
  printf("reverse str: %s\n",str);
  return 0;
}

