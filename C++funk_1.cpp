#include <iostream>
using namespace std;
//1
void power(int num, int step)
{
	for(int i = 0; i < step - 1; i++)
	num *= num;
	cout << "stepin chisla" << num << "\n";
}
//2
void ssum(int num_1, int num_2)
{
	int summ = 0; 
	for (int i = num_1+1; i <= num_2-1; i++) {
		summ += i;
	}
	cout << "suma chisel: " << summ << "\n";
}
//3
bool isPer(int n) {
	if (n <= 1) return false;

	int sum = 0;
	for (int i = 1; i <= n / 2; i++) {
		if (n % i == 0)
			sum += i;
	}
	return sum == n;
}
void findPer(int a, int b) {
	cout << "Doskonalі chysla v diapazonі [" << a << ", " << b << "]: ";

	bool found = false;

	for (int i = a; i <= b; i++) {
		if (isPer(i)) {
			cout << i << " ";
			found = true;
		}
	}

	if (!found) cout << "nemaye";

	cout << "\n";
}
//4
string suits[] = { "piki", "tref", "chirv", "bubni"};
string ranks[] = { " ", " ", "2","3","4","5","6","7","8","9","10","J","Q","K","A" };

void printCard(int value, int suitIndex) {
	cout << "------\n";
	cout << "| " << ranks[value] <<"|\n";
	cout << "|  " << suits[suitIndex] << " |\n";
	cout << "------\n";
}
//5
bool isLucky(int n) {
	return n / 1000 / 100 + n / 1000 / 10 % 10 + n / 1000 % 10 == n % 1000 / 100 + n % 1000 / 10 % 10 + n % 1000 % 10;
}
int main()
{
//1
	power(2, 3);
//2
	ssum(1, 5);
//3
	findPer(1, 500);
//4
	printCard(12, 2);
//5
	int num;
	cin >> num;
	cout << (isLucky(num) ? "shchaslive" : "ne shchaslive") << "\n";
}