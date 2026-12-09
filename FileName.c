#define _CRT_SECURE_NO_WARNINGS
#include <locale.h>
#include <stdio.h>

float area_square(float a) //площадь квадрата
{
	return a * a;
}
void print_definition(void)
{
    printf("Квадрат - это четырёхугольник, у которого все стороны\n");
    printf("равны и все углы прямые (по 90 градусов).\n");
    printf("Площадь квадрата: S = a * a, где a - длина стороны.\n");
}
void draw_square(int a, char ch)
{
    int i, j;
    for (i = 0; i < a; i++) {          // i - номер строки
        for (j = 0; j < a; j++) {      // j - номер символа в строке
            printf("%c ", ch);
        }
        printf("\n");
    }
}
int get_side(void)
{
    int a;
    do {
        printf("Введите сторону квадрата (целое чило >0): ");
        scanf("%d", &a);
    } while (a <= 0);
    return a;
}
int compare_square(int a, int b)
{
    return a * a - b * b;
}
 
int main() {
    int choice; //выбор пункта
    int side;  //сторона квадрата
    int side2;  //сторона второго квадрата для сравнения
    int diff;  //разница площадей
    char symbol;  //символ для рисования
     
    setlocale(LC_ALL, ".UTF-8");

    do {
        printf("\n===== МЕНЮ (фигура: квадрат) =====\n");
        printf("1 - рассчитать площадь\n");
		 printf("2 - вывести определение фигуры\n");
        printf("3 - нарисовать фигуру\n");
        printf("4 - сравнить два квадрата по площади\n");
        printf("Ваш выбор: ");
        scanf("%d", &choice);

        switch (choice) {
        case 1:
            side = get_side();
            printf("Площадь квадрата со стороной %d равна %.2f\n",
                side, area_square((float)side));
            break;

			case 2:
            print_definition();
            break;

        case 3:
            side = get_side();
            printf("Введите символ для рисования: ");
            scanf(" %c", &symbol);     
            draw_square(side, symbol);
            break;

        case 4:
            printf("Первый квадрат:\n");
            side = get_side();
            printf("Второй квадрат:\n");
            side2 = get_side();
            diff = compare_square(side, side2);
            if (diff > 0)
                printf("Первый квадрат больше на %d\n", diff);
            else if (diff < 0)
                printf("Второй квадрат больше на %d\n", -diff);
            else
                printf("Площади равны\n");
            break;

        case 0:
            printf("Выход из программы.\n");
            break;

        default:
            printf("Такого пункта нет, попробуйте ещё раз.\n");
        }
    } while (choice != 0);

    return 0;
}
