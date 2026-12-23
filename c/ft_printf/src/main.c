#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>
#include <stdarg.h>
#include "my_stdlib.h"

/*
int check(const char *s)
{
	int i = 0;
	int len = len(s);
	while(i < len)
	{
		switch(s[i])	
		{		
			case 'd':
				va_args()
			case 's':	
		}

		i++;
	}
}


static int len(const char *s)
{
	int i = 0;
	while( s[i] != '\0' )
		i++;
	return (i);
}

static void ft_create_string( char c, char *s)
{
	static int pos = -1; // static viene compilato per primo per questo dobbiamo mettere un valore sentinella in questo caso -1 per poter poi usare len(s); come fosse static 
	if (pos == -1)
		pos = len(s); 
	pos--;
	s[pos]= c;
}

static void ft_itoa(int n)
{
	char c = '0';
	char nc= '0';
	int cn = n;
	int total_len = 2;
	while(cn > 9)
	{
		cn = cn / 10 ;
		total_len++;
	}
	char new_str[total_len];	
	new_str[total_len]='\0';
	while (n > 9)	
	{
		nc = c + (n % 10);
		ft_create_string(nc, new_str);
		printf("new_str = %s\n",new_str);
		n = n / 10;
	}
		nc = c + n;
		ft_create_string(nc, new_str);
		printf("new str == %s\n",new_str);
}

static void printN( int n)
{
	int i= 0;
	char c = '0';
	char s[12];
	while(n > 9)
	{
		c = '0' + (n % 10);
		s[i] = c;
		i++;
		n = n / 10;
	}
	c = '0' + n;
	s[i] = c;
	s[i+1] = '\0';
	while(i >= 0)
	{
		write(1, &s[i], 1);
		i--;
	}
	write(1,"\n", 1);
}

static void ft_printf( const char *s, ...)
{
	if (s == NULL)
		return ;

	va_list args; // crea la nuova copia
	va_start(args, s); // prende args sullo stesso puntatore di s 
	printf("ptr args: %p == %p ptr s\n",(void *)&args,(void *)&s);
	int len_s = len(s);
	int i = 0 ;
	int k = 0;
	while (i < len_s)
	{
		if (s[i] == '%')
		{
			k = i+1;	
			switch (s[k])
			{
				case 'd':		
					printN(va_arg(args,int));
				break;
				case 's':		
					printf("%s\n",va_arg(args,char *));
				break;
			}
		i++;
		}
		i++;
	}	
	va_end(args); // libera la memoria 
}
*/
int main(int argc, char **argv)
{
	if (argc > 1)
	{
		ft_printf("%s\n",argv[1]);
		ft_printf("%d\n",atoi(argv[2]));
		ft_itoa(12345);
	}
	return 0;
}
