#include<iostream>
#include<iomanip>
using namespace std;

int main(){
    double load, rate, pay;
	cout << "Enter initial loan: ";
	cin >> load;
	cout << "Enter interest rate per year (%): ";
	cin >> rate;
	cout << "Enter amount you can pay per year: ";
	cin >> pay;

	cout << setw(13) << left << "EndOfYear#"; 
	cout << setw(13) << left << "PrevBalance"; 
	cout << setw(13) << left << "Interest"; 
	cout << setw(13) << left << "Total";
	cout << setw(13) << left << "Payment";
	cout << setw(13) << left << "NewBalance";
	cout << "\n";

	cout << fixed << setprecision(2); 
	
	int year = 1;
	double prevBalance = load;
	
	while(prevBalance > 0){
	double interest = prevBalance * (rate / 100.0);
	double total = prevBalance + interest;
	
	double actualPay = (total < pay) ? total : pay;
	double newBalance = total -actualPay;
	
	cout << setw(13) << left << year; 
	cout << setw(13) << left << prevBalance;
	cout << setw(13) << left << interest;
	cout << setw(13) << left << total;
	cout << setw(13) << left << actualPay;
	cout << setw(13) << left << newBalance;
	cout << "\n";	
	
	prevBalance = newBalance;
	year++;
	}
	return 0;
}
