// #include <stdio.h>

// int	main()
// {
// 	char			*s = "oui\0non";
// 	char			*t = "cr%sr\0p";
// 	char			*quoi = "%s";
// 	char			c = 'Y';
// 	int				i = 42;
// 	long			d = 42;
// 	unsigned int	k = 42;

// 	ft_printf("\n--- %%%% ---\n");
// 	ft_printf(" [%d]\n", ft_printf("1) %"));
// 	ft_printf(" [%d]\n", ft_printf("2) %%"));
// 	ft_printf(" [%d]\n", ft_printf("3) %%%c", c));
// 	ft_printf(" [%d]\n", ft_printf("4) %%%%"));
// 	ft_printf("\n--- %%c ---\n");
// 	ft_printf(" [%d]\n", ft_printf("1) %%c = %c", c));
// 	ft_printf(" [%d]\n", ft_printf("2) %%c = %c", s[0]));
// 	ft_printf(" [%d]\n", ft_printf("3) %%c = %c", "")); //???segfault???
// 	ft_printf(" [%d]\n", ft_printf("4) %%c = %c", s));
// 	ft_printf(" [%d]\n", ft_printf("5) %%c = %c", "\0")); //???segfault???
// 	ft_printf(" [%d]\n", ft_printf("6) %%c = %c", '\0'));
// 	ft_printf(" [%d]\n", ft_printf("7) %%c = %c", 0));
// 	ft_printf(" [%d]\n", ft_printf("8) %%c = %c", (char)NULL));
// 	ft_printf(" [%d]\n", ft_printf("9) %%c = %c", -1)); //???segfault???
// 	//ft_printf(" [%d]\n", ft_printf("10) %%c = %c", ''));
// 	ft_printf("\n--- %%s ---\n");
// 	ft_printf(" [%d]\n", ft_printf("1) %%s = %s", s));
// 	ft_printf(" [%d]\n", ft_printf("2) %%s = %s", "oui\0non"));
// 	ft_printf(" [%d]\n", ft_printf("3) %%s = %s", ""));
// 	ft_printf(" [%d]\n", ft_printf("4) %%s = %s", "\0"));
// 	ft_printf(" [%d]\n", ft_printf("5) %%s = %s", 0));
// 	ft_printf(" [%d]\n", ft_printf("6) %%s = %s", (char *)NULL));
// 	//ft_printf(" [%d]\n", ft_printf("7) %%s = %s", -1)); segfault
// 	ft_printf("\n--- %%p ---\n");
// 	ft_printf(" [%d] -- ", ft_printf("1) %%p = %p", &c));
// 	printf("%p\n", &c);
// 	ft_printf(" [%d]\n", ft_printf("2) %%p = %p", NULL));
// 	ft_printf(" [%d]\n", ft_printf("3) %%p = %p", 0));
// 	ft_printf(" [%d]\n", ft_printf("4) %%p = %p", -9223372036854775808));
// 	ft_printf(" [%d]\n", ft_printf("5) %%p = %p", 1));
// 	ft_printf(" [%d]\n", ft_printf("6) %%p = %p", (void *)9999999999999999999999999999999999999999999999999999999999999999999999999999999999999999999999999999999999999999999999999999999999));
// 	ft_printf(" [%d]\n", ft_printf("7) %%p = %p, %p", 0, 0));
// 	ft_printf("\n--- %%d ---\n");
// 	ft_printf(" [%d]\n", ft_printf("1) %%d = %d", i));
// 	ft_printf(" [%d]\n", ft_printf("2) %%d = %d", 0));
// 	ft_printf(" [%d]\n", ft_printf("3) %%d = %d", -1));
// 	ft_printf(" [%d]\n", ft_printf("4) %%d = %d", 9999999999999999999999999999999999999999999999999999999999999999999999999999999999999999999999999999999999999999999999999999999999));
// 	ft_printf(" [%d]\n", ft_printf("5) %%d = %d", -9999999999999999999999999999999999999999999999999999999999999999999999999999999999999999999999999999999999999999999999999999999999));
// 	ft_printf(" [%d]\n", ft_printf("6) %%d = %d", 10000000000));
// 	ft_printf(" [%d]\n", ft_printf("7) %%d = %d", -10000000000));
// 	ft_printf(" [%d]\n", ft_printf("8) %%d = %d", 118446744073709551619));
// 	ft_printf(" [%d]\n", ft_printf("9) %%d = %d", -118446744073709551616));
// 	ft_printf(" [%d]\n", ft_printf("10) %%d = %d", '0'));
// 	ft_printf(" [%d]\n", ft_printf("11) %%d = %d", ""));
// 	ft_printf(" [%d]\n", ft_printf("12) %%d = %d", NULL));
// 	ft_printf("\n--- %%i ---\n");
// 	ft_printf(" [%d]\n", ft_printf("1) %%i = %i", i)); //%d = %i
// 	ft_printf("\n--- %%u ---\n");
// 	ft_printf(" [%d]\n", ft_printf("1) %%u = %u", k));
// 	ft_printf(" [%d]\n", ft_printf("2) %%u = %u", -1));
// 	ft_printf(" [%d]\n", ft_printf("3) %%u = %u", '0'));
// 	ft_printf(" [%d]\n", ft_printf("4) %%u = %u", ""));
// 	ft_printf("\n--- %%x ---\n");
// 	ft_printf(" [%d]\n", ft_printf("1) %%x = %x", i));
// 	ft_printf("\n--- %%X ---\n");
// 	ft_printf(" [%d]\n", ft_printf("1) %%X = %X", -1));
// 	ft_printf(" [%d]\n", ft_printf("2) %%X = %X", 0));
// 	ft_printf(" [%d]\n", ft_printf("3) %%X = %X", (int)NULL));
// 	ft_printf(" [%d]\n", ft_printf("4) %%X = %X", ""));
// 	ft_printf("\n--- -1 ---\n");
// 	ft_printf(" [%d]\n", ft_printf(NULL));
// 	//ft_printf(" [%d]\n", ft_printf('d')); segfault
// 	ft_printf(" [%d]\n", ft_printf('\0'));
// 	ft_printf(" [%d]\n", ft_printf(0));
// 	ft_printf(" [%d]\n", ft_printf("%"));
// 	ft_printf(" [%d]\n", ft_printf("%\0"));
// 	//ft_printf(" [%d]\n", ft_printf(-1)); segfault
// 	ft_printf(" [%d]\n", ft_printf(s));
// 	// ft_printf("-0-0-0-\n");
// 	//ft_printf(" [%d]\n", ft_printf(t));// peut segfault
// 	// ft_printf("-0-0-0-\n");
// 	//ft_printf(" [%d]\n", ft_printf("%s"));
// 	//ft_printf(" [%d]\n", ft_printf(quoi)); segfault
// 	ft_printf(" [%d]\n", ft_printf(t, s));
// 	ft_printf(" [%d]\n", ft_printf(t, t, s));
// 	ft_printf(" [%d]\n", ft_printf(""));
// 	ft_printf(" [%d]\n", ft_printf("",s));
// 	ft_printf(" [%d]\n", ft_printf("",""));
// 	ft_printf(" [%d]\n", ft_printf(s,s));
// 	ft_printf(" [%d]\n", ft_printf("",s,s));
// 	ft_printf(" [%d]\n", ft_printf("non ou %s ", "oui", "ou", "non"));
// 	ft_printf(" [%d]\n", ft_printf("%tt\0"));
// 	ft_printf(" [%d]\n", ft_printf("%kk\0"));
// 	ft_printf(" [%d]\n", ft_printf("%bb\0"));
// 	ft_printf(" [%d]\n", ft_printf("%qq\0"));
// 	ft_printf(" [%d]\n", ft_printf("%ww\0"));
// 	//ft_printf(" [%d]\n", ft_printf("non ou %s %s %s %s %s %s %s %s")); segfault
// }

