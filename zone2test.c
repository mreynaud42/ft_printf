# include <stdlib.h>
# include <unistd.h>
# include <stdarg.h>
# include <stdio.h>
#include <stdlib.h>
#include <stdio.h>
#include <unistd.h>
#include <fcntl.h>

# include <stdlib.h>
# include <unistd.h>
# include <stdarg.h>

size_t	ft_strlen(const char *s)
{
	char	*size;

	size = (char *)s;
	while (*size)
		size++;
	return (size - s);
}

int	main()
{
	int t;

	close(1);
	t = printf("");
	open("/dev/tty", O_WRONLY);
	printf("%d", t);
}
