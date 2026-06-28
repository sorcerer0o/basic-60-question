#include <stdio.h>

int sum_nibbles(unsigned short n, int nibbles[4])
{
    int sum = 0;
    for (int i = 0; i < 4; i++)
    {
        nibbles[i] = (n >> (12 - 4 * i)) & 0xF;
        sum += nibbles[i];
    }
    return sum;
}

void print_binary(unsigned short n)
{
    for (int i = 15; i >= 0; i--)
        printf("%d", (n >> i) & 1);
}

int main()
{
    char bin[17];
    unsigned short n = 0;
    int nibbles[4];

    printf("Enter a 16-bit binary number: ");
    scanf("%16s", bin);

    for (int i = 0; i < 16; i++)
        n = (n << 1) | (bin[i] - '0');

    printf("Decimal: %u\n", n);
    printf("Binary:  ");
    print_binary(n);
    printf("\n");

    int sum = sum_nibbles(n, nibbles);

    for (int i = 0; i < 4; i++)
    {
        for (int j = 3; j >= 0; j--)
            printf("%d", (nibbles[i] >> j) & 1);
        printf("(%d)", nibbles[i]);
        if (i < 3) printf("+");
    }
    printf("=%d\n", sum);

    return 0;
}
