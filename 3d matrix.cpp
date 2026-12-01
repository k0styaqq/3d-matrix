
#include <iostream>
#include <cmath>
#include <locale>
#include <iomanip>
using namespace std;


 int main(){
     setlocale(LC_ALL, "RU");
      int dim0, dim1, dim2;
     cout << "введите размеры 3d массива";
     cin >> dim0 >> dim1 >> dim2;
     int size = dim0 * dim1 * dim2;
     const int size2 = size;
     int matrix[100];
     cout << "заполните массив" << endl;
     for (int i = 0;i < size;i++) {
         cin >> matrix[i];
     }
     for (int k = 0; k < dim0; ++k) {
         std::cout << "--- Слой k = " << k << " ---\n";
         for (int j = 0; j < dim1; ++j) {
             for (int i = 0; i < dim2; ++i) {
                 int index = k * dim1 * dim2 + j * dim2 + i;
                 std::cout << matrix[index] << "\t";
             }
             std::cout << "\n";
         }
     }
     int k, i, j;
     cout << "введите k j i";
     cin >> k >> j >> i;
     int res = k * dim1 * dim2 + j * dim2 + i;
     cout << "индекс в массиве = " << res << endl;
     cout << matrix[res];

	




  
        return 0;

     
    }










