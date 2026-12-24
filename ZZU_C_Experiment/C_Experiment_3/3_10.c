/*
 * 实验三 10: 用 getchar() 分别输入 'A','B','C' 并转换为小写输出。
 *
 * 知识点：getchar、EOF、tolower 和 putchar。
 * 解题思路：用 int 接收字符或 EOF，读取成功后再转成小写。
 * 代码逻辑：用 getchar 跳过输入分隔空白，取三个非空白字符，逐个转换和输出。
 */
#include <stdio.h>
#include <ctype.h>

// getchar 也会读到回车和空格，因此先跳过这些输入分隔符。
static int read_character(void)
{
    int ch;
    do {
        ch = getchar();
    } while (ch != EOF && isspace(ch));
    return ch;
}

int main(void)
{
    int a = read_character(); // 用 int 保存字符值，同时能区分 EOF。
    int b = read_character();
    int c = read_character();
    if (a == EOF || b == EOF || c == EOF)
    {
        fputs("Input error: expected three characters\n", stderr);
        return 1;
    }
    putchar(tolower(a));
    putchar('\n');
    putchar(tolower(b));
    putchar('\n');
    putchar(tolower(c));
    putchar('\n');
    return 0;
}