#include <stdio.h>

// int	main(void)
// {
// 	char	c = 'c';
// 	char	*str = "hello";
// 	char	*nptr = NULL;
// 	int		nbr = 54987856;
// 	int		negnbr = -124;
// 	int		zero = 0;
// 	int		value1;
// 	int		value2;

// 	value1 = printf("a simple \nstring");
// 	printf("\n");
// 	value2 = ft_printf("a simple \nstring");
// 	printf("\n true value = %d ft_ = %d \n\n", value1, value2);

// 	value1 = printf("test c = %c", c);
// 	printf("\n");
// 	value2 = ft_printf("test c = %c", c);
// 	printf("\n true value = %d ft_ = %d \n\n", value1, value2);

// 	value1 = printf("test str = %s / null = %s", str, nptr);
// 	printf("\n");
// 	value2 = ft_printf("test str = %s / null = %s", str, nptr);
// 	printf("\n true value = %d ft_ = %d \n\n", value1, value2);

// 	value1 = printf("test p = %p %p %p %p", str, &str, nptr, &nbr);
// 	printf("\n");
// 	value2 = ft_printf("test p = %p %p %p %p", str, &str, nptr, &nbr);
// 	printf("\n true value = %d ft_ = %d \n\n", value1, value2);

// 	value1 = printf("test d = %d", 2147483648);
// 	printf("\n");
// 	value2 = ft_printf("test d = %d", 2147483648);
// 	printf("\n true value = %d ft_ = %d \n\n", value1, value2);

