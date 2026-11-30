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

## Return Value
ft_print will return the amount of characters printed.

# Instructions
To compile this project, using the **make** command should do the trick. You can also use the
**make fclean** command to clean out the compiled files if something goes wrong. And of course
all the basic make commands are there. To compile it with your project, just add the *libftprintf.a* file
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
