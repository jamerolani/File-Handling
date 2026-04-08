#include <stdio.h>
#include "function.h"
int main(){
    int option;
    printf("---Menu---\n");
    printf("\n1. Show Product");
    printf("\n2. Create Product");
    printf("\n3. Delete Product");
    printf("\n4. Edit Product");
    printf("\n5. Exit");
    printf("\nEnter choice: ");
    scanf("%d", &option);

    switch (option)
    {
    case 1:
       displayproduct();
       break;
    }

    return 0;
}
