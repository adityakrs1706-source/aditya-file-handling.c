#include <stdio.h>
int main() {
    FILE *file = fopen("students.txt", "w");
    if (file == NULL) {
        printf("Error opening file!\n");
        return 1;
    }
    fprintf(file, "Name\tMarks\n");
    fprintf(file, "Alice\t85\n");
    fprintf(file, "Bob\t90\n");
    fprintf(file, "Charlie\t78\n");
    fclose(file);
    return 0;
}
            