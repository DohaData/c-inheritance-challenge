#include "TrustAccount.h"

TrustAccount::TrustAccount() : SavingsAccount() {}
TrustAccount::TrustAccount(std::string nameVal, double balanceVal)
    : SavingsAccount(nameVal, balanceVal) {}

void TrustAccount::deposit(double amount) {
  SavingsAccount::deposit(amount);

  if (amount >= 50000) {
    balance += bonus;
    std::cout << "Congrats you just received a bonus of " << bonus << std::endl;
  }
}

bool TrustAccount::withdraw(double amount) {
  if (withdrawalCount > 4) {
    std::cout
        << "Withdrawal cannot be made because withdrawal limit is exceeded"
        << std::endl;
    return false;
  }
  if (amount >= 0.2 * balance) {
    std::cout << "Withdrawal cannot be made because it is exceeding 20%/ of "
                 "the account balance"
              << std::endl;
    return false;
  }
  return SavingsAccount::withdraw(amount);
};