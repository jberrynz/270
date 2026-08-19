#include <iostream>
#include <string>
#include <vector>
using namespace std;

/// @brief 
class Item {
 public:
	std::string name_;
	int price_;
	Item(const std::string &name, int price) {
		name_ = name;
		price_ = price;
	}
};

/// @brief 
class ShoppingCart {
 private:
 public:

  /// @brief 
  ShoppingCart();

	/// @brief 
	/// @param name 
	/// @param price 
	void AddItem(string name, int price);

	/// @brief 
	/// @param name 
	void RemoveItem(string name);

	/// @brief 
	/// @return 
	int GetCartSize() const;

	/// @brief
	/// @return
	int Checkout();
};

ShoppingCart::ShoppingCart() {
	//
}

void ShoppingCart::AddItem(string name, int price) {
	//
}

void ShoppingCart::RemoveItem(string name) {
	//
}

int ShoppingCart::GetCartSize() const {
	//
	return  -1;
}

int ShoppingCart::Checkout() {
	//
	return  -1;
}
