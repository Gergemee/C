#include <stdio.h> //printf
#include <stdlib.h> //rand
#include <time.h> //time
// Задание констант через перечисляемый тип:
enum {
	HEIGHT = 20,
	WIDTH  = 20
};
// Функция на заполнение всего массива определенным символом
void image_fill(char image[HEIGHT][WIDTH], char filling) {
	for (int y = 0; y < HEIGHT; y++) {
		for (int x = 0; x < WIDTH; x++) {
			image[y][x] = filling;
		}
	}
}
// Функция для отрисовки прямоугольника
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
// Функция для отрисовки треугольника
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
//Функция длч открисовки круга
void circle (char image[HEIGHT][WIDTH], char filling) {
	int rectangle_x = 16; // Позиция по X
	int rectangle_y = 3; // Позиция по Y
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
// Функция для открисовки символа в рандомном месте массива
void image_fill_random(char image[HEIGHT][WIDTH],
			int sx, int sy,
			int w, int h,
			int n,
			char filling) {
	for (int y = sy; y < sy + h; y++) {
		for (int x = sx; x < sx + w; x++) {
			if (rand() % n == 0) {
				image[y][x] = filling;
			}
		}
	}
}


int main() {
	char image[HEIGHT][WIDTH];
	srand( time(NULL) );
	// Заполнение двумерного массива:
	image_fill(image, ' ');
	// Вывод прямоугольника
	rect(image,'|');
	// Вывод треугольника
	triangle(image,'>');
	// Вывод Круга
	circle(image,'0');
	// Вывод дождика
	image_fill_random(image,
			0, 0, WIDTH, HEIGHT,
			8,
			'.');
	// Вывод земли
	for (int g=HEIGHT-1;g<HEIGHT; g++) {
		for (int gg=0; gg<WIDTH; gg++){
			image[g][gg]='?';
		}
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
