#include <stdio.h>
// Задание констант через перечисляемый тип:
enum {
	HEIGHT = 20,
	WIDTH  = 20
};
void image_fill(char image[HEIGHT][WIDTH], char filling) {
	for (int y = 0; y < HEIGHT; y++) {
		for (int x = 0; x < WIDTH; x++) {
			image[y][x] = filling;
		}
	}
}

void rect (char image[HEIGHT][WIDTH], char filling) {
	int rectangle_x = 6; // Позиция по X
        int rectangle_y = 14; // Позиция по Y
        int rectangle_w = 7; // Ширина
        int rectangle_h = 6; // Высота
        for (int y = rectangle_y; y < rectangle_y + rectangle_h; y++) {
                for (int x = rectangle_x; x < rectangle_x + rectangle_w; x++) {
                        image[y][x] = filling;
                }
        }
}

void triangle (char image[HEIGHT][WIDTH], char filling) {
	int rectangle_x = 9; // Позиция по X
	int rectangle_y = 9; // Позиция по Y
	int rectangle_w = 1; // Ширина
	int rectangle_h = 5; // Высота
	for (int y = rectangle_y; y < rectangle_y + rectangle_h; y++) {
		for (int x = rectangle_x; x < rectangle_x + rectangle_w; x++) {
			image[y][x] = filling;
		}
		rectangle_w = rectangle_w+2;
		rectangle_x = rectangle_x-1;
	}

}
void circle (char image[HEIGHT][WIDTH], char filling) {
	int rectangle_x = 15; // Позиция по X
	int rectangle_y = 4; // Позиция по Y
	int rectangle_h = 7; // Диаметр
	for (int y = 0; y < HEIGHT; y++) {
		for (int x = 0; x < WIDTH; x++) {
			int dx = rectangle_x;
        		int dy = rectangle_y;
			int r = rectangle_h/2;
        		if (((dx-x)*(dx-x) + (dy-y)*(dy-y)) <= r*r) {
            		image[y][x] = filling;
			}
        	}
	}
}
int main() {
	char image[HEIGHT][WIDTH];
	// Заполнение двумерного массива:
	image_fill(image, ' ');
	// Вывод прямоугольника
	rect(image,'|');
	// Вывод треугольника
	triangle(image,'>');
	// Вывод Круга
	circle(image,'0');
	// Вывод массива на экран:
	for (int y = 0; y < HEIGHT; y++) {
		for (int x = 0; x < WIDTH; x++) {
			printf("%c ", image[y][x]);
		}
		printf("\n");
	}
	return 0;
}
