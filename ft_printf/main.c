
#include "ft_printf.h"
#include <stdio.h>
#include <limits.h>
#include <stdint.h>

#define TEST(name, ...) do {                         \
    int ret1;                                        \
    int ret2;                                        \
    printf("\n========== %s ==========\n", name);   \
    printf("   printf: [");                          \
    fflush(stdout);                                 \
    ret1 = printf(__VA_ARGS__);                      \
    printf("]\nft_printf: [");                        \
    fflush(stdout);                                 \
    ret2 = ft_printf(__VA_ARGS__);                   \
    printf("]\n");                                  \
    printf("Return: printf=%d | ft_printf=%d %s\n",  \
        ret1, ret2, ret1 == ret2 ? "OK" : "KO");     \
} while (0)

int main(void)
{
    int x = 42;
    char c = 'A';
    char *str = "Hello World!";
    char *empty = "";
    char *null_str = NULL;
    void *null_ptr = NULL;

    printf("\n========= CHAR =========\n");
    TEST("Simple char", "%c", 'A');
    TEST("Digit char", "%c", '5');
    TEST("Null char", "%c", '\0');
    TEST("Multiple chars", "%c%c%c", 'A', 'B', 'C');
    TEST("Char in text", "Hello %c World", '!');

    printf("\n========= STRING =========\n");
    TEST("Simple string", "%s", str);
    TEST("Empty string", "%s", empty);
    TEST("NULL string", "%s", null_str);
    TEST("Multiple strings", "%s %s", "Hello", "World");
    TEST("String in text", "Start %s End", "42");

    printf("\n========= POINTER =========\n");
    TEST("Pointer int", "%p", (void *)&x);
    TEST("Pointer char", "%p", (void *)&c);
    TEST("Pointer string", "%p", (void *)str);
    TEST("NULL pointer", "%p", null_ptr);
    TEST("Small address", "%p", (void *)(uintptr_t)1);
    TEST("Larger address", "%p",
        (void *)(uintptr_t)0x1234abcd);

    printf("\n========= DECIMAL =========\n");
    TEST("Zero", "%d", 0);
    TEST("Positive", "%d", 42);
    TEST("Negative", "%d", -42);
    TEST("INT_MAX", "%d", INT_MAX);
    TEST("INT_MIN", "%d", INT_MIN);
    TEST("Multiple decimals", "%d %d %d", 1, -2, 3);

    printf("\n========= INTEGER =========\n");
    TEST("Zero", "%i", 0);
    TEST("Positive", "%i", 12345);
    TEST("Negative", "%i", -12345);
    TEST("INT_MAX", "%i", INT_MAX);
    TEST("INT_MIN", "%i", INT_MIN);

    printf("\n========= UNSIGNED =========\n");
    TEST("Zero", "%u", 0u);
    TEST("Positive", "%u", 42u);
    TEST("UINT_MAX", "%u", UINT_MAX);
    TEST("Large unsigned", "%u", 3000000000u);

    printf("\n========= HEX LOWER =========\n");
    TEST("Zero", "%x", 0);
    TEST("Small", "%x", 15);
    TEST("Normal", "%x", 255);
    TEST("Large", "%x", 123456789);
    TEST("UINT_MAX", "%x", UINT_MAX);
    TEST("Negative as hex", "%x", (unsigned int)-1);

    printf("\n========= HEX UPPER =========\n");
    TEST("Zero", "%X", 0);
    TEST("Small", "%X", 15);
    TEST("Normal", "%X", 255);
    TEST("Large", "%X", 123456789);
    TEST("UINT_MAX", "%X", UINT_MAX);

    printf("\n========= PERCENT =========\n");
    TEST("Simple percent", "%%");
    TEST("Percent in text", "Hello %% World");
    TEST("Multiple percents", "%%%%%%");

    printf("\n========= MIXED =========\n");
    TEST("All conversions",
        "%c %s %p %d %i %u %x %X %%",
        'A', "Hello", (void *)&x,
        -42, 42, 42u, 255u, 255u);
    TEST("Long sentence",
        "Name: %s | Age: %d | Hex: %X | Char: %c",
        "Lou", 21, 255u, 'Z');
    TEST("No conversions", "Just a normal sentence");
    TEST("Empty format", "");
    TEST("Adjacent conversions", "%d%d%d", 1, 2, 3);
    TEST("Zeros", "%d%i%u%x%X", 0, 0, 0u, 0u, 0u);

    printf("\n========= END OF TESTS =========\n");
    return (0);
}

