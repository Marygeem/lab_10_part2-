#include <iostream>
#include  <stdlib.h>
using namespace std;
//Problem 1;
// #define val 33.3
// #define number 50
// int a;
// int& fun(){
//     return a;
// }
//
// int main() {
//     int n1=9,n2=11, *ptr_1= nullptr, *ptr_2= nullptr, k=0;
//     double t;
//
//     ptr_1 = &n2;
//     ptr_2 = &n1;
//     *ptr_1 += 1;
//     *ptr_2 -= 1;
//
//     fun() = number;
//     t = val - 1;
//
//     cout << a << " " << *ptr_1 << " " << t << " " << *ptr_2 << endl;
//
//     return 0;
// }


// //Problem 2;
// void swapNums(int* a, int* b) {
//     int temp = *a;
//     *a = *b;
//     *b = temp;
// }
// int main() {
//     int x, y;
//     cin >> x >> y;
//     swapNums(&x, &y);
//     cout << "a=" << x << ", b=" << y << endl;
//     return 0;
// }


// Problem 3
// int main() {
//     int arr[10] = {12, 45, 7, 33, 21, 56, 89, 2, 10, 5};
//     int *ptrA = arr;
//     for (int i = 0; i < 10; i++) {
//         cout << "Address: " << (ptrA + i)
//              << ", Value: " << *(ptrA + i) << endl;
//     }
//     return 0;
// }

//Problem 4
// int sumArray(int* arr, int size) {
//     int sum = 0;
//     for (int i = 0; i < size; i++) {
//         sum += *(arr + i);
//     }
//     return sum;
// }
// int main() {
//     int arr[5] = {10, 20, 30, 40, 50};
//     int size = 5;
//     int total = sumArray(arr, size);
//     cout << "Sum of array elements: " << total << endl;
//     return 0;
// }


//Problem 5
// void reverseArray(int* arr, int size) {
//     int* left = arr;
//     int* right = arr + size - 1;
//     while (left < right) {
//         int temp = *left;
//         *left = *right;
//         *right = temp;
//         left++;
//         right--;
//     }
// }
//
// int main() {
//     int arr[6] = {1, 2, 3, 4, 5, 6};
//     int size = 6;
//     reverseArray(arr, size);
//     int* ptr = arr;
//     for (int i = 0; i < size; i++) {
//         cout << *ptr << " ";
//         ptr++;
//     }
//     cout << endl;
//
//     return 0;
// }


//Problem 6
// void findMinMax(const int* arr, int size, int& minVal, int& maxVal) {
//     minVal = maxVal = *arr;
//     for (int i=0; i<size;i++) {
//         if (*(arr+i)>maxVal) {
//             maxVal = *(arr+i);
//         }
//         if (*(arr+i)<minVal) {
//             minVal = *(arr+i);
//         }
//     }
// }
// int main() {
//     int n, min, max;;
//     cin>>n;
//     int a[n];
//     for (int i=0; i<n; i++) {
//         cin >>a[i];
//     }
//     findMinMax(a, n, min, max);
//     cout <<"min=" <<min<<endl;
//     cout <<"max=" <<max <<endl;
//     return 0;
// }


//Problem 7
// int findLargestElement(const int* arr, int size) {
//     const int* ptr = arr;
//     int maxVal = *ptr;
//
//     for (int i = 1; i < size; i++) {
//         ptr++;
//         if (*ptr > maxVal) {
//             maxVal = *ptr;
//         }
//     }
//     return maxVal;
// }
// int main() {
//     int n;
//     cin >> n;
//     int arr[1000];
//     for (int i = 0; i < n; i++) cin >> arr[i];
//
//     cout << findLargestElement(arr, n);
// }



//Problem 8
// int cstrLength(char* c) {
//     int length = 0;
//     char* ptr = c;
//     while (*ptr != '\0') {
//         length++;
//         ptr++;
//     }
//     return length;
// }
// int main() {
//     char str[100];
//     cin.getline(str, 100);
//     cout << cstrLength(str);
// }



//Problem 9
// void factorial(int n, int* fact) {
//     *fact = 1;
//     for (int i = 1; i <= n; i++) {
//         *fact *= i;
//     }
// }
// int main() {
//     int n;
//     cin >> n;
//     int result;
//     factorial(n, &result);
//     cout << result;
// }



//Problem 10
// char to_lower(const char s) {
//     if (s >= 'A' && s <= 'Z')
//         return s + 32;
//     return s;
// }
// void countChar(const char* str, int& vowelCount, int& consonantCount) {
//     vowelCount = 0;
//     consonantCount = 0;
//     const char* ptr = str;
//     while (*ptr != '\0') {
//         char ch = to_lower(*ptr);
//         if (ch >= 'a' && ch <= 'z') {
//             if (ch=='a' || ch=='e' || ch=='i' || ch=='o' || ch=='u')
//                 vowelCount++;
//             else
//                 consonantCount++;
//         }
//         ptr++;
//     }
// }
// int main() {
//     char text[100];
//     cin.getline(text, 100);
//
//     int v = 0, c = 0;
//     countChar(text, v, c);
//
//     cout << "vowels: " << v << endl;
//     cout << "consonants: " << c;
// }
