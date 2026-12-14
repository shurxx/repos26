#include<stdio.h>
#include<Windows.h>
//#define PR(a, b) (2*(a+b))
//int main()
//{
//	SetConsoleCP(1251);
//	SetConsoleOutputCP(1251);
//	int a, b; 
//	printf("Ведите 2 стороны прямоугольника = ");
//	scanf_s("%d %d", &a, &b);
//	printf("Периметр: %d\n", PR(a, b));
//	return 0;
//}

//#define KMH_MC(speed) ((speed) * 5/18)
//int main()
//{
//	SetConsoleCP(1251);
//	SetConsoleOutputCP(1251);
//
//	int speed;
//	printf("Введите скорость в КМ/Ч: ");
//	scanf_s("%d", &speed);
//	printf("Скорость в М/С: %d", KMH_MC(speed));
//	return 0;
//}


#define PR(sum) (sum * 9/10)
int main()
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);
	int sum; 

	printf("Введите сумму покупки: ");
	scanf_s("%d", &sum);
	if (sum >= 1000) {
		printf("Итог: %d", PR(sum));
	}
	else {
		printf("sum");
	}return 0;
}


//измен2//