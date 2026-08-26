#include <stdio.h>
#include <string.h>

#define MAX_CROPS 100 //everywhere that has max_crops will be replaced with 100 
#define MAX_NAME_LENGTH 50 //everywhere that has max_name_length will be replaced with 50

float calculateProfit(float revenue, float cost) { 
    return revenue - cost; 
}

int main() {
    int numCrops, i, topCount = 0;
    char cropNames[MAX_CROPS][MAX_NAME_LENGTH];
    float cost[MAX_CROPS], revenue[MAX_CROPS], profit[MAX_CROPS]; 
    float totalProfit = 0.0, maxProfit;

    //Get number of crops
    printf("Enter number of crops (max %d): ", MAX_CROPS);
    scanf("%d", &numCrops);

    if (numCrops <= 0 || numCrops > MAX_CROPS) {
        printf("Invalid number of crops. Must range from 1 to %d.\n", MAX_CROPS);
        return 1;
    }

    // Input crop data
    for (i = 0; i < numCrops; i++) { 
        printf("\nEnter name of crop %d: ", i + 1); 
        scanf("%s", cropNames[i]);

        // Ensure positive production cost
        do {
            printf("Enter production cost for %s: ", cropNames[i]);
            scanf("%f", &cost[i]);
            if (cost[i] <= 0)
                printf("Production cost must be positive.\n");
        } while (cost[i] <= 0);

        // Ensure non-negative revenue
        do {
            printf("Enter revenue for %s: ", cropNames[i]);
            scanf("%f", &revenue[i]);
            if (revenue[i] < 0)
                printf("Revenue must not be negative.\n");
        } while (revenue[i] < 0);

        // Compute profit using function
        profit[i] = calculateProfit(revenue[i], cost[i]);
    }

    //Display profit per crop and total profit
    printf("\n--- Crop Profit Report ---\n");
    for (i = 0; i < numCrops; i++) {
        if (profit[i] < 0)
            printf("%s: %.2f (Loss)\n", cropNames[i], profit[i]);
        else
            printf("%s: %.2f\n", cropNames[i], profit[i]);
        totalProfit += profit[i];
    }

    printf("\nTotal Profit: %.2f\n", totalProfit);

    //Find top earning crop(s)
    maxProfit = profit[0];
    for (i = 1; i < numCrops; i++) {
        if (profit[i] >= maxProfit) {
            maxProfit = profit[i];
        }
    }

    printf("\nTop-Earning Crop(s):\n");
    for (i = 0; i < numCrops; i++) {
        if (profit[i] == maxProfit) {
            if (profit[i] >= 0) {
                printf("%s with profit %.2f\n", cropNames[i], profit[i]);
            } else {
                printf("%s with profit %.2f (Loss)\n", cropNames[i], profit[i]);
            }
            topCount++; 
        }
    }

    if (topCount > 1) 
        printf("Note: Multiple crops were top earners.\n"); 

    return 0;
}