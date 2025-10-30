#ifndef TRUST_ACCOUNT_HEADERS
#define TRUST_ACCOUNT_HEADERS

#include "SavingsAccount.h"

class TrustAccount : public SavingsAccount {
private:
  double bonus{50};
  int withdrawalCount{0};

public:
  TrustAccount();
  TrustAccount(std::string nameVal, double balanceVal);

  void deposit(double amount);

  bool withdraw(double amount);
};

#endif