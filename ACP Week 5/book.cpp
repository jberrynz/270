#include "book.h"
#include <iostream>
#include <string>
using namespace std;

Book::Book() : Book("NoName", "NoAuthor", 0.0, 0.0, 0) {}

Book::Book(const std::string &title, const std::string &author, double cost_price, 
           double sale_price, int year) : title_(title), author_(author), cost_price_(cost_price), 
           sale_price_(sale_price), year_(year) {
    cout << "A book named " << title_ << " by " << author_  << endl; 
            
}

Book::~Book() {}