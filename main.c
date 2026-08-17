#include <stdio.h>
#include <string.h>
#include "encrypt.h"
#define SUCCESS 1
#define FAILURE 0
int main(int argc, char *argv[])
{
    int result;

    if(argc != 4)
    {
        printf("Usage:\n");
        printf("./a.out e input.txt encrypted.enc\n");
        printf("./a.out d encrypted.enc output.txt\n");
        return 1;
    }

    if(strcmp(argv[1], "e") == 0)
    {
        result = encryptFile(argv[2], argv[3]);

        if(result == SUCCESS)
            printf("Encryption Completed! Data Safe!\n");
        else
            printf("Encryption Failed\n");
    }
    else if(strcmp(argv[1], "d") == 0)
    {
        result = decryptFile(argv[2], argv[3]);

        if(result == SUCCESS)
            printf("Decryption Completed! Data Reterived!\n");
        else
            printf("Decryption Failed\n");
    }
    else
    {
        printf("Invalid Option\n");
        printf("Use e for Encryption\n");
        printf("Use d for Decryption\n");
    }

    return 0;
}
