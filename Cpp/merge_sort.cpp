#include <iostream>
#include <vector>
#include <cstdlib> 
#include <ctime>   

using namespace std;

void merge(vector<int>& v, int left, int mid, int right) {
    int n1 = mid - left + 1;
    int n2 = right - mid;

    vector<int> L(n1), R(n2);

    for (int i = 0; i < n1; i++)
        L[i] = v[left + i];
    for (int j = 0; j < n2; j++)
        R[j] = v[mid + 1 + j];

    int i = 0, j = 0, k = left;

    while (i < n1 && j < n2) {
        if (L[i] <= R[j]) {
            v[k] = L[i];
            i++;
        } else {
            v[k] = R[j];
            j++;
        }
        k++;
    }

    while (i < n1) {
        v[k] = L[i];
        i++;
        k++;
    }

    while (j < n2) {
        v[k] = R[j];
        j++;
        k++;
    }
}

void mergeSort(vector<int>& v, int left, int right) {
    if (left < right) {
        int mid = left + (right - left) / 2;

        mergeSort(v, left, mid);
        mergeSort(v, mid + 1, right);
        merge(v, left, mid, right);
    }
}

int main() {
    int n;
    cout << "Digite o tamanho do vetor: ";
    cin >> n;

    vector<int> v(n);

    srand(time(0));
    for (int i = 0; i < n; i++) {
        v[i] = rand() % 100; 
    }

    cout << "\nVetor original:\n";
    for (int x : v) cout << x << " ";

    mergeSort(v, 0, n - 1);

    cout << "\n\nVetor ordenado:\n";
    for (int x : v) cout << x << " ";

    cout << endl;

    return 0;
}