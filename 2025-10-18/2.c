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
	int line_x = 2; // Позиция по X
	int line_y = 5; // Позиция по Y
	int endline_x = 12; // Конец линии по X
	int endline_y = 10; // Конец линии по Y
	//Вертикальная линия
	for (int y = line_y; y < endline_y; y++) {
		int x=line_x;
		image[y][x]='#';
	}
	//Горизонтальная линия
	for (int x = line_x+3; x < endline_x+3; x++) {
		int y=line_y-3;
		image[y][x] = '#';
	}
	//Диагональная линия
	for (int x = line_x; x < endline_x; x++) {
		int y=line_y;
		image[x][x] = '#';
	}
	// Вывод массива на экран:
	for (int y = 0; y < HEIGHT; y++) {
		for (int x = 0; x < WIDTH; x++) {
			printf("%c ", image[y][x]);
		}
		printf("\n");
	}

	return 0;
}
