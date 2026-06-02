#include <iostream>

using namespace std;
void merge(int arr[], int mid, int left, int right)
{
    int n1 = mid - left + 1;
    int n2 = right - mid;
    int L[n1], R[n2];

    for (int i = 0; i < n1; i++)
    {
        L[i] = arr[left + i];
    }
    for (int j = 0; j < n2; j++)
    {
        R[j] = arr[mid + 1 + j];
    }

    int i = 0, j = 0, k = left;

    while (i < n1 && j < n2)
    {
        if (L[i] <= R[j])
        {
            arr[k] = L[i];
            i++;
        }
        else
        {
            arr[k] = R[j];
            j++;
        }
        k++;
    }

    while (i < n1)
    {
        arr[k] = L[i];
        i++;
        k++;
    }

    while (j < n2)
    {
        arr[k] = R[j];
        j++;
        k++;
    }
}

void mergeSort(int arr[], int left, int right)
{
    if (left < right) // 0 < 5 (T) 2=> 0 < 2 (T)  0 < 1 (T) 
    {
        int mid = (left + right) / 2; // mid = 

        mergeSort(arr, left, mid); // 0 , 1
        mergeSort(arr, mid + 1, right);// 3 = 5
        merge(arr, mid, left, right);
    }
}

int main()
{
    int arr[5] = {15,10,12,50,2};
    int size = 5;
    mergeSort(arr, 0, size-1);

    for(int i = 0; i < size; i++){
        cout << arr[i] << " ";
    }

    return 0;
}