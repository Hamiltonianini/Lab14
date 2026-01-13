#include <iostream>
using namespace std;

template <typename T>
void insertionSort(T d[], int N) {
    
    for (int j = 1; j < N; j++) {
        T key = d[j];
        int i = j - 1;

        
        while (i >= 0 && d[i] < key) {
            d[i + 1] = d[i];
            i--;
        }
        d[i + 1] = key;

        
        cout << "Pass " << j << ":";
        for (int k = 0; k < N; k++) {
            cout << d[k] << (k == N - 1 ? "" : " ");
        }
        cout << endl;
    }
}


int main(){
	int a[10] = {12,25,30,44,2,0,4,7,55,25};
	cout << "Input Array:";
	for(int i = 0; i < 10; i++) cout << a[i] << " ";
	cout << "\n\n";
	
	insertionSort(a,10);
	
	cout << "\nSorted Array:";
	for(int i = 0; i < 10; i++) cout << a[i] << " ";	
}
