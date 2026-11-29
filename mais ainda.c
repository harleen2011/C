#include <stdio.h>
#include <locale.h>

int main(void)
{
    setlocale(LC_ALL, "");

    int num;
    char op;
    char* carros[3] = { "Volvo", "BMW", "Mercedes" };

    do {
        printf("Escolhe um numero de 1 a 3:\n");
        scanf_s("%d", &num);

        if (num < 1 || num > 3) {
            printf("Numero errado! Tenta outra vez.\n");
        }
        else {
            printf("Carro: %s\n", carros[num - 1]);
        }

        printf("Queres continuar? (S/N)\n");
        scanf_s(" %c", &op, 1);

    } while (op == 'S' || op == 's');

    return 0;
}
