#include <stdio.h>

int main()
{
    int dia, mes,an,dias_mes;

    scanf_s("%i", &dia);
    scanf_s("%i", &mes);
    scanf_s("%i", &an);

    if (mes == 2)
    {
        if (an % 400 == 0 || (an % 4 == 0 && an % 100 != 0))
        {
            dias_mes = 29;
        }
        else
        {
            dias_mes = 28;
        }
    }
    else
    {
        if (mes == 4 || mes == 6 || mes == 9 || mes == 11)
        {
            dias_mes = 30;
        }
        else
        {
            dias_mes = 31;
        }
    }

    if (an == 1582 && mes == 10 && dia == 4)
    {
        dia = 15;
    }
    else
    {
        if (dia < dias_mes)
        {
            dia = dia + 1;
        }
        else
        {
            dia = 1;
            if (mes < 12)
            {
                mes = mes + 1;
            }
            else
            {
                mes = 1;
                an = an + 1;
            }
        }
    }

    printf("%2i %2i %4i", dia, mes, an);

    return 0;
}