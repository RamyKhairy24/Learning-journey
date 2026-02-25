#include <stdio.h>

#define BRANCHES 2
#define MONTHS 12

void enterSales(float sales[BRANCHES][MONTHS]) {
    for (int i = 0; i < BRANCHES; i++) {
        for (int j = 0; j < MONTHS; j++) {
            printf("Enter sales for Branch %d Month %d: ", i + 1, j + 1);
            scanf("%f", &sales[i][j]);
        }
    }
}

float totalSales(float sales[BRANCHES][MONTHS]) {
    float total = 0;
    for (int i = 0; i < BRANCHES; i++)
        for (int j = 0; j < MONTHS; j++)
            total += sales[i][j];
    return total;
}

void percentageShare(float sales[BRANCHES][MONTHS]) {
    float total = totalSales(sales);
    for (int i = 0; i < BRANCHES; i++) {
        float branchTotal = 0;
        for (int j = 0; j < MONTHS; j++)
            branchTotal += sales[i][j];
        printf("Branch %d: %.2f%%\n", i + 1, (branchTotal / total) * 100);
    }
}

void peakSalesMonth(float sales[BRANCHES][MONTHS]) {
    int peakMonth = 0;
    float monthlyTotal[MONTHS] = {0};
    for (int j = 0; j < MONTHS; j++)
        for (int i = 0; i < BRANCHES; i++)
            monthlyTotal[j] += sales[i][j];

    for (int j = 1; j < MONTHS; j++)
        if (monthlyTotal[j] > monthlyTotal[peakMonth])
            peakMonth = j;

    printf("Peak sales month: %d\n", peakMonth + 1);
}

void sortBranchesByMonth(float sales[BRANCHES][MONTHS], int month) {
    int index[BRANCHES];
    for (int i = 0; i < BRANCHES; i++)
        index[i] = i;

    for (int i = 0; i < BRANCHES - 1; i++) {
        for (int j = 0; j < BRANCHES - i - 1; j++) {
            if (sales[index[j]][month] < sales[index[j + 1]][month]) {
                int temp = index[j];
                index[j] = index[j + 1];
                index[j + 1] = temp;
            }
        }
    }

    printf("Branches sorted by sales in month %d:\n", month + 1);
    for (int i = 0; i < BRANCHES; i++)
        printf("Branch %d: %.2f\n", index[i] + 1, sales[index[i]][month]);
}

void sortMonthsByBranch(float sales[BRANCHES][MONTHS], int branch) {
    int index[MONTHS];
    for (int i = 0; i < MONTHS; i++)
        index[i] = i;

    for (int i = 0; i < MONTHS - 1; i++) {
        for (int j = 0; j < MONTHS - i - 1; j++) {
            if (sales[branch][index[j]] < sales[branch][index[j + 1]]) {
                int temp = index[j];
                index[j] = index[j + 1];
                index[j + 1] = temp;
            }
        }
    }

    printf("Months sorted by sales for Branch %d:\n", branch + 1);
    for (int i = 0; i < MONTHS; i++)
        printf("Month %d: %.2f\n", index[i] + 1, sales[branch][index[i]]);
}

int main() {
    float sales[BRANCHES][MONTHS];
    int choice;
    enterSales(sales);

    do {
        printf("\n1. Total Sales\n2. Percentage Share\n3. Peak Sales Month\n4. Sort Branches by Month\n5. Sort Months by Branch\n6. Exit\nChoice: ");
        scanf("%d", &choice);
        if (choice == 1)
            printf("Total Sales: %.2f\n", totalSales(sales));
        else if (choice == 2)
            percentageShare(sales);
        else if (choice == 3)
            peakSalesMonth(sales);
        else if (choice == 4) {
            int month;
            printf("Enter month (1-12): ");
            scanf("%d", &month);
            sortBranchesByMonth(sales, month - 1);
        }
        else if (choice == 5) {
            int branch;
            printf("Enter branch (1-5): ");
            scanf("%d", &branch);
            sortMonthsByBranch(sales, branch - 1);
        }
    } while (choice != 6);

    return 0;
}
