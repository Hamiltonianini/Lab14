#include<iostream>
using namespace std;

const int N = 5;

void inputMatrix(double [][N]);

void findLocalMax(const double [][N], bool [][N]);

void showMatrix(const bool [][N]);

int main(){
	double A[N][N]; 
	bool B[N][N]; 
	cout << "Input the matrix.....\n";
	inputMatrix(A);
	findLocalMax(A,B);
	cout << "Result is \n";
	showMatrix(B);
	return 0;
}

//Do not modify source code above this line 
void inputMatrix(double Matrix[][N]) {
    for (int i = 0; i < N; i++) {
        cout << "Row " << i + 1 << ": ";
        for (int j = 0; j < N; j++) {
            cin >> Matrix[i][j];
        }
    }
}

void findLocalMax(const double Matrix[][N], bool LocalMax[][N]) {
  
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) LocalMax[i][j] = false;
    }
    
    int di[] = {-1, 1, 0, 0}; 
    int dj[] = {0, 0, -1, 1};

    for (int i = 1; i < N - 1; i++) {
        for (int j = 1; j < N - 1; j++) {
            bool isMax = true;
            for (int k = 0; k < 4; k++) {
                if (Matrix[i][j] < Matrix[i + di[k]][j + dj[k]]) {
                    isMax = false;
                    break;
                }
            }
            LocalMax[i][j] = isMax;
        }
    }
}

void showMatrix(const bool Matrix[][N]) {
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            cout << (Matrix[i][j] ? "1 " : "0 ");
        }
        cout << endl;
    }
}