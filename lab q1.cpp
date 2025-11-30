#include <stdio.h>
#include <stdlib.h>

int main() {
    int n;
    float *vectorA, *vectorB;
    float dotProduct = 0;

    // Step 1: Number of nutritional attributes
    printf("Enter the number of nutritional attributes: ");
    scanf("%d", &n);

    // Step 2: Dynamically allocate memory for two vectors
    vectorA = (float*) malloc(n * sizeof(float));
    vectorB = (float*) malloc(n * sizeof(float));

    if(vectorA == NULL || vectorB == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
    }

    // Step 3: Input vector values
    printf("\nEnter values for Food Item 1:\n");
    for(int i = 0; i < n; i++) {
        printf("Attribute %d: ", i+1);
        scanf("%f", &vectorA[i]);
    }

    printf("\nEnter values for Food Item 2:\n");
    for(int i = 0; i < n; i++) {
        printf("Attribute %d: ", i+1);
        scanf("%f", &vectorB[i]);
    }

    // Step 4: Compute dot product
    for(int i = 0; i < n; i++) {
        dotProduct += vectorA[i] * vectorB[i];
    }

    // Step 5: Store dot product in a single-element array (optional)
    float *dotArray = (float*) malloc(sizeof(float));
    *dotArray = dotProduct;

    // Step 6: Display similarity
    printf("\nDot Product: %.2f\n", *dotArray);

    if(*dotArray > 50)
        printf("Similarity: Highly similar\n");
    else if(*dotArray >= 20)
        printf("Similarity: Moderately similar\n");
    else
        printf("Similarity: Low similarity\n");

    // Free allocated memory
    free(vectorA);
    free(vectorB);
    free(dotArray);

    return 0;
}

