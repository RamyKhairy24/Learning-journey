#include <stdio.h>

#define NUM_STORES 15
#define DAYS_IN_WEEK 7

void calculateSales(float sales[NUM_STORES][DAYS_IN_WEEK], float percentages[NUM_STORES]) {
    float total = 0;
    float storeTotals[NUM_STORES] = {0};
    
    for (int i = 0; i < NUM_STORES; i++) {
        for (int j = 0; j < DAYS_IN_WEEK; j++) {
            storeTotals[i] += sales[i][j];
        }
        total += storeTotals[i];
    }
    
    for (int i = 0; i < NUM_STORES; i++) {
        percentages[i] = total > 0 ? (storeTotals[i] / total) * 100 : 0;
    }
}

int main() {
    float sales[NUM_STORES][DAYS_IN_WEEK];
    float percentages[NUM_STORES];
    
    for (int i = 0; i < NUM_STORES; i++) {
        for (int j = 0; j < DAYS_IN_WEEK; j++) {
            scanf("%f", &sales[i][j]);
        }
    }
    
    calculateSales(sales, percentages);
    
    for (int i = 0; i < NUM_STORES; i++) {
        printf("Store %d: %.2f%%\n", i+1, percentages[i]);
    }
    
    return 0;
}