#include <iostream>
#include <cmath>
#include <stdexcept>
#include <limits>
using namespace std;

class Calculator {
public:
	double add(double a, double b) { return a + b; }
	double subtract(double a, double b) { return a - b; }
	double multiply(double a, double b) { return a * b; }
	double divide(double a, double b) {
		if (b == 0) throw invalid_argument("Division by zero!");
		return a / b;
	}
	double power(double a, double b) { return pow(a, b); }
	double squareRoot(double a) {
		if (a < 0) throw invalid_argument("Square root of negative number!");
		return sqrt(a);
	}
};

void printMenu() {
	cout << "\n--- Advanced Calculator ---\n";
	cout << "1. Add\n2. Subtract\n3. Multiply\n4. Divide\n";
	cout << "5. Power\n6. Square Root\n7. Exit\n";
	cout << "Choose an option: ";
}

int main() {
	Calculator calc;
	int choice;
	double a, b;
	while (true) {
		printMenu();
		cin >> choice;
		if (cin.fail()) {
			cin.clear();
			cin.ignore(numeric_limits<streamsize>::max(), '\n');
			cout << "Invalid input! Please enter a number.\n";
			continue;
		}
		if (choice == 7) break;
		try {
			switch (choice) {
				case 1:
					cout << "Enter two numbers: ";
					cin >> a >> b;
					cout << "Result: " << calc.add(a, b) << endl;
					break;
				case 2:
					cout << "Enter two numbers: ";
					cin >> a >> b;
					cout << "Result: " << calc.subtract(a, b) << endl;
					break;
				case 3:
					cout << "Enter two numbers: ";
					cin >> a >> b;
					cout << "Result: " << calc.multiply(a, b) << endl;
					break;
				case 4:
					cout << "Enter two numbers: ";
					cin >> a >> b;
					cout << "Result: " << calc.divide(a, b) << endl;
					break;
				case 5:
					cout << "Enter base and exponent: ";
					cin >> a >> b;
					cout << "Result: " << calc.power(a, b) << endl;
					break;
				case 6:
					cout << "Enter a number: ";
					cin >> a;
					cout << "Result: " << calc.squareRoot(a) << endl;
					break;
				default:
					cout << "Invalid option!\n";
			}
		} catch (const exception& e) {
			cout << "Error: " << e.what() << endl;
		}
	}
	cout << "Calculator exited.\n";
	return 0;
}