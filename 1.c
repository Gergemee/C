#include <stdio.h>

int main() {
	//Объявление переменных и массива для подсчета каждого символа
        int ch;
        int stat[256] = { 0 };
        int total_count = 0;
	//Подсчет количества символов и количество каждого символа по отдельности
        while ( (ch = getchar()) != EOF ) {
                stat[ch]++;
                total_count++;
        }
	//Объявление данной статистики
        for (int i = 0; i < 256; i++) {
		//Нахождение процента этого символа во всем файле/тексте
                float percent = (stat[i] / (float) total_count) * 100.0;
		//Вывод статистики
                if (stat[i] > 0) {
                        printf("%3d '%c': %6d ",
                                i, i, stat[i]);
                        //Создание небольшой гистограммы для графического отображения процента символа
			for (int n = 0; n < percent; n++) {
                                printf("#");
                        }
                        printf("%6.2f\n", percent);
                }
        }
        return 0;
}
