#include <cstdio>

void createArray(int array[], int n) {
	int number;
	for (int i = 0; i < n; ++i) {
		printf("Ievadiet skaitli, kuru pievienot masīvam : ");
		scanf_s("%d", &number);
		array[i] = number;
	}
}

void showArray(int array[], int n) {
	for (int i = 0; i < n; ++i) {
		printf("%d ", array[i]);
	}
}

int findSum(int array[], int sum, int i, int n, int k) {
	if (sum > k || i >= n) {
		return 0;
	}

	sum += array[i];

	if (sum == k) {
		printf("K = %d -> %d = %d", k, k, array[i]);
		return 1;
	}
	if (findSum(array, sum, i + 1, n, k))
	{
		printf(" + %d", array[i]);
		return 1;
	}

	sum -= array[i];
	return findSum(array, sum, i + 1, n, k);
}


int main()
{
	int n, k;
	printf("Ievadiet masīva garumu : ");
	scanf_s("%d", &n);
	printf("Ievadiet veselo skaitli K : ");
	scanf_s("%d", &k);
	int* array = new int[n];
	createArray(array, n);
	showArray(array, n);
	printf("\n");
	int sum = 0;
	if (!findSum(array, sum, 0, n, k)) {
		printf("Summa netika atrasta");
	}
}
