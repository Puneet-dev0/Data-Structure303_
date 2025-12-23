#include <stdio.h> 

 

void towelofhanaoi(int n, char A, char B, char C) { 

    if (n == 1) { 

        printf("Move disk 1 from %c to %c\n", A, C); 

        return; 

    } 

    towelofhanaoi(n - 1, A, C, B); 

    printf("Move disk %d from %c to %c\n", n, A, C); 

    towelofhanaoi(n - 1, B, A, C); 

} 

 

int main() { 

    towelofhanaoi(3, 'A', 'B', 'C'); 

    return 0; 

}