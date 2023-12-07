#include <stdio.h>

int	main()
{
	char			*s = "oui\0non";
	char			*t = "cr%sr\0p";
	char			*quoi = "%s";
	char			c = 'Y';
	int				i = 42;
	long			d = 42;
	unsigned int	k = 42;

	printf("\n--- %%%% ---\n");
	printf(" [%d]\n", printf("1) %"));
	printf(" [%d]\n", printf("2) %%"));
	printf(" [%d]\n", printf("3) %%%c", c));
	printf(" [%d]\n", printf("4) %%%%"));
	printf("\n--- %%c ---\n");
	printf(" [%d]\n", printf("1) %%c = %c", c));
	printf(" [%d]\n", printf("2) %%c = %c", s[0]));
	printf(" [%d]\n", printf("3) %%c = %c", "")); //???segfault???
	printf(" [%d]\n", printf("4) %%c = %c", s));
	printf(" [%d]\n", printf("5) %%c = %c", "\0")); //???segfault???
	printf(" [%d]\n", printf("6) %%c = %c", '\0'));
	printf(" [%d]\n", printf("7) %%c = %c", 0));
	printf(" [%d]\n", printf("8) %%c = %c", (char)NULL));
	printf(" [%d]\n", printf("9) %%c = %c", -1)); //???segfault???
	//printf(" [%d]\n", printf("10) %%c = %c", ''));
	printf("\n--- %%s ---\n");
	printf(" [%d]\n", printf("1) %%s = %s", s));
	printf(" [%d]\n", printf("2) %%s = %s", "oui\0non"));
	printf(" [%d]\n", printf("3) %%s = %s", ""));
	printf(" [%d]\n", printf("4) %%s = %s", "\0"));
	printf(" [%d]\n", printf("5) %%s = %s", 0));
	printf(" [%d]\n", printf("6) %%s = %s", (char *)NULL));
	//printf(" [%d]\n", printf("7) %%s = %s", -1)); segfault
	printf("\n--- %%p ---\n");
	printf(" [%d]\n", printf("1) %%p = %p", &c));
	printf(" [%d]\n", printf("2) %%p = %p", NULL));
	printf(" [%d]\n", printf("3) %%p = %p", 0));
	printf(" [%d]\n", printf("4) %%p = %p", -9223372036854775808));
	printf(" [%d]\n", printf("5) %%p = %p", 1));
	printf(" [%d]\n", printf("6) %%p = %p", (void *)9999999999999999999999999999999999999999999999999999999999999999999999999999999999999999999999999999999999999999999999999999999999));
	printf(" [%d]\n", printf("7) %%p = %p, %p", 0, 0));
	printf("\n--- %%d ---\n");
	printf(" [%d]\n", printf("1) %%d = %d", i));
	printf(" [%d]\n", printf("2) %%d = %d", 0));
	printf(" [%d]\n", printf("3) %%d = %d", -1));
	printf(" [%d]\n", printf("4) %%d = %d", 9999999999999999999999999999999999999999999999999999999999999999999999999999999999999999999999999999999999999999999999999999999999));
	printf(" [%d]\n", printf("5) %%d = %d", -9999999999999999999999999999999999999999999999999999999999999999999999999999999999999999999999999999999999999999999999999999999999));
	printf(" [%d]\n", printf("6) %%d = %d", 10000000000));
	printf(" [%d]\n", printf("7) %%d = %d", -10000000000));
	printf(" [%d]\n", printf("8) %%d = %d", 118446744073709551619));
	printf(" [%d]\n", printf("9) %%d = %d", -118446744073709551616));
	printf(" [%d]\n", printf("10) %%d = %d", '0'));
	printf(" [%d]\n", printf("11) %%d = %d", ""));
	printf(" [%d]\n", printf("12) %%d = %d", NULL));
	printf("\n--- %%i ---\n");
	printf(" [%d]\n", printf("1) %%i = %i", i)); //%d = %i
	printf("\n--- %%u ---\n");
	printf(" [%d]\n", printf("1) %%u = %u", k));
	printf(" [%d]\n", printf("2) %%u = %u", -1));
	printf(" [%d]\n", printf("3) %%u = %u", '0'));
	printf(" [%d]\n", printf("4) %%u = %u", ""));
	printf("\n--- %%x ---\n");
	printf(" [%d]\n", printf("1) %%x = %x", i));
	printf("\n--- %%X ---\n");
	printf(" [%d]\n", printf("1) %%X = %X", -1));
	printf(" [%d]\n", printf("2) %%X = %X", 0));
	printf(" [%d]\n", printf("3) %%X = %X", (int)NULL));
	printf(" [%d]\n", printf("4) %%X = %X", ""));
	printf("\n--- -1 ---\n");
	printf(" [%d]\n", printf(NULL));
	//printf(" [%d]\n", printf('d')); segfault
	printf(" [%d]\n", printf('\0'));
	printf(" [%d]\n", printf(0));
	printf(" [%d]\n", printf("%"));
	printf(" [%d]\n", printf("%\0"));
	//printf(" [%d]\n", printf(-1)); segfault
	printf(" [%d]\n", printf(s));
	// printf("-0-0-0-\n");
	//printf(" [%d]\n", printf(t));// peut segfault
	// printf("-0-0-0-\n");
	//printf(" [%d]\n", printf("%s"));
	//printf(" [%d]\n", printf(quoi)); segfault
	printf(" [%d]\n", printf(t, s));
	printf(" [%d]\n", printf(t, t, s));
	printf(" [%d]\n", printf(""));
	printf(" [%d]\n", printf("",s));
	printf(" [%d]\n", printf("",""));
	printf(" [%d]\n", printf(s,s));
	printf(" [%d]\n", printf("",s,s));
	printf(" [%d]\n", printf("non ou %s ", "oui", "ou", "non"));
	printf(" [%d]\n", printf("%tt\0"));
	printf(" [%d]\n", printf("%t"));
	printf(" [%d]\n", printf("%kk\0"));
	printf(" [%d]\n", printf("%bb\0"));
	printf(" [%d]\n", printf("%qq\0"));
	printf(" [%d]\n", printf("%ww\0"));
	printf(" [%d]\n", printf("cc%\0cc"));
	//printf(" [%d]\n", printf("non ou %s %s %s %s %s %s %s %s")); segfault
}
