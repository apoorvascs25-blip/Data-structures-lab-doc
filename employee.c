#include <stdio.h>

#define SIZE 10

int hashTable[SIZE];

void initialize()
{
    int i;
    for(i = 0; i < SIZE; i++)
        hashTable[i] = -1;
}

void insert(int key)
{
    int address, i;

    address = key % SIZE;

    if(hashTable[address] == -1)
    {
        hashTable[address] = key;
        printf("Key %d inserted at address %d\n", key, address);
    }
    else
    {
        printf("Collision occurred at address %d\n", address);

        for(i = 1; i < SIZE; i++)
        {
            address = (key % SIZE + i) % SIZE;

            if(hashTable[address] == -1)
            {
                hashTable[address] = key;
                printf("Key %d inserted at address %d using linear probing\n",
                       key, address);
                return;
            }
        }

        printf("Hash Table is Full. Key %d cannot be inserted\n", key);
    }
}

void display()
{
    int i;

    printf("\nHash Table:\n");
    printf("Address\tKey\n");

    for(i = 0; i < SIZE; i++)
    {
        if(hashTable[i] == -1)
            printf("%d\tEMPTY\n", i);
        else
            printf("%d\t%d\n", i, hashTable[i]);
    }
}

int main()
{
    int n, key, i;

    initialize();

    printf("Enter number of employee records: ");
    scanf("%d", &n);

    printf("Enter the 4-digit employee keys:\n");

    for(i = 0; i < n; i++)
    {
        scanf("%d", &key);
        insert(key);
    }

    display();

    return 0;
}
