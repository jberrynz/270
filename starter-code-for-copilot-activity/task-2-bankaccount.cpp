#include <iostream>
using namespace std;

/// @brief A class that keeps track of bank account balances and transactions.
class BankAccount {
 private:
 // An instance field for balance, transactions limit and count with trailing underscores
  int balance_;
  int transactions_limit_;
  int transactions_count_;
  
 public:
  /// @brief A constructor for opening a bank account
  /// @param initial_balance the balance of the account when it is opened
  /// @param transactions_limit the maximum number of transactions that can be made
  BankAccount(int initial_balance, int transactions_limit);

  /// @brief A method to deposit money into the account
  /// @param amount the amount of money to deposit
  /// @return whether the deposit was successful or not (false if fails)
  bool Deposit(int amount);

  /// @brief A method to withdraw money from the account, only allows withdrawals 
          // if the transaction limit has not been reached and if there is enough balance
  /// @param amount the amount of money to withdraw
  /// @return  whether the withdrawal was successful or not (false if fails)
  bool Withdraw(int amount);

  /// @brief A method to transfer money from this account to another account
  /// @param recipient the account to which the money will be transferred
  /// @return whether the transfer was successful or not (false if fails)
  bool Transfer(int amount, BankAccount &recipient);

  /// @brief Prints the details of the bank account, including the balance,
          // transaction limit, and transaction count.
  void PrintDetails() const;
};

BankAccount::BankAccount(int initial_balance, int transactions_limit) {
  // create a bank account with the given initial balance and transaction limit, 
  // and set the transaction count to 0.  if intital_balance is negative, set balance to 0.
  balance_ = initial_balance;
  transactions_limit_ = transactions_limit;
  transactions_count_ = 0;
}

bool BankAccount::Deposit(int amount) {
  // Only allows deposits if the transaction limit has not been reached
  // If amount is less than or equal to 0, return false.  If amount is greater than 0, 
  // add it to the balance and increment the transaction count.
  if (amount <= 0) {
    return false;
  }
  else if (transactions_count_ < transactions_limit_) {
    balance_ += amount;
    transactions_count_++;
    return true;
  }
  return false;
}

bool BankAccount::Withdraw(int amount) {
  // Only allows withdrawals if the transaction limit has not been reached
  // and if there is enough balance in the account.  If amount is less than or equal to 0, return false.
  if (amount <= 0) {
    return false;
  }
  else if (transactions_count_ < transactions_limit_ && balance_ >= amount) {
    balance_ -= amount;
    transactions_count_++;
    return true;
  }
   return false;
}

bool BankAccount::Transfer(int amount, BankAccount &recipient) {
  // Only allows transfers if the transaction limit by each account has not been reached and if there is 
  // enough balance in each account to complete the transaction. If the transfer is successful, the 
  // amount is deducted from this account and added to the recipient account.
  // If amount is less than or equal to 0, return false.
  /// @param amount the amount of money to transfer
  if (amount <= 0) {
    return false;
  }
  if (transactions_count_ < transactions_limit_ && balance_ >= amount && recipient.transactions_count_ < recipient.transactions_limit_) {
    balance_ -= amount;
    recipient.balance_ += amount;
    transactions_count_ += 2; // Increment transaction count for both accounts  
    recipient.transactions_count_++;
    return true;
  }
  return false;
}

void BankAccount::PrintDetails() const {
  // Print the details of the bank account, including the balance, transaction limit,
  // and transaction count.  format should be "$" balance ", " num trans "/" trans limit
  cout << "$" << balance_ << ", " << transactions_count_ << "/" << transactions_limit_ << endl;
}


