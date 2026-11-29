_This project has been created as part of the 42 curriculum by arauger._

## Description
This project consist of recreating a simplier version of printf's function.
It has to reproduce it's behavior and handle a few types of arguments through the following conversions :

```
• **%c** Prints a single character.
• **%s** Prints a string (as defined by the common C convention).
• **%p** The void * pointer argument has to be printed in hexadecimal format.
• **%d** Prints a decimal (base 10) number.
• **%i** Prints an integer in base 10.
• **%u** Prints an unsigned decimal (base 10) number.
• **%x** Prints a number in hexadecimal (base 16) lowercase format.
• **%X** Prints a number in hexadecimal (base 16) uppercase format.
• **%%** Prints a percent sign.
```

## Instructions
To compile the files, a Makefile is provided.
It is linked to Libft's Makefile so it also execute it's specific Makefile
- Use **make** to compile the static library
- Use **make clean** to remove the objects
- Use **make fclean** to remove the .a as well
- Use **make re** to remove everything and compile again

You can then compile a main.c file with the library "libftprintf.a" and the library "Libft/libft.a" to run tests.

## Resources
Websites such as koor.fr or w3schools.com were used to better understand some basic c concepts.
AI was used to provide a main.c test file. 