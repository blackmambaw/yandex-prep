#include <iostream>
#include <vector>
using namespace std;
void fillArray(int* arr, int size) {
	for (int i=0; i < size; i++) arr[i] = i;
}
int MaxF(int a, int b) {
	if (a > b) return a;
	else return b;
}
int sumArray(int* arr, int size) {
	int S = 0;
	for (int i = 0; i < size; i++) S += arr[i];
	return S;
}
int main() {
	int x = 8;
	int* p = &x;
	*p = 99;
	cout << x<<endl;
	int n = 5;
	int* arr = new int[n];
	int perZ = 10;
	for (int i = 0; i < n; i++) {
		arr[i] = 10 * (i+1);
		cout << arr[i] << " ";
	}
	delete[] arr;
	//функция с указателем
	cout << endl;
	int n2 = 10;
	int* arr2 = new int[n2];
	fillArray(arr2, n2);
	cout << " second array: ";
	for (int i = 0; i < n2; i++) {
		cout << arr2[i] << " ";
	}
	delete[] arr2;
	//знакомство с векторами
	cout << endl;
	vector<int> v;
	v.push_back(5);
	v.push_back(3);
	cout << v[0]<<endl;
	cout << v.size()<<"\n";
	vector<int>first_v;
	first_v.push_back(7);
	first_v.push_back(8);
	first_v.push_back(9);
	cout << first_v[0]<<" "<<first_v[2];
	cout << " size: " << first_v.size();
	for (int i = 0; i < v.size(); i++) cout << v[i] << " ";
	//новый вектор
	cout << endl;
	cout << " New vector! " << endl;
	vector<int> nV;
	int Sum=0;
	int Max = -10000;
	for (int i = 0; i <5; i++) {
		nV.push_back(i);
		Sum += nV[i];
		Max = MaxF(Max, nV[i]);
	}
	cout << "Sum of all elements: " << Sum;
	cout << " Max element: " << Max;
	v.pop_back(); //удалили последний элемент массива
	v.clear(); //удалили все
	cout << endl;
	cout << v.size()<<endl;
	for (int i = 0; i < 10; i++) {
		nV.push_back(i + 53);
	}
	nV.pop_back();
	nV.pop_back();
	nV.pop_back();
	cout << nV.size()<<endl;
	vector<int>nV3 = { 10,20,30 };
	int* p1 = nV3.data();
	for (int i = 0; i < nV3.size(); i++) {
		cout << *(p1 + i) << " ";
	}
	cout << endl;
	cout << sumArray(nV3.data(), nV3.size()) << endl;
	//БОЕВОЕ ЗАДАНИЕ
	int N;
	cin >> N;
	vector<int>e_badi;
	for (int i = 0; i < N; i++) e_badi.push_back(i);
	int* pe = e_badi.data();
	int Max_e = e_badi[0];
	for (int j = 0; j < N; j++) {
		cout << *(pe + j) << " ";
		if (Max_e < e_badi[j]) Max_e = e_badi[j];
	}
	cout << endl;
	cout << Max_e;
	e_badi.pop_back();
	cout << e_badi.size();
	cout << endl;
	return 0;
}