// 	value1 = printf("test i = %i", negnbr);
// 	printf("\n");
// 	value2 = ft_printf("test i = %i", negnbr);
// 	printf("\n true value = %d ft_ = %d \n\n", value1, value2);

// 	value1 = printf("test u = %u %u %u %u", nbr, negnbr, zero, 2147483648);
// 	printf("\n");
// 	value2 = ft_printf("test u = %u %u %u %u", nbr, negnbr, zero, 2147483648);
// 	printf("\n true value = %d ft_ = %d \n\n", value1, value2);

// 	value1 = printf("test x = %x %x %x %x", nbr, negnbr, zero, 2147483648);
// 	printf("\n");
// 	value2 = ft_printf("test x = %x %x %x %x", nbr, negnbr, zero, 2147483648);
// 	printf("\n true value = %d ft_ = %d \n\n", value1, value2);

// 	value1 = printf("test X = %X %X %X %X", nbr, negnbr, zero, 2147483648);
// 	printf("\n");
// 	value2 = ft_printf("test X = %X %X %X %X", nbr, negnbr, zero, 2147483648);
// 	printf("\n true value = %d ft_ = %d \n\n", value1, value2);

// 	value1 = printf("test percent = %%");
// 	printf("\n");
// 	value2 = ft_printf("test percent = %%");
// 	printf("\n true value = %d ft_ = %d \n\n", value1, value2);

// 	value1 = printf("test all = %c%s %p %d%i %u %x /n%X%%", c, str, nptr, nbr, nbr, nbr, nbr, nbr);
// 	printf("\n");
// 	value2 = ft_printf("test all = %c%s %p %d%i %u %x /n%X%%", c, str, nptr, nbr, nbr, nbr, nbr, nbr);
// 	printf("\n true value = %d ft_ = %d \n\n", value1, value2);

// 	value1 = printf("test percent = %");
// 	printf("\n");
// 	value2 = ft_printf("test percent = %");
// 	printf("\n true value = %d ft_ = %d \n\n", value1, value2);

// 	value1 = printf("");
// 	printf("\n");
// 	value2 = ft_printf("");
// 	printf("\n true value = %d ft_ = %d \n\n", value1, value2);

// 	value1 = printf(NULL);
// 	printf("\n");
// 	value2 = ft_printf(NULL);
// 	printf("\n true value = %d ft_ = %d \n\n", value1, value2);
// }
