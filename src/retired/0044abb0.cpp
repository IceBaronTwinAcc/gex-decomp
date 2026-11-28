extern "C" {
extern char *D_0046116C;
extern char **D_00461120;
void *__cdecl malloc(unsigned int);
void __cdecl free(void *);
unsigned int __cdecl strlen(const char *);
char *__cdecl strcpy(char *, const char *);
void __cdecl FUN_00449D70(int);
void __cdecl sub_0044ABB0(void) {
    char *cursor;
    char **environmentArray;
    unsigned int count;
    unsigned int length;
    count = 0;
    cursor = D_0046116C;
    if (*cursor != 0) {
        do {
            if (*cursor != '=') count++;
            cursor += strlen(cursor) + 1;
        } while (*cursor != 0);
    }
    environmentArray = (char **)malloc(count * 4 + 4);
    D_00461120 = environmentArray;
    if (environmentArray == 0) FUN_00449D70(9);
    cursor = D_0046116C;
    if (*cursor != 0) {
        do {
            length = strlen(cursor) + 1;
            if (*cursor != '=') {
                *environmentArray = (char *)malloc(length);
                if (*environmentArray == 0) FUN_00449D70(9);
                strcpy(*environmentArray, cursor);
                environmentArray++;
            }
            cursor += length;
        } while (*cursor != 0);
    }
    free(D_0046116C);
    D_0046116C = 0;
    *environmentArray = 0;
}
}