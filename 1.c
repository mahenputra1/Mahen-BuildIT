#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {

    int n;
    scanf("%d", &n);
    
    int arr[n];
    for(int i = 0; i < n; i++){
        scanf("%d", &arr[i]);
    }
    
    int max = arr[0];
    for(int i = 1; i < n; i++){
        if(arr[i] > max)
             max = arr[i];
    }
   
    int count = 0;
    float total = 0;
    for(int i = 0; i < n; i++){
        total += arr[i];
        if(arr[i] == max)
            count++;
    }
    
    printf("Max : %d\n", max);
    printf("Count : %d\n", count);
    printf("days : ");
        for(int i = 0; i < n; i++){
            if(arr[i] == max)
                printf("%d ", i + 1);
        }
    
    float percentage = ((max*count)/total)*100;
    printf("\nPercentage : %.3f%%", percentage);
    
    return 0;
}
