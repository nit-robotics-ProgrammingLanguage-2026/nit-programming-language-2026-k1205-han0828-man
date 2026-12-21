#include <stdio.h>

int main(void)
{
    int M, n, k, h;
    int used[100] = {0};
    int collisions = 0;
    int used_count = 0;

    scanf("%d %d", &M, &n);

    for (int i = 0; i < n; i++)
    {
        scanf("%d", &k);
        h = k % M;

        if (used[h] == 0)
        {
            used[h] = 1;
            used_count++;
        }
        else
        {
            collisions++;
        }
    }

    printf("collisions=%d used=%d\n", collisions, used_count);

    return 0;
}