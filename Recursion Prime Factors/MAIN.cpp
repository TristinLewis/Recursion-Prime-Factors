#include <iostream> 
#include <vector> 

using namespace std; 

int findLowestPrimeFactor(int num) {
	for (int i = 2; i < num; i++) {
		if (num % i == 0) {
			return i; 
		}
	}
	return 0;
}
vector<int> getPrimeFactors(int num) {

	vector <int> factors; 
	
	int lowest = findLowestPrimeFactor(num);
	if (lowest == 0) {
		factors.push_back(num); 
	}
	else {
		factors.push_back(lowest); 
		vector<int> sub = getPrimeFactors(num / lowest); 
		for (int x : sub) {
			factors.push_back(x); 
		}
	}
	return factors; 
}
int main() {
	int number; 
	cout << "Enter an integer greater than 1:"; 
	cin >> number; 
	if (number <= 1) {
		cout << "Invalid, number must be greater than 1." << endl; 
	}
	vector<int> result = getPrimeFactors(number); 
	cout << "Prime factors " << number << ": "; 
	for (int f : result) {
		cout << f << ", ";

	}
	cout << endl; 
}