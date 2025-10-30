#ifndef ACCOUNT_HEADERS
#define ACCOUNT_HEADERS

#include <iostream>
#include <string>
#include <vector>

class Account {

protected:
  std::string name;
  double balance;

public:
  Account();
  Account(std::string nameVal, double balanceVal);

  void deposit(double amount);

  bool withdraw(double amount);

  void display();
};

#endif