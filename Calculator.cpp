#include <iostream>
#include <string>
using namespace std;

class clsCalculator
{
private :
	string _lastoperation = "";
	float _previousResult = 0;
	float _result = 0;
	float _numberEntered = 0;
	bool IsZero(float number) {
		return number == 0;
	}
public:
	void Add(float number) {
		_numberEntered = number;
		_previousResult = _result;
		_result += number;
		_lastoperation = "Add";
	} 
	void Subtract(float number) {
		_numberEntered = number;
		_previousResult = _result;
		_result -= number;
		_lastoperation = "Subtract";
	}
	void Multiply(float number) {
		_numberEntered = number;
		_previousResult = _result;
		_result *= number;
		_lastoperation = "Multiply";
	}
	void Divide(float number) {
		if (IsZero(number)) {
			_numberEntered = 1;
			_previousResult = _result;
			_result /= 1;
			_lastoperation = "Divide";
			return;
		}
		_numberEntered = number;
		_previousResult = _result;
		_result /= number;
		_lastoperation = "Divide";
	}
	string GetLastOperation() {
		return _lastoperation;
	}
	void Clear() {
		_previousResult = _result;
		_result = 0;
		_lastoperation = "Clear";
	}
	void CancelLastOperation() {
		_result = _previousResult;
		_lastoperation = "CancelLastOperation";
	}
	float GetResult() {
		return _result;
	}
	void PrintResult() {
		cout << "Result After = " << _lastoperation << " "  << _numberEntered << " " << _result << endl;
	}
};

int main() {
	clsCalculator calc;

	cout << "=== Calculator Test ===" << endl;

	calc.Add(10);
	calc.PrintResult();            

	calc.Add(100);
	calc.PrintResult();            

	calc.Subtract(20);
	calc.PrintResult();            

	calc.Divide(0);
	calc.PrintResult();            

	calc.Divide(2);
	calc.PrintResult();            

	calc.Multiply(3);
	calc.PrintResult();            

	calc.CancelLastOperation();
	calc.PrintResult();            

	calc.Clear();
	calc.PrintResult();            

	return 0;
}