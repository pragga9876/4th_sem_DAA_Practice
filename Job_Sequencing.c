#include <stdio.h>

struct Job
{
    int id;
    int deadline;
    int profit;
};

int main()
{
    int n, i, j;

    printf("Enter number of jobs: ");
    scanf("%d", &n);

    struct Job job[n], temp;

    printf("Enter Job ID, Deadline and Profit:\n");
    for (i = 0; i < n; i++)
    {
        scanf("%d %d %d", &job[i].id, &job[i].deadline, &job[i].profit);
    }

    // Sort jobs in descending order of profit
    for (i = 0; i < n - 1; i++)
    {
        for (j = i + 1; j < n; j++)
        {
            if (job[i].profit < job[j].profit)
            {
                temp = job[i];
                job[i] = job[j];
                job[j] = temp;
            }
        }
    }

    int slot[20] = {0};
    int totalProfit = 0;

    printf("\nSelected Jobs:\n");

    for (i = 0; i < n; i++)
    {
        for (j = job[i].deadline; j > 0; j--)
        {
            if (slot[j] == 0)
            {
                slot[j] = job[i].id;
                totalProfit += job[i].profit;
                printf("Job %d at slot %d\n", job[i].id, j);
                break;
            }
        }
    }

    printf("\nMaximum Profit = %d\n", totalProfit);

    return 0;
}
