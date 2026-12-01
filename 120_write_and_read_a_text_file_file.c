#include <stdio.h>

int main() {
    char line[100];
    FILE *fp = fopen("data.txt", "w");
    if (fp == NULL) return 1;
    fprintf(fp, "Hello BTech CSE & AI!\n");
    fclose(fp);

    fp = fopen("data.txt", "r");
    if (fp == NULL) return 1;
    fgets(line, sizeof(line), fp);
    printf("File content: %s", line);
    fclose(fp);
    return 0;
}
