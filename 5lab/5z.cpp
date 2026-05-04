#include <iostream>
#include <algorithm> // For reverse
using namespace std;

// Array to hold string representations of digits
string a[10] = {"ZER", "ONE", "TWO", "THR", "FOU", "FIV", "SIX", "SEV", "EIG", "NIN"};

int main() {
    string s;  // Input string
    string result;  // To hold the final result as triplets
    cin >> s;  // Read the input expression

    // Find the position of the '+' sign to separate the two numbers
    int plusPos = s.find('+');
    
    // Initialize variables to hold the numeric values of the two parts
    int num1 = 0, num2 = 0;

    // Extract the first number (before the '+')
    string firstPart = s.substr(0, plusPos);
    
    // Convert triplets in the first part to an integer
    for (int i = 0; i < firstPart.size(); i += 3) {
        string triplet = firstPart.substr(i, 3);  // Get each triplet
        for (int j = 0; j < 10; j++) {
            if (triplet == a[j]) {  // Check if the triplet matches any digit
                num1 = num1 * 10 + j;  // Convert triplet to digit and build the number
            }
        }
    }

    // Extract the second number (after the '+')
    string secondPart = s.substr(plusPos + 1);
    
    // Convert triplets in the second part to an integer
    for (int i = 0; i < secondPart.size(); i += 3) {
        string triplet = secondPart.substr(i, 3);  // Get each triplet
        for (int j = 0; j < 10; j++) {
            if (triplet == a[j]) {  // Check if the triplet matches any digit
                num2 = num2 * 10 + j;  // Convert triplet to digit and build the number
            }
        }
    }

    // Calculate the sum of the two numbers
    int sum = num1 + num2;

    // Handle the case where the sum is zero
    if (sum == 0) {
        result = a[0];  // If sum is 0, set result to "ZER"
    } else {
        // Convert the sum back to triplets
        while (sum > 0) {
            int digit = sum % 10;  // Get the last digit
            result = a[digit] + result;  // Prepend the corresponding triplet to the result
            sum /= 10;  // Remove the last digit
        }
    }

    // Output the final result
    cout << result << endl;

    return 0;
}
