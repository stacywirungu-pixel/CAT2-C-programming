/*
name:Stacy Irungu
reg:CT100/G/26175/25
description:prompt user to put intergers
*/
#include <stdio.h>
#include <stdlib.h>

void inputIntegers() {
    FILE *fp = fopen("input.txt", "w");
    if (fp == NULL) {
        printf("Error opening file for writing.\n");
        exit(1);
    }

    int num;
    printf("Enter 10 integers:\n");
    for (int i = 0; i < 10; i++) {
        scanf("%d", &num);
        fprintf(fp, "%d\n", num);
    }

    fclose(fp);
}

void calculateSumAverage() {
    FILE *fp = fopen("input.txt", "r");
    if (fp == NULL) {
        printf("Error opening input file.\n");
        exit(1);
    }

    int num, sum = 0, count = 0;
    while (fscanf(fp, "%d", &num) != EOF) {
        sum += num;
        count++;
    }
    fclose(fp);

    double average = (count > 0) ? (double)sum / count : 0;

    FILE *out = fopen("output.txt", "w");
    if (out == NULL) {
        printf("Error opening output file.\n");
        exit(1);
    }
    fprintf(out, "Sum: %d\nAverage: %.2f\n", sum, average);
    fclose(out);
}

void displayFiles() {
    FILE *fp = fopen("input.txt", "r");
    if (fp == NULL) {
        printf("Error opening input file.\n");
        exit(1);
    }
    printf("\nContents of input.txt:\n");
    int num;
while (fscanf(fp, "%d", &num) != EOF) {
        printf("%d ", num);
    }
    printf("\n");
    fclose(fp);

    FILE *out = fopen("output.txt", "r");
    if (out == NULL) {
        printf("Error opening output file.\n");
        exit(1);
    }
    printf("\nContents of output.txt:\n");
    char ch;
    while ((ch = fgetc(out)) != EOF) {
        putchar(ch);
    }
    printf("\n");
    fclose(out);
}

int main() {
    inputIntegers();
    calculateSumAverage();
    displayFiles();
    return 0;
}
