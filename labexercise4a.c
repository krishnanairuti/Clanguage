#include <stdio.h>
int main()
{
  char ch;
  printf("Enter  a character please : ");
  ch = getchar();
  if (ch>='A'&& ch<='Z')
  {
    ch = ch+32;
    putchar(ch);
  }
else if (ch>='a' && ch<='z')
{
  ch = ch-32;
  printf("Converted character is : ");
  putchar(ch);
  
}
else 
{
  printf("%c is either a number or a special character but not alphabet",ch);
  
}
  
  return 0;
  
}