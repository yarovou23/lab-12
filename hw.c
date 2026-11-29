#include <stdio.h>
#include <stddef.h>

int main()
{
    char a[2];
    short int b[2];
    unsigned short int c[2];
    int d[2];
    unsigned char e[2];
    wchar_t f[2];
    long long int g[2];
    size_t h[2];
    float i[2];
    double j[2];
    signed int k[2];

    printf("char: %d байт\n", (int)((char*)&a[1] - (char*)&a[0]));

    printf("short int: %d байт\n", (int)((char*)&b[1] - (char*)&b[0]));

    printf("unsigned short int: %d байт\n", (int)((char*)&c[1] - (char*)&c[0]));

    printf("int: %d байт\n", (int)((char*)&d[1] - (char*)&d[0]));

    printf("unsigned char: %d байт\n", (int)((char*)&e[1] - (char*)&e[0]));

    printf("wchar_t: %d байт\n", (int)((char*)&f[1] - (char*)&f[0]));

    printf("long long int: %d байт\n", (int)((char*)&g[1] - (char*)&g[0]));

    printf("size_t: %d байт\n", (int)((char*)&h[1] - (char*)&h[0]));

    printf("float: %d байт\n", (int)((char*)&i[1] - (char*)&i[0]));

    printf("double: %d байт\n", (int)((char*)&j[1] - (char*)&j[0]));

    printf("signed int: %d байт\n", (int)((char*)&k[1] - (char*)&k[0]));

    return 0;
}
