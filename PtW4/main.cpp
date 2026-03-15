#include <iostream>
#include <cmath>
#include <limits>
#include <string>
#include <algorithm>

using namespace std;

long double factorial(int n)
{
    long double f = 1;
    for (int i = 1; i <= n; i++)
        f *= i;
    return f;
}

double readProbability()
{
    string input;
    double value;

    while (true)
    {
        cin >> input;
        replace(input.begin(), input.end(), ',', '.');

        try
        {
            value = stod(input);
            if (value >= 0 && value <= 1)
                return value;
        }
        catch (...) {}

        cout << "Invalid input. Enter a number between 0 and 1: ";
    }
}

int readInt(int minVal, int maxVal)
{
    int x;
    while (!(cin >> x) || x < minVal || x > maxVal)
    {
        cout << "Invalid input. Enter an integer from " << minVal << " to " << maxVal << ": ";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }
    return x;
}

int main()
{
    cout << "Enter number of subscribers: ";
    int subscribers = readInt(1, 1000000);

    cout << "Enter probability of a call per minute (0-1): ";
    double probability = readProbability();

    cout << "Enter number of callers: ";
    int callers = readInt(0, 20);

    long double lambda = subscribers * probability;
    long double result = pow(lambda, callers) * exp(-lambda) / factorial(callers);

    cout << "Probability: " << result << endl;

    return 0;
}