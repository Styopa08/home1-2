// HOMEWORK1
#include <stdio.h>

int main () {
	int a = 0; 
	int b = 0;

	char* p = (char*) &a;
	char* p1 =(char*) &b;
	int c = *(p + 1) = 12;
	int e = *(p1 + 2) = 24;
	int d = c + e;
	int u = *(p + 3) = d;
	printf("%d \n", u);

	printf("%d \n", a);
	printf("%d \n", b);
	printf("%d \n", a + b);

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
