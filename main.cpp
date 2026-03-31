#include <iostream>
#include <cmath>

using namespace std;

// Function to calculate sum of proper divisors
long long sumOfProperDivisors(long long n) {
    if (n <= 1) return 0;

    long long sum = 1; // 1 is always a proper divisor
    long long sqrtN = sqrt(n);

    // Find divisors up to sqrt(n)
    for (long long i = 2; i <= sqrtN; i++) {
        if (n % i == 0) {
            sum += i;
            // Add the paired divisor if it's different
            if (i != n / i && n / i != n) {
                sum += n / i;
            }
        }
    }

    return sum;
}

int main() {
    int m;
    cin >> m;

    for (int i = 0; i < m; i++) {
        long long n;
        cin >> n;

        long long sum = sumOfProperDivisors(n);

        if (sum == n) {
            cout << 1 << endl;
        } else {
            cout << 0 << endl;
        }
    }

    return 0;
}
