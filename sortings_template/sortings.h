#pragma once
#include <time.h>
#include <stdio.h>
#include <stdlib.h>
#include <limits.h>

//�������������� �������

//������� ��� ��������� ������� ��������� ����� �����
int* generateArray(int arraySize) {	
	srand(time(NULL));	//�������������� ���������� ��������� �����

	int* arrTemp = (int*)malloc(arraySize * sizeof(int));

	if (arrTemp == NULL) {	//�������� ����, ��� ������ ���� ��������
		return NULL;
	}

	for (int i = 0; i < arraySize; i++) {
		arrTemp[i] = rand() % 100;
	}

	return arrTemp;
}

//������� ����������� �������
void copyArray(const int* baseArray, int* currentArray, int size) {	
	for (int i = 0; i < size; i++) {
		currentArray[i] = baseArray[i];
	}
}

//������ ������� �� �����
void printArray(int* array, int arraySize) {	
	for (int i = 0; i < arraySize; i++) {
		printf("%d: %d\n", i, array[i]);
	}
}

//����� ����������� � ����
void saveResults(char** names, double* times, char* fileName) {
	if(fileName == NULL){
		return;
	} 
    FILE *file = fopen(fileName, "w");
	if(file == NULL){
		perror("Error fopen");
		return;
	}
	for(int i = 0; i < 5; i++ ){
		fprintf(file, "| %-2s | %-2f |\n", names[i], times[i]);
	}
	fclose(file); 
	printf("Results are saved!");
}

//����� ����������� � ���� ������� �� �����
void printTable(char** names, double* times) {
	// printf("%-4s %-20s %s\n", "N_o", "NAME", "TIME");
	printf("+--------+-------------------------+--------------+\n");
	printf("| %-6s |    %-20s | %-12s |\n", "NUMBER", "NAME", "TIME");
	printf("+--------+-------------------------+--------------+\n");
	for(int i = 0; i < 5 ; i++){
		printf("|   %-2d   | %-20s    | %12.6f |\n", i + 1, names[i], times[i]);
	}
	printf("+--------+-------------------------+--------------+\n");
}

//������� ���������� ����������
//������ �������� � ��� ������� ����� ���������� ��� ��� ���������������� ��������� ����������
//��� ��������� ���������� �������� ������ �������� ����� ������� ������� ����������� �������

//���������� ���������
void bubbleSort(int* array, int arraySize) {
	int i, j, temp;
	for(i = 0; i < arraySize; i++){
		for(j = 0; j < arraySize -  i - 1;j++){
			if(array[j] > array[j + 1]){
				temp = array[j];
				array[j] = array[j + 1];
				array[j + 1] = temp;
			}
		}
	}
	printf("Bubble sort on %d element array\n", arraySize);
}

//���������� �������� - ����������� �������
void mergeSortRec(int* array, int n) {
	if(n <= 1){
		return;
	}
	int mid = n / 2;
	int left[mid];
	int right[n - mid];

	for(int i = 0; i < mid; i++){
		left[i] = array[i];
	}
	for(int i = mid; i < n; i++){
		right[i - mid] = array[i];
	}

	mergeSortRec(left, mid);
	mergeSortRec(right, n - mid);

	int i = 0, j = 0, k = 0;
	while(i < mid && j < n - mid){
		if(left[i] <= right[j]){
		array[k] = left[i];
			i++;
		}else{
			array[k] = right[j];
			j++;
		}
		k++;
	}
	while(i < mid){
		array[k] = left[i];
		i++;
		k++;
	}
	while(j < n - mid){
		array[k] = right[j];
		j++;
		k++;
	}

	printf("Recursive merge sort on %d element array\n", n);
}

//���������� �������� - ����������� �������
void mergeSort(int* array, int arraySize){
    if(arraySize <= 1){
        return;
    }
    int *copy = (int*)malloc(arraySize * sizeof(int));
    for(int size = 1; size < arraySize; size *= 2){
        for(int left = 0; left < arraySize - 1; left += 2 * size){
            int mid = left + size - 1;
            int right = left + 2 * size - 1;

            if(mid > arraySize - 1){
                mid = arraySize - 1;
            }
            if(right > arraySize - 1){
                right = arraySize - 1;
            }
            if(mid >= right){
                continue;
            }

            int i = left, j = mid + 1, k = left;
            while(i <= mid && j <= right){
                if(array[i] < array[j]){
                    copy[k++] = array[i++];
                }else{
                    copy[k++] = array[j++];
                }
            }

            while(i <= mid){
                copy[k++] = array[i++];
            }
            while(j <= right){
                copy[k++] = array[j++];
            }
            for(int m = left; m <= right; m++){
                array[m] = copy[m];
            }
        }
    }
    free(copy);
    printf("Merge iterative sort on %d elements array\n", arraySize);
}

//������� ����������
void quickSort(int* array, int left, int right, int arraySize){
    int pivot = array[(left + right) / 2];
    int l = left, r = right;

    while(l <= r){
        while(array[l] < pivot){
            l++;
        }
        while(array[r] > pivot){
            r--;
        }
        if(l <= r){
            int temp = array[l];
            array[l] = array[r];
            array[r] = temp;
            l++;
            r--;
        }
    }
    if(left < r){
        quickSort(array, left, r, arraySize);
    }
    if(l < right){
        quickSort(array, l, right, arraySize);
    }
	printf("Quick sort on %d element array\n", arraySize);
}

void ButcherSort(int* array, int arraySize){
	if(arraySize <= 1){
		return;
	}

	int size_dop = 1;
	while(size_dop < arraySize){
		size_dop *= 2;
	}
	int *arr = (int*)malloc(size_dop * sizeof(int));

	for(int i = 0; i < arraySize; i++){
		arr[i] = array[i];
	}

	for(int i = arraySize; i < size_dop; i++){
		arr[i] = INT_MAX;
	}



	for(int size = 1; size < size_dop; size *= 2){
		for(int n = size; n > 0; n /= 2){
			for(int i = n % size; i < size_dop; i += n * 2){
				for(int j = 0; j < n; j++){
					int index1 = j + i;
					int index2 = j + i + n;

					if((index1 / (size * 2)) == (index2 / (size * 2))){
						if(arr[index1] > arr[index2]){
							int temp = arr[index1];
							arr[index1] = arr[index2];
							arr[index2] = temp; 
						}
					}
				}
			}
		}
	}

	for(int i = 0; i < arraySize; i++){
		array[i] = arr[i];
	}
	free(arr);


	printf("Batcher's sort on %d element array\n", arraySize);
}