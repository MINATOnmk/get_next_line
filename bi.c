
#include <stdio.h>

// Function that convert Decimal to binary
void decToBinary(int n)
{

    for (int i = 31; i >= 0; i--)
    {
        int k = n >> i;
        if (k & 1)
              printf("1");
        else printf("0");
        if (i % 8== 0)
            printf(" ");
    }
}
int main()
{
    int n = 10;

    decToBinary(n);
}
