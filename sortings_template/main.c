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
	char** names = (char**)malloc(5 * sizeof(char*));	//��������� ������ �������� ���������� - �������� �������� ����� ���������� ������� ���������� ���������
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
	times[0] = timeBubble;
	names[0] = "Bubble Sort";
	//�������� ������ � ������� times, names!

	copyArray(baseArray, currentArray, arraySize);

	//mergeSortRec
	start = clock();
	mergeSortRec(currentArray, arraySize);
	end = clock();
	double timemergeSortRec = ((double)(end - start)) / CLOCKS_PER_SEC;
	printf("Merge recursive sort on %d elements took %.6f seconds\n", arraySize, timemergeSortRec);
	times[1] = timemergeSortRec;
	names[1] = "Merge Sort recursive";
	//�������� ������ � ������� times, names!

	copyArray(baseArray, currentArray, arraySize);

	//mergesort
	start = clock();
	mergeSort(currentArray, arraySize);
	end = clock();
	double timemergeSort = ((double)(end - start)) / CLOCKS_PER_SEC;
	printf("Merge iterative sort on %d elements took %.6f seconds\n", arraySize, timemergeSort);
	times[2] = timemergeSort;
	names[2] = "Merge iterative Sort";
	//�������� ������ � ������� times, names!

	copyArray(baseArray, currentArray, arraySize);

	//quicksort
	int left = 0, right = arraySize - 1;
	start = clock();
	quickSort(currentArray, left, right, arraySize);
	end = clock();
	double timequickSort = ((double)(end - start)) / CLOCKS_PER_SEC;
	printf("Quick sort on %d elements took %.6f seconds\n", arraySize, timequickSort);
	times[3] = timemergeSort;
	names[3] = "Quick Sort";
	//�������� ������ � ������� times, names!

	copyArray(baseArray, currentArray, arraySize);

	//Butcher's sort
	start = clock();
	ButcherSort(currentArray, arraySize);
	end = clock();
	double timebutchersort = ((double)(end - start)) / CLOCKS_PER_SEC;
	printf("Butcher's sort on %d elements took %.6f seconds\n", arraySize, timemergeSortRec);
	times[4] = timebutchersort;
	names[4] = "Butcher's Sort";

	//������� �������
	printTable(names, times);
	//��������� ���������� � ����
	saveResults(names, times, "result.txt");
	
	return 0;
}