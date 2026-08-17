#ifndef TYPES_H
#define TYPES_H
typedef enum
{
    FAILURE,
    SUCCESS
} Result;
typedef struct
{
    char password[50];
    char key;
}NoteInfo;

#endif
