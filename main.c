#include "libft.h" 

int	main(void)
{
	// printf("%d\n", ft_isalpha('a'));
	// printf("%d\n", ft_isdigit('9'));
	// printf("%d\n", ft_isalnum('w'));
	// printf("%d\n", ft_isascii('\n'));
	// printf("%d\n", ft_isprint(':'));
	// printf("%ld\n", ft_strlen("hamza"));
	// printf("%c\n", ft_toupper('h'));
	// printf("%c\n", ft_tolower('H'));
	char	str[5]= "hello";
	int	arr[] = {12, -8, 55, 10};
	ft_bzero(str, 2);
	printf("%s\n", str);
	printf("%d %d %d %d\n", arr[0], arr[1], arr[2], arr[3]);
	char	dest[]= "hello";
	char	src[]= "world!:)";
	printf("%ld\n",ft_strlcpy(dest, src, 5));
	printf("%ld\n",ft_strlcat(dest, src, 6));

}