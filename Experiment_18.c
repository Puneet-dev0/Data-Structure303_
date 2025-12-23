#include <stdio.h> 

#include <string.h> 

 

int main() { 

    char a[5][10] = {"apple", "banana", "cat", "dog", "egg"}; 

    char key[10] = "dog"; 

    int low = 0, high = 4, mid; 

    while (low <= high) { 

        mid = (low + high) / 2; 

        if (strcmp(a[mid], key) == 0) { 

            printf("Found at index %d", mid); 

            return 0; 

        } 

        else if (strcmp(a[mid], key) < 0) 

            low = mid + 1; 

        else 

            high = mid - 1; 

    } 

    printf("Not Found"); 

    return 0; 

} 