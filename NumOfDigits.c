#include <stdio.h>
#include <stdlib.h>
#include <tchar.h>
#include <math.h>

int _tmain(int argc, _TCHAR* argv[]) 
{
	int iNum, iVal,iNumDigits;
    system("cls");
    printf("Input an integer number:\r\n");
    fflush(stdin); fscanf_s(stdin, "%d",&iNum);
    iVal = abs(iNum); iNumDigits = 0;
    while (iVal > 0)
    {
        iVal /= 10;
        iNumDigits++;
    }
    printf("The integer number %d has %d digit(s)\r\n", iNum, iNumDigits);
    fflush(stdin); getc(stdin);
}
