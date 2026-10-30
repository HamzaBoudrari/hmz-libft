finished function :
{
	• isalpha //
	• isdigit //
	• isalnum //
	• isascii //
	• isprint //
	• strlen //
	• atoi //
	• bzero //
	• toupper //
	• tolower //
	• strlcpy //
	• strlcat //
	• memset //
	• memcpy //
	• memcmp //
	• memmove //
	• memchr //
	• strchr //
	• strrchr //
	• strncmp //
	• strnstr //
	• strdup //
	• calloc //
	• ft_substr //
	• ft_strjoin //
	• ft_strtrim //
	• ft_putchar_fd //
	• ft_putendl_fd //
	• ft_putnbr_fd //
	• ft_putstr_fd //
}

in progresse(...!) :
{
	• ft_split ...
	• ft_itoa ...
	• ft_strmapi ...
	• ft_striteri ...

}

no idea about !? :
{
	• ft_lstnew
	• ft_lstadd_front
	• ft_lstsize
	• ft_lstlast
	• ft_lstadd_back
	• ft_lstdelone
	• ft_lstclear
	• ft_lstiter
	• ft_lstmap
}

all functions rule : 

                         --- mem fct ---
- ft_memchr ---> Think of ft_memchr as a search function. You give it a block of memory, a character to find, and the number of bytes to check.
- mem functions: you tell them when to stop (size_t n)
- mem → you control the boundary


                         --- str fct ---
- ft_strchr ---> strchr searches for a specific character inside a string and returns a pointer to the first occurrence of that character.
- str functions: the '\0' tells them when to stop
- str → the null terminator controls the boundary

                         --- substr + strtrim ---
- ft_substr asks: "Which part of the string do you want?".
- ft_strtrim asks: "Which characters should I remove from the
  two ends?"

- How Strings Live in Memory (The Real Picture):
When you write char (*s = "Hello");, this is what actually exists in memory:

Index:    0     1     2     3     4     5
Char:    'H'   'e'   'l'   'l'   'o'  '\0'
Hex:     0x48  0x65  0x6C  0x6C  0x6F  0x00
         ^                              ^
         s points here          STOP SIGNAL

- A void * is a generic object pointer. It can hold the address of different object types.

- malloc  → when you're immediately overwriting the memory
  anyway (strcpy, memcpy)no point zeroing if you're filling it right away.

- calloc  → when you need guaranteed zeros (arrays, structs,
 buffers) when you want safety against overflow in the multiplication.

 - ft_itoa:   means integer to ASCII.

some important Questios :

 --> Why int c and not char c?
- Same reason as memset. Historical C ABI — char gets promoted to int in function calls. You cast it back to (char)c for the comparison to avoid sign issues with characters above 127.