#include <stdio.h>
#include <string.h>

int main() {

    int i = 1;

    char code1[100];   // 指令(int、float、double、char、for)
    char code2[100];   // 變數名稱
    char code3[100];   // 數值或起始值
    char code4[100];   // 結束值
    char forcode1[100];
    char forcode2[100];

    printf("main.c\n\n");

    printf("%d ~ ", i);
    scanf("%99s", code1);
    i++;

    // ---------- 變數設定 ----------
    if (strcmp(code1, "int") == 0 ||
        strcmp(code1, "float") == 0 ||
        strcmp(code1, "double") == 0 ||
        strcmp(code1, "char") == 0)
    {
        printf("%d ~ ", i);
        scanf("%99s", code2);
        i++;

        printf("%d ~ ", i);
        scanf("%99s", code3);
        i++;

        printf("%d ~ 已將%s變數 %s 設為 %s\n",
               i, code1, code2, code3);
    }

    // ---------- for 迴圈 ----------
    else if (strcmp(code1, "for") == 0)
    {
        printf("%d ~ ", i);
        scanf("%99s", code2);
        i++;

        printf("%d ~ ", i);
        scanf("%99s", code3);
        i++;

        printf("%d ~ ", i);
        scanf("%99s", code4);
        i++;

        printf("%d ~ 已建立for迴圈\n", i);
        i++;
        
        printf("%d ~ for(int %s = %s; %s <= %s; %s++) {\n", i,code2, code3, code2, code4, code2);
        i++;
        
        printf("%d ~    ", i);
        scanf("%99s", forcode1);
        i++;
        while(1) {
        if (strcmp(forcode1, "int") == 0) {
            printf("%d ~    ", i);
            scanf("%99s", forcode2);
        }
        else if (strcmp(forcode1, "end") == 0) {
            break;
        }
        }
        printf("%d ~ }\n", i);
    }

    // ---------- 錯誤 ----------
    else
    {
        printf("%d ~ error\n", i);
    }

    return 0;
}
