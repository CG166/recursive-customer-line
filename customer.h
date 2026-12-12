// Cindy Garcia
// CPSC 121L-10
// 04-06-2023
// cgarcia.21@csu.fullerton.edu email
// @CG166
//
// Lab 12-1
// If it is a pair programming lab please specify partner below.
// Partner: @peteranteater

#include <iostream>
#include <memory>
#include <string>

class Customer {
 public:
  // ====================== YOUR CODE HERE ======================
  // 1. Define a constructor using member initializer list syntax
  //    according to the README.
  // 2. Define the accessor functions (i.e. the getter functions)
  //    `GetName`, `GetProductCount`, and `GetNextCustomer`.
  //    You do not need to create mutator functions (setters).
  // 3. Define the recursive functions specified in the README.
  // ============================================================
  Customer(const std::string& name, int products,
           std::shared_ptr<Customer> next) {
    name_ = name;
    product_count_ = products;
    next_customer_ = next;
  }
  std::string GetName() {
    return name_;
  }
  int GetProductCount() const {
    return product_count_;
  }
  std::shared_ptr<Customer> GetNextCustomer() const {
    return next_customer_;
  }

  int TotalCustomersInLine() {
    int total_customers = 1;
    std::shared_ptr<Customer> customer = next_customer_;
    while (customer != nullptr) {
      total_customers++;
      customer = customer->GetNextCustomer();
    }
    return total_customers;
  }
  int TotalProductsInLine() {
    std::shared_ptr<Customer> customer = next_customer_;
    while (customer != nullptr) {
      product_count_ = product_count_ + customer->GetProductCount();
      customer = customer->GetNextCustomer();
    }
    return product_count_;
  }
  std::string FirstAlphabeticalCustomerInLine() {
    std::string largest_name = name_;
    std::shared_ptr<Customer> customer = next_customer_;
    while (customer != nullptr) {
      if (largest_name < customer->GetName()) {
        customer = customer->GetNextCustomer();
      } else if (customer->GetName() < largest_name) {
        largest_name = customer->GetName();
        customer = customer->GetNextCustomer();
      }
    }
    return largest_name;
  }

 private:
  std::string name_;
  int product_count_;
  std::shared_ptr<Customer> next_customer_;
};
