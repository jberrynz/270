#ifndef BOOK_H_
#define BOOK_H_
#include <vector>
#include <string>

class Book {
 private:
  std::string title_;
  std::string author_;
  double cost_price_;
  double sale_price_;
  int year_;

 public:
  Book();
  Book(const std::string &title, const std::string &author, double cost_price, 
       double sale_price, int year);
  virtual ~Book();
};

#endif /* BOOK_H_ */
