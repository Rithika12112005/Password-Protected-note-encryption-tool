#include <stdio.h>
#include <string.h>
#include "encrypt.h"

#define PASSWORD "rithika"

int encryptFile(char *inputFile, char *outputFile)
{
    FILE *in, *out;
    int ch;
    int i;
    NoteInfo info;

    printf("Enter Password : ");
    scanf("%49s", info.password);

    /* Validate password */
    if(strcmp(info.password, PASSWORD) != 0)
    {
        printf("Wrong Password\n");
        return FAILURE;
    }

    info.key = info.password[0];

    in= fopen(inputFile, "r");
    if(in == NULL)
    {
        printf("Cannot open input file\n");
        return FAILURE;
    }

    out = fopen(outputFile, "w");
    if(out == NULL)
    {
        printf("Cannot create output file\n");
        fclose(in);
        return FAILURE;
    }
    for(i=0;info.password[i]!='\0';i++)
    {
     fputc(info.password[i]^info.password[0],out);
    }
     fputc('\n',out);
    /* Encrypt only file content */
    while((ch = fgetc(in)) != EOF)
    {
        fputc(ch ^ info.key, out);
    }

    fclose(in);
    fclose(out);

    printf("Encryption Successful\n");
    return SUCCESS;
}

int decryptFile(char *inputFile, char *outputFile)
{
    FILE *in, *out;
    int ch;
    NoteInfo info;

    printf("Enter Password : ");
    scanf("%49s", info.password);

    // Validate password
    if(strcmp(info.password, PASSWORD) != 0)
    {
        printf("Wrong Password\n");
        return FAILURE;
    }

    info.key = info.password[0];

    in = fopen(inputFile, "r");
    if(in == NULL)
    {
        printf("Cannot open encrypted file\n");
        return FAILURE;
    }

    out= fopen(outputFile, "w");
    if(out == NULL)
    {
        printf("Cannot create output file\n");
        fclose(in);
        return FAILURE;
    }
    while((ch = fgetc(in)) != EOF)
    {
    if(ch == '\n')
        break;
    }

    /* Decrypt only file content */
    while((ch = fgetc(in)) != EOF)
    {
        fputc(ch ^ info.key, out);
    }

    fclose(in);
    fclose(out);

    printf("Decryption Successful\n");
    return SUCCESS;
}
