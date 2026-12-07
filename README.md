*This project has been created as part of the 42 curriculum by amanet.*

# Description
Like the subject says, this project is pretty straightforward. Its just the copy of **printf**.
While printf is a really usefull in C programming and every-day use, It takes some time to
understand how to recode it.
Because it uses **variable arguments**, and so you can put as many as you want.
This function will print text and variable using arguments like *"%d"*.

Exemple : `ft_printf("This will print 42: %d\n", 42)`;

Output  : *This will print 42: 42*

## Detailed description
* `%c` Print a character
* `%s` Prints a string (as defined by the common C convention).
* `%p` The void * pointer argument has to be printed in hexadecimal format.
* `%d` Prints a decimal (base 10) number.
* `%i` Prints an integer in base 10.
* `%u` Prints an unsigned decimal (base 10) number.
* `%x` Prints a number in hexadecimal (base 16) lowercase format.
* `%X` Prints a number in hexadecimal (base 16) uppercase format.
* `%%` Prints a percent sign.

## Bonus detailed description
* `-`	Left-justify within the given field width; Right justification is the default (see width sub-specifier).
* `+`	Forces to preceed the result with a plus or minus sign (+ or -) even for positive numbers. By default, only negative numbers are preceded with a - sign.
* `(space)`	If no sign is going to be written, a blank space is inserted before the value.
* `#`	Used with o, x or X specifiers the value is preceeded with 0, 0x or 0X respectively for values different than zero.
* `0`	Left-pads the number with zeroes (0) instead of spaces when padding is specified (see width sub-specifier).
* `(number)`Minimum number of characters to be printed. If the value to be printed is shorter than this number, the result is padded with blank spaces. The value is not truncated even if the result is larger.
* `.number`	For integer specifiers (d, i, o, u, x, X): precision specifies the minimum number of digits to be written. If the value to be written is shorter than this number, the result is padded with leading zeros. The value is not truncated even if the result is longer. A precision of 0 means that no character is written for the value 0.
For a, A, e, E, f and F specifiers: this is the number of digits to be printed after the decimal point (by default, this is 6).
For g and G specifiers: This is the maximum number of significant digits to be printed.
For s: this is the maximum number of characters to be printed. By default all characters are printed until the ending null character is encountered.
If the period is specified without an explicit value for precision, 0 is assumed.


## Return Value
ft_print will return the amount of characters printed.

# Instructions
To compile this project, using the **make** command should do the trick. You can also use the
**make fclean** command to clean out the compiled files if something goes wrong. And of course
all the basic make commands are there. You can also use **Make bonus** to compile the bonus part.
To compile it with your project, just add the *libftprintf.a* file
with the others in your **cc** or **gcc** command.

# Resources
Here are some resources that could help if you are new to this:
* https://www.tutorialspoint.com/cprogramming/c_variable_arguments.htm
* http://manpagesfr.free.fr/man/man3/printf.3.html

Here is my github, especially the project page. You can follow the development and all the commits
there:
* https://github.com/Fear0ff-sudo/ft_printf

For most of the functions, you can use **man** to find the descriptions.

While **AI** helped a lot *learning* or *seaching* some notions, **none** of these project lines
were written with **AI**.

# Detailed explanation of the chosen algorithm

To complete this task, the function will ouptut every character one by one until it hits a `%`.
It will then verify if the next character is a also a `%`. If it is, it will just print a percent sign.
Otherwise, it will enter in a **subfunction** to delegate the task to the right **algorithm** and print the output.
Also, each algorithm output the amount of char printed, and the main *ft_printf* output the total amount of character printed.
