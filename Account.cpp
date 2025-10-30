#include "Account.h"

Account::Account() : name{"default"}, balance{0} {}
Account::Account(std::string nameVal, double balanceVal)
    : name{nameVal}, balance{balanceVal} {}

void Account::deposit(double amount) {
  balance += amount;
  std::cout << "A deposit of " << amount << " has been made" << std::endl;
}

bool Account::withdraw(double amount) {
  if (balance >= amount) {
    balance -= amount;
    std::cout << "A withdraw of " << amount << " has been made" << std::endl;
    return true;
  }
  std::cout << "The account has does not have sufficient funds for " << amount
            << " withdraw" << std::endl;
  return false;
}

void Account::display() {
  std::cout << "The account  " << name << " has a balance of " << balance
            << std::endl;
};
