// HOMEWORK1

#include <stdio.h>

int main()
{
    int a = 123456;
    int b = 987654;

    unsigned char *p = (unsigned char *)&a;
    unsigned char *p1 = (unsigned char *)&b;

    for (int i = 0; i < 4; i++)
    {
        printf("%p \n", (p + i));
        printf("%p \n", (p1 + i));
    }

    printf("%d %d \n", p[1], p1[2]);
    int c = p[1] + p1[2];
    printf("%d \n", c);
    printf("%d \n", p[3]);
    p[3] = c;
    printf("%d \n", p[3]);
}

//HOMEWORK2

#include <stdio.h>
#include <stdint.h>
#include <stdlib.h>

int main()
{
    int size = 1;
    int b = (size + 7) / 8;
    uint8_t *a = calloc(b, sizeof(uint8_t));
    uint8_t byte_index = 0;
    uint8_t bit_index = 0;

    if (a == NULL)
    {
        printf(" null");
    }
    else
    {
        printf("is not NULL");
    }
    a[0] |= 1 << 3;
    a[0] &= ~(1 << 3);
    a[0] ^= (1 << 3);
    a[0] & (1 << 3);
    a[byte_index] |= (1 << bit_index);
    a[byte_index] &= ~(1 << bit_index);
    a[byte_index] ^= (1 << bit_index);

    free(a);
}
