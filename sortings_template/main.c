//������ ��� ���������� ������������ ������ #1 �� ����� "������ ����������������"
//��������� ���������� ��. readme.md
//������ ������, ����, 2024, ������������ � 2026

#include "sortings.h"

int main() {
	const int* baseArray;	//�������� ������ - ����������� ���������� ���� ��� � ������ ���������� ���������
	int* currentArray;	//������� ����� �������
	int arraySize = 0;	//������ �������
	clock_t start, end;	//���������� ��� ��������� ������� ���������� ������� ����������

	double times[5];	//������, �������� ������� ���������� ������� ����������
	char** names;	//��������� ������ �������� ���������� - �������� �������� ����� ���������� ������� ���������� ���������
	//�� �������� �������� ������ ��� ������� ��������!

	printf("Enter size of the array, please: ");
	scanf_s("%d", & arraySize);

	baseArray = generateArray(arraySize);
	currentArray = (int*)malloc(arraySize * sizeof(int));
	copyArray(baseArray, currentArray, arraySize);

	//bubblesort
	start = clock();
	bubbleSort(currentArray, arraySize);
	end = clock();
	double timeBubble = ((double)(end - start)) / CLOCKS_PER_SEC;
	printf("Bubble sort on %d elements took %.6f seconds\n", arraySize, timeBubble);
	//�������� ������ � ������� times, names!

	copyArray(baseArray, currentArray, arraySize);

	//mergeSortRec
	start = clock();
	mergeSortRec(currentArray, arraySize);
	end = clock();
	double timemergeSortRec = ((double)(end - start)) / CLOCKS_PER_SEC;
	printf("Bubble sort on %d elements took %.6f seconds\n", arraySize, timemergeSortRec);
	//�������� ������ � ������� times, names!

	copyArray(baseArray, currentArray, arraySize);

	//mergesort
	start = clock();
	mergeSort(currentArray, arraySize);
	end = clock();
	double timemergeSort = ((double)(end - start)) / CLOCKS_PER_SEC;
	printf("Bubble sort on %d elements took %.6f seconds\n", arraySize, timemergeSort);
	//�������� ������ � ������� times, names!

	copyArray(baseArray, currentArray, arraySize);

	//quicksort
	start = clock();
	quickSort(currentArray, arraySize);
	end = clock();
	double timequickSort = ((double)(end - start)) / CLOCKS_PER_SEC;
	printf("Bubble sort on %d elements took %.6f seconds\n", arraySize, timequickSort);
	//�������� ������ � ������� times, names!

	//������� �������
	//printTable(names, times);
	//��������� ���������� � ����
	//saveResults(names, times, "result.txt");

	return 0;
}