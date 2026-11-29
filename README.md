# Домашняя работа 12

## Условие задачи

Напишите программу, которая вычисляет размер основных типов данных в байтах:

1. char
2. short int
3. unsigned short int
4. int
5. unsigned char
6. wchar_t
7. long long int
8. size_t
9. float
10. double
11. signed int

**Запрещается использовать sizeof и константы из limits.h и float.h.**

## 1. Алгоритм и блок-схемы

### Алгоритм:

1. Начало.
2. Подключить необходимые библиотеки:
- **stdio.h** — для вывода результатов.
- **stddef.h** — для использования типов wchar_t и size_t.

3. Объявить массивы из двух элементов для каждого типа данных.

4. Вычислить размер каждого типа данных.

Для этого использовать разницу между адресами двух соседних элементов массива.

Например, для типа int:

```c
(char*)&a[1] - (char*)&a[0]
```

5. Вывести на экран размеры всех типов данных в байтах.

6. Конец.

<img width="1905" height="2760" alt="blok_shema_razmery_tipov" src="https://github.com/user-attachments/assets/e5868bd0-0183-461e-9a60-1b39ff6d2c5e" />


## 2. Реализация программы

```c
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
```

## 3. Результаты работы программы

### Случай 1

Запустим программу на компьютере с Windows 64-bit.

```text
char: 1 байт
short int: 2 байт
unsigned short int: 2 байт
int: 4 байт
unsigned char: 1 байт
wchar_t: 2 байт
long long int: 8 байт
size_t: 8 байт
float: 4 байт
double: 8 байт
signed int: 4 байт
```

### Случай 2

При запуске программы на другой операционной системе некоторые размеры могут отличаться.

Например, тип wchar_t на Linux обычно занимает 4 байта, а на Windows — 2 байта.

Программа самостоятельно определяет размеры типов данных на используемом компьютере.

## 4. Информация о разработчике

**ФИО:** Пьянков Ярослав Олегович
**Группа:** бТИИ-261
