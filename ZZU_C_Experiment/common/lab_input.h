#ifndef ZZU_LAB_INPUT_H
#define ZZU_LAB_INPUT_H

#include <ctype.h>
#include <errno.h>
#include <limits.h>
#include <stdio.h>
#include <stdlib.h>

/* 逐字节读入一个完整的输入词：跳过分隔空白、限制长度，并消费溢出的字符。 */
static inline int lab_read_int(int *value)
{
    char token[64];
    size_t length = 0;
    int ch;
    int fits = 1;

    do {
        ch = getchar();
    } while (ch != EOF && isspace(ch));
    if (ch == EOF)
        return 0;

    do {
        if (length + 1 < sizeof token && ch != '\0')
            token[length++] = (char)ch;
        else
            fits = 0;
        ch = getchar();
    } while (ch != EOF && !isspace(ch));
    if (!fits)
        return 0;
    token[length] = '\0';

    // strtol 检查完整数字和溢出情况；确认 int 范围后再转换。
    char *end;
    errno = 0;
    long parsed = strtol(token, &end, 10);
    if (end == token || *end != '\0' || errno == ERANGE ||
        parsed < INT_MIN || parsed > INT_MAX)
        return 0;
    *value = (int)parsed;
    return 1;
}

#endif
