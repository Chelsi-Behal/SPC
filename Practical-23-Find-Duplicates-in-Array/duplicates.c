#include <stdio.h>

int main(void)
{
    int n, arr[100], visited[100] = {0}, found = 0;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter %d integers: ", n);
    for (int i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    printf("\nDuplicate elements:\n");
    for (int i = 0; i < n; i++) {
        if (visited[i])
            continue;
        int count = 1;
        for (int j = i + 1; j < n; j++) {
            if (arr[i] == arr[j]) {
                count++;
                visited[j] = 1;
            }
        }
        if (count > 1) {
            printf("%d appears %d times\n", arr[i], count);
            found = 1;
        }
    }

    if (!found)
        printf("No duplicates found\n");
    return 0;
}
