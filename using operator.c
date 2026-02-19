#include<stdio.h>
int main()
{
	char ch='a';
	char msg1[]="hello";
printf("%c\n",ch); 
printf("%p\n",&ch); 
printf("%c\n",*(&ch)); 
printf("%c\n",*(&msg1[1]));
 return 0;
}

