#include <iostream>
#include <cmath>

using namespace std;

void generate(int* a, const int min, const int max, const int n, int i) {
	if (i < n) {
		a[i] = min + rand() % (max - min + 1);
		generate(a, min, max, n, i + 1);
	}
}

void print(int* a, const int n, int i) {
	if (i == 0) cout << "[";
	if (i < n - 1) {
		cout << a[i] << " ";
		print(a, n, i + 1);
	}
	if (i == n - 1) cout << a[n - 1] << "]" << endl;
}

int sumIndexes(int* a, const int n,int i,int sum) {
	if (i < n) {
		if(a[i] % 2 == 0) sum += i;
		sumIndexes(a, n, i + 1, sum);
	}
	else return sum;
}


int countIndexes(int* a, const int n, int i, int count) {
	if (i < n) {
		if (a[i] % 2 == 0) count++;
		countIndexes(a, n, i + 1, count);
	}
	else return count;
}

int calcAverage(int indexSum, int count) {
	return indexSum / count;
}

int main() {
	srand(time(NULL));
	const int n = 24;
	int a[n];
	const int min = -17;
	const int max = 53;

	generate(a, min, max, n,0);

	print(a, n,0);

	cout << "average = " << calcAverage(sumIndexes(a, n,0,0), countIndexes(a, n,0,0));
}