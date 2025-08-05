#include <stdio.h>
#include <stdlib.h>

int main() {
    FILE *fp;
    char ch;

    // 1. CREATE & WRITE TO FILE
    fp = fopen("filename.txt", "w"); 
    if (fp == NULL) {
        printf("Error creating file!\n");
        exit(1);
    }
    fprintf(fp, "==============================\n");
    fprintf(fp, "        DAILY JOURNAL          \n");
    fprintf(fp, "==============================\n\n");
    fprintf(fp, "Today I learned about file handling in C.\n");
    fprintf(fp, "It allows creating, reading, writing ");
    fprintf(fp, "and appending data to files.\n");
    fclose(fp);
    printf("Journal created successfully in filename.txt.\n\n");

    // 2. READ FILE CONTENT
    fp = fopen("filename.txt", "r"); 
    if (fp == NULL) {
        printf("Error opening file for reading!\n");
        exit(1);
    }
    printf("Reading today's journal:\n");
    while ((ch = fgetc(fp)) != EOF) {
        putchar(ch);
    }
    fclose(fp);
    printf("\n\n");

    // 3. APPEND EXTRA NOTES
    fp = fopen("filename.txt", "a"); 
    if (fp == NULL) {
        printf("Error opening file for appending!\n");
        exit(1);
    }
    fprintf(fp, "\nNotes:\n");
    fprintf(fp, "- Practice more coding problems.\n");
    fprintf(fp, "- Revise pointers and structures.\n");
    fprintf(fp, "- Plan tomorrow's study schedule.\n");
    fclose(fp);
    printf("Extra notes appended successfully.\n\n");

    // 4. READ AGAIN TO SHOW FINAL CONTENT
    fp = fopen("filename.txt", "r"); 
    if (fp == NULL) {
        printf("Error reopening file for reading!\n");
        exit(1);
    }
    printf("Final journal content:\n");
    while ((ch = fgetc(fp)) != EOF) {
        putchar(ch);
    }
    fclose(fp);

    return 0;
}