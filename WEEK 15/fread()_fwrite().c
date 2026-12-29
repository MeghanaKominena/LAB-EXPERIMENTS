//Write and read text into binary file using fread() and fwrite()
#include <stdio.h>
#include <string.h>

int main() {
    FILE *fp;
    char writeStr[] = "Binary File Data";
    char readStr[50];

    fp = fopen("data.bin", "wb");
    fwrite(writeStr, sizeof(char), strlen(writeStr) + 1, fp);
    fclose(fp);

    fp = fopen("data.bin", "rb");
    fread(readStr, sizeof(char), sizeof(readStr), fp);
    printf("Read from binary file: %s\n", readStr);
    fclose(fp);

    return 0;
}
