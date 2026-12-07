#include <stdio.h>

#define SIZE 10

int main()
{
    int HT[SIZE], n, key, address, i;

    // Initialize hash table with -1
    for(i = 0; i < SIZE; i++)
        HT[i] = -1;

    printf("Enter number of employee records: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        printf("Enter 4-digit employee key: ");
        scanf("%d", &key);

        // Hash function (Remainder method)
        address = key % SIZE;

        // Linear probing for collision
        while(HT[address] != -1)
        {
            address = (address + 1) % SIZE;
        }

        HT[address] = key;
    }

    // Display hash table
    printf("\nHash Table:\n");
    printf("Address\tKey\n");

    for(i = 0; i < SIZE; i++)
    {
        printf("%d\t%d\n", i, HT[i]);
    }

    return 0;
}
