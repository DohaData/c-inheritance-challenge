#ifndef CHECKING_ACCOUNT_HEADERS
#define CHECKING_ACCOUNT_HEADERS

#include "Account.h"

class CheckingAccount : public Account {
private:
  double withdrawalFee;

public:
  CheckingAccount();
  CheckingAccount(std::string nameVal, double balanceVal);

  void withdraw(double amount);
};

#endif