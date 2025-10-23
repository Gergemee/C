#include <stdio.h>
// Задание констант через перечисляемый тип:
enum {
	HEIGHT = 40,
	WIDTH  = 40
};

int main() {
	char image[HEIGHT][WIDTH] = { 0 };

	// Заполнение двумерного массива:
	for (int y = 0; y < HEIGHT; y++) {
		for (int x = 0; x < WIDTH; x++) {
			image[y][x] = '.';
		}
	}

	// Здесь надо сделать рисование внутри массива.
	int rectangle_x = 15; // Позиция по X
	int rectangle_y = 15; // Позиция по Y
	int rectangle_w = 5; // Ширина
	int rectangle_h = 10; // Высота
	for (int y = 0; y < HEIGHT; y++) {
		for (int x = 0; x < WIDTH; x++) {
			//image[y][x] = '#';
			int dx = rectangle_x;
        		int dy = rectangle_y;
			int r = rectangle_h/2;
        		if (((dx-x)*(dx-x)+(dy-y)*(dy-y)) < (r*r)) {
            		image[y][x] = '#';
			}
        	}
	}
	// Вывод массива на экран
	for (int y = 0; y < HEIGHT; y++) {
		for (int x = 0; x < WIDTH; x++) {
			printf("%c ", image[y][x]);
		}
		printf("\n");
	}

	return 0;
}
