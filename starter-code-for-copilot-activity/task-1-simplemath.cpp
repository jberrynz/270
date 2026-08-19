
#include <iostream>
using namespace std;

/// @brief A simple math class that implements basic math operations.
class SimpleMath {
 private:
  // A variable to keep track of the count of negative numbers
  int negativeCount;
 public:
  /// @brief A default constructor for the SimpleMath class.
  SimpleMath();

  /// @brief Adds two integers and returns the result.
  /// @param a The first integer.
  /// @param b The second integer.
  /// @return The sum of a and b.
  int Add(int a, int b);

  /// @brief Returns the difference of two integers.
  /// @param a The first integer.
  /// @param b The second integer.
  /// @return The difference of a and b.
  int GetDifference(int a, int b) const;

  /// @brief Multiplies two integers and returns the result.
  /// @param a The first integer.
  /// @param b The second integer.
  /// @return The product of a and b. 
  int Multiply(int a, int b);

  /// @brief Returns the count of negative numbers.
  /// @return The count of negative numbers.
  int GetNegativeCount() const;
};

SimpleMath::SimpleMath() {
  // set the initial value of negativeCount to 0
  negativeCount = 0;
}

int SimpleMath::Add(int a, int b) {
  // Add a and b, checking if the result is negative and incrementing negativeCount if so
  int result = a + b;
  if (result < 0) {
    negativeCount++;
  }
  return result;
}

int SimpleMath::GetDifference(int a, int b) const {
  // Calculate the difference of a and b, if diff is negative, multiply by -1 to make it positive
  int difference = a - b;
  if (difference < 0) {
    difference *= -1;
  }
  return difference;
}

int SimpleMath::Multiply(int a, int b) {
  // Multiply a and b, checking if the result is negative and incrementing negativeCount if so
  int product = a * b;
  if (product < 0) {
    negativeCount++;
  }
  return product;
}

int SimpleMath::GetNegativeCount() const {
  // Return the count of negative numbers
  return negativeCount;
}



int main() {
  SimpleMath math;
  cout << math.Add(5, 8) << endl;
  cout << math.Add(-5, 2) << endl;
  cout << math.Add(2, -8) << endl;
  cout << math.Add(-2, -3) << endl;
  cout << math.GetNegativeCount() << endl;
  return 0;
}

