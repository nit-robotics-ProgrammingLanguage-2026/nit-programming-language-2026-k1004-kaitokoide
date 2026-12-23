
#include <stdio.h>

int main(void)
{
    int matrix[3][3];
    int row, col;

    // 3行3列の行列に9個の整数を読み込む
    for (row = 0; row < 3; row++)
    {
        for (col = 0; col < 3; col++)
        {
            scanf("%d", &matrix[row][col]);
        }
    }

    // 行と列を入れ替えて転置行列を出力する
    for (row = 0; row < 3; row++)
    {
        for (col = 0; col < 3; col++)
        {
            printf("%d", matrix[col][row]);

            if (col < 2)
            {
                printf(" ");
            }
        }
        printf("\n");
    }

    return 0;
}
