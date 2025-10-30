#ifndef SAVING_ACCOUNT_HEADERS
#define SAVING_ACCOUNT_HEADERS

#include "Account.h"

class SavingsAccount : public Account {
protected:
  double interestRate;

public:
  SavingsAccount();
  SavingsAccount(std::string nameVal, double balanceVal,
                 double interestRateVal = 0.003);

  void deposit(double amount);
};

#endif