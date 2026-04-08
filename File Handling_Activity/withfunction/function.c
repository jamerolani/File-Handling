#include <stdio.h>
#include <string.h>
#include "function.h"

void displayproduct(){
    FILE *fp;
    char product[100];
    fp = fopen("product.txt", "r");
    if (fp == NULL)
    {
        printf("No Product!\n");
        return;
    }
    printf("---Stored Products---");
    while (fscanf(fp, "%s" ,product) !=EOF)
    {
        fprintf(fp, "%s\n", product);
    }
    fclose(fp);
}
void inputproduct(){
    FILE *fp;
    char product [100];
    char choice;
    fp = fopen("product.txt", "a");
    if (fp == NULL)
    {
        printf("no product! \n");
        return;
    }
    do
    {
        printf("Enter product: ");
        scanf("%s", product);
        fprintf(fp,"%s\n", product);
        printf("Do you want to add more product? (Y/N)");
        scanf(" %c", &choice);
    } while (choice == 'Y' || choice == 'y');
    fclose(fp);
    printf("product added!\n");
}
