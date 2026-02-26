/* Eric Opara 
2/26/26
Lab 6.3*/

#include <iostream>
#include <cmath>
using namespace std;

int main() {
    double value;
    int n = 0;
    double sum = 0.0;
    double sumSquares = 0.0;

    cout << "Enter numbers (or press Q to quit): ";

	while (cin >> value)                                                   // Read numbers until the user enters a non-numeric value (like 'Q')
    {
        n++;
		sum += value;                                                      // Update the sum of the values
		sumSquares += value * value;                                       // Update the sum of squares of the values
    }

	if (n == 0)                                                            // Check if no valid numbers were entered
    {
        cout << "No data to process!" << endl;

        return 0;
    }

	double average = sum / n;                                             // Calculate the average

	double variance = (sumSquares - (sum * sum) / n) / (n - 1);           // Calculate the sample variance
	double stddev = sqrt(variance);                                       // Calculate the standard deviation

    cout << "n = " << n
        << ", average = " << average
        << ", standard deviation = " << stddev
        << endl;

    return 0;
}