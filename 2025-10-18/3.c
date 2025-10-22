#include <stdio.h>

// Задание констант через перечисляемый тип:
enum {
	HEIGHT = 20,
	WIDTH  = 20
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
	int rectangle_x = 8; // Позиция по X
	int rectangle_y = 4; // Позиция по Y
	int rectangle_w = 1; // Ширина
	int rectangle_h = 5; // Высота
	for (int y = rectangle_y; y < rectangle_y + rectangle_h; y++) {
		for (int x = rectangle_x; x < rectangle_x + rectangle_w; x++) {
			image[y][x] = '#';
		}
		rectangle_w = rectangle_w+2;
		rectangle_x = rectangle_x-1;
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
