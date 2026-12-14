#include <stdio.h>
#define ROWS 5
#define COLS 6
#define LIMIT 15


int base = 3;


int main()
{
    int row, col, value, status;


    for(row = 1; row <= ROWS; row++)
    {
        for(col = 1; col <= COLS; col++)
        {
            value = (row * 4) + (col * 2) - base;


            if(value >= LIMIT)
            {
                status = value % 2;


                if(status == 0)
                {
                    printf("Row %d Col %d: Value = %d | HIGH EVEN", row, col, value);
                }
                else
                {
                    printf("Row %d Col %d: Value = %d | HIGH ODD", row, col, value);
                }
            }
            else if(value % 3 == 0)
            {
                printf("Row %d Col %d: Value = %d | DIVISIBLE BY 3", row, col, value);
            }
            else
            {
                printf("Row %d Col %d: Value = %d | NORMAL", row, col, value);
            }


            printf("\n");
        }
    }


    return 0;
}
