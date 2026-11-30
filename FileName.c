#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <locale.h>

float calc_area(float w, float h);
void show_definition();
void print_figure(int width, int height, char symbol);
float get_width();
float get_height();
int compare_rect(float w1, float h1, float w2, float h2);


float current_w = 0, current_h = 0;

int main(void)
{
    setlocale(LC_ALL, "RUS");

    int menu_item;
    char fill_char;
    float w, h, area;

    printf(" Программа: Прямоугольник \n");
    printf("Введите ширину прямоугольника: ");
    scanf("%f", &w);
    printf("Введите высоту прямоугольника: ");
    scanf("%f", &h);
    printf("Введите символ для рисования: ");
    scanf(" %c", &fill_char);

    
    current_w = w;
    current_h = h;

    if (w <= 0 || h <= 0) {
        printf("Ошибка: размеры должны быть положительными!\n");
        return 1;
    }

    do {
        printf("\n Меню \n");
        printf("1 Рассчитать площадь\n");
        printf("2 Определение фигуры\n");
        printf("3 Нарисовать фигуру\n");
        printf("0 Выход\n");
        printf("Выберите пункт: ");
        scanf("%d", &menu_item);

        switch (menu_item) {
        case 1:
            area = calc_area(w, h);
            printf("Площадь прямоугольника: %.2f\n", area);
            break;

        case 2:
            show_definition();
            break;

        case 3:
            print_figure((int)w, (int)h, fill_char);
            break;

        case 0:
            printf("Завершение работы.\n");
            break;

        default:
            printf("Неверный пункт меню. Попробуйте снова.\n");
        }
    } while (menu_item != 0);

    return 0;
}


float calc_area(float w, float h) {
    return w * h;
}


void show_definition() {
    printf("Прямоугольник — это четырёхугольник, у которого все углы прямые.\n");
    printf("Противоположные стороны прямоугольника равны и параллельны.\n");
}


void print_figure(int width, int height, char symbol) {
    int i, j;
    for (i = 0; i < height; i++) {
        for (j = 0; j < width; j++) {
            putchar(symbol);
        }
        printf("\n");
    }
}


float get_width() {
    return current_w;
}

float get_height() {
    return current_h;
}


int compare_rect(float w1, float h1, float w2, float h2) {
    float s1 = w1 * h1;
    float s2 = w2 * h2;
    if (s1 > s2) return 1;
    if (s1 < s2) return -1;
    return 0;
}