int main() {

    int passed = 0;
    int total = 10;

    // Test 1
    {
        BankAccount account(1000, 5);

        bool pass = true;

        // We can't directly access private variables,
        // so PrintDetails() is used for visual checking.
        cout << "Test 1: Initial account" << endl;
        account.PrintDetails();
        cout << endl;

        // Expected: $1000, 0/5
        // This test is printed for manual verification.
    }

    // Test 2
    {
        BankAccount account(1000, 5);

        bool result = account.Deposit(100);

        bool pass = (result == true);

        cout << "Test 2: Successful deposit: "
             << (pass ? "PASS" : "FAIL") << endl;

        if (pass) passed++;

        account.PrintDetails();
        cout << endl;
    }

    // Test 3
    {
        BankAccount account(1000, 2);

        bool r1 = account.Deposit(100);
        bool r2 = account.Deposit(100);
        bool r3 = account.Deposit(100);

        bool pass = (r1 == true &&
                     r2 == true &&
                     r3 == false);

        cout << "Test 3: Deposit transaction limit: "
             << (pass ? "PASS" : "FAIL") << endl;

        if (pass) passed++;

        account.PrintDetails();
        cout << endl;
    }

    // Test 4
    {
        BankAccount account(1000, 2);

        bool r1 = account.Deposit(-300);
        bool r2 = account.Deposit(100);
        bool r3 = account.Deposit(100);

        bool pass = (r1 == false &&
                     r2 == true &&
                     r3 == false);

        cout << "Test 4: Negative deposit: "
             << (pass ? "PASS" : "FAIL") << endl;

        if (pass) passed++;

        account.PrintDetails();
        cout << endl;
    }

    // Test 5
    {
        BankAccount account(1000, 2);

        bool r1 = account.Withdraw(100);
        bool r2 = account.Withdraw(100);
        bool r3 = account.Withdraw(100);

        bool pass = (r1 == true &&
                     r2 == true &&
                     r3 == false);

        cout << "Test 5: Withdraw transaction limit: "
             << (pass ? "PASS" : "FAIL") << endl;

        if (pass) passed++;

        account.PrintDetails();
        cout << endl;
    }

    // Test 6
    {
        BankAccount account(1000, 2);

        bool r1 = account.Withdraw(-100);
        bool r2 = account.Withdraw(300);
        bool r3 = account.Withdraw(100);

        bool pass = (r1 == false &&
                     r2 == true &&
                     r3 == false);

        cout << "Test 6: Negative withdrawal: "
             << (pass ? "PASS" : "FAIL") << endl;

        if (pass) passed++;

        account.PrintDetails();
        cout << endl;
    }

    // Test 7
    {
        BankAccount account(1000, 2);

        bool r1 = account.Withdraw(2000);
        bool r2 = account.Withdraw(300);
        bool r3 = account.Withdraw(100);

        bool pass = (r1 == false &&
                     r2 == true &&
                     r3 == false);

        cout << "Test 7: Insufficient balance: "
             << (pass ? "PASS" : "FAIL") << endl;

        if (pass) passed++;

        account.PrintDetails();
        cout << endl;
    }

    // Test 8
    {
        BankAccount account1(1000, 2);
        BankAccount account2(1000, 2);

        bool r1 = account1.Transfer(100, account2);

        // Expected:
        // transfer = true
        // account1 = $900, 2/2
        // account2 = $1100, 1/2

        bool pass = (r1 == true);

        cout << "Test 8: Transfer: "
             << (pass ? "PASS" : "FAIL") << endl;

        if (pass) passed++;

        account1.PrintDetails();
        account2.PrintDetails();
        cout << endl;
    }

    // Test 9
    {
        BankAccount account1(1000, 5);
        BankAccount account2(1000, 5);

        bool r1 = account1.Transfer(1000, account2);
        bool r2 = account1.Transfer(1000, account2);

        // Expected:
        // true
        // false
        // account1 = $0, 3/5
        // account2 = $2000, 1/5

        bool pass = (r1 == true &&
                     r2 == false);

        cout << "Test 9: Transfer transaction limit: "
             << (pass ? "PASS" : "FAIL") << endl;

        if (pass) passed++;

        account1.PrintDetails();
        account2.PrintDetails();
        cout << endl;
    }

    // Test 10
    {
        BankAccount account1(1000, 2);
        BankAccount account2(1000, 2);

        bool r1 = account1.Transfer(100, account2);
        bool r2 = account1.Transfer(100, account2);

        // Expected:
        // true
        // false
        // account1 = $900, 2/2
        // account2 = $1100, 1/2

        bool pass = (r1 == true &&
                     r2 == false);

        cout << "Test 10: Two transfers with limit of 2: "
             << (pass ? "PASS" : "FAIL") << endl;

        if (pass) passed++;

        account1.PrintDetails();
        account2.PrintDetails();
        cout << endl;
    }

    cout << "============================" << endl;
    cout << "Passed " << passed << " / " << total << " tests" << endl;
    cout << "============================" << endl;

    return 0;
}