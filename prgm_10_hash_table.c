/* Program 10: Hash table with linear probing to resolve collisions
   (hash function: H(K) = K mod m) */
#include <stdio.h>
#define MAX 50

int table[MAX];
int m;

void insert(int key)
{
    int index, i, count = 0;

    index = key % m;
    for (i = 0; i < m; i++)
    {
        if (table[index] == -1)         /* empty slot found */
        {
            table[index] = key;
            if (count == 0)
                printf("Key %d placed directly at %d\n", key, index);
            else
                printf("Key %d collided %d time(s), placed at %d\n", key, count, index);
            return;
        }
        index = (index + 1) % m;        /* linear probing */
        count++;
    }
    printf("Key %d cannot be inserted: table is full\n", key);
}

int main()
{
    int n, i, keys[MAX];

    printf("Enter size of hash table (m): ");
    scanf("%d", &m);
    for (i = 0; i < m; i++)
        table[i] = -1;                  /* -1 means empty */

    printf("Enter number of records (N): ");
    scanf("%d", &n);
    printf("Enter the %d keys: ", n);

    for (i = 0; i < n; i++)
        scanf("%d", &keys[i]);

    printf("\n");
    for (i = 0; i < n; i++)
        insert(keys[i]);

    printf("\nHash Table\n");
    printf("----------\n");
    for (i = 0; i < m; i++)
    {
        if (table[i] == -1)
            printf("[%2d] -> empty\n", i);
        else
            printf("[%2d] -> %d\n", i, table[i]);
    }
    return 0;
}
