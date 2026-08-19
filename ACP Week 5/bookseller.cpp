#include "bookseller.h"
#include "book.h"
#include <iostream>
#include <string>
using namespace std;

BookSeller::BookSeller() : BookSeller("NoName", 0) {}

BookSeller::BookSeller(const string &shop_name, double cash_balance) : shop_name_(shop_name),
    cash_balance_(cash_balance) {
    cout << "A shop named " << shop_name_ << " and cash blance is : $" << cash_balance_ << endl; 
}

double BookSeller::GetCashBalance() { return cash_balance_; }

BookSeller::~BookSeller() {}
