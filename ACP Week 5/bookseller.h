#ifndef BOOKSELLER_H_
#define BOOKSELLER_H_

#include <vector>
#include <string>
#include "book.h"

class BookSeller {
 private:
  std::vector<Book*> book_collection_;
  std::string shop_name_;
  double cash_balance_;

 public:
  BookSeller();
  BookSeller(const std::string &shop_name, double cash_balance);
  double GetCashBalance();
  virtual ~BookSeller();
};

#endif /* BOOKSELLER_H_ */
