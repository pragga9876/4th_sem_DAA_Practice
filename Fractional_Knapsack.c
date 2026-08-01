#include <stdio.h>

struct Item
{
    int profit, weight;
    float ratio;
};

int main()
{
    int n, i, j;
    float capacity, totalProfit = 0;

    printf("Enter number of items: ");
    scanf("%d", &n);

    struct Item item[n];

    printf("Enter profit and weight of each item:\n");
    for (i = 0; i < n; i++)
    {
        scanf("%d %d", &item[i].profit, &item[i].weight);
        item[i].ratio = (float)item[i].profit / item[i].weight;
    }

    printf("Enter knapsack capacity: ");
    scanf("%f", &capacity);

    // Sort items in descending order of profit/weight ratio
    for (i = 0; i < n - 1; i++)
    {
        for (j = i + 1; j < n; j++)
        {
            if (item[i].ratio < item[j].ratio)
            {
                struct Item temp = item[i];
                item[i] = item[j];
                item[j] = temp;
            }
        }
    }

    printf("\nSelected Items:\n");

    for (i = 0; i < n; i++)
    {
        if (capacity >= item[i].weight)
        {
            printf("Item %d taken completely\n", i + 1);
            totalProfit += item[i].profit;
            capacity -= item[i].weight;
        }
        else
        {
            float fraction = capacity / item[i].weight;
            printf("Item %d taken %.2f fraction\n", i + 1, fraction);
            totalProfit += item[i].profit * fraction;
            break;
        }
    }

    printf("\nMaximum Profit = %.2f\n", totalProfit);

    return 0;
}
