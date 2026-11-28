#include <stdio.h>

int main() {
    FILE *src, *dest;
    char src_name[100], dest_name[100];
    char ch;

    printf("Enter source filename: ");
    scanf("%s", src_name);
    printf("Enter destination filename: ");
    scanf("%s", dest_name);

    src = fopen(src_name, "r");
    if (src == NULL) {
        printf("Cannot open source file!\n");
        return 1;
    }

    dest = fopen(dest_name, "w");
    if (dest == NULL) {
        printf("Cannot open destination file!\n");
        fclose(src);
        return 1;
    }

    while ((ch = fgetc(src)) != EOF) {
        fputc(ch, dest);
    }

    fclose(src);
    fclose(dest);

    printf("File copied successfully.\n");
    return 0;
}
