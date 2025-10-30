#include "SavingsAccount.h"

SavingsAccount::SavingsAccount() : Account(), interestRate(0.003) {};
SavingsAccount::SavingsAccount(std::string nameVal, double balanceVal,
                               double interestRateVal)
    : Account(nameVal, balanceVal), interestRate{interestRateVal} {};

void SavingsAccount::deposit(double amount) {
  Account::deposit(amount);
  balance += interestRate * amount;
};