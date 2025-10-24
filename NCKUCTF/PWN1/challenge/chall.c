#include <stdio.h>
#include <stdlib.h>
#include <string.h>

char flag[100];

void vuln() {
    char buf[200];
    char *leak = flag; 

    printf("Your input: ");
    fgets(buf, sizeof(buf), stdin);
    printf(buf);  
}

int main() {
    FILE *f = fopen("flag.txt", "r");
    if (!f) {
        puts("Missing flag.txt!");
        exit(1);
    }
    fgets(flag, sizeof(flag), f);
    fclose(f);

    setvbuf(stdout, NULL, _IONBF, 0);
    vuln();
    return 0;
}
