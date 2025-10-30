#include "CheckingAccount.h"

CheckingAccount::CheckingAccount() : Account(), withdrawalFee(1.5) {};
CheckingAccount::CheckingAccount(std::string nameVal, double balanceVal)
    : Account(nameVal, balanceVal), withdrawalFee{1.5} {};

void CheckingAccount::withdraw(double amount) {
  if (Account::withdraw(amount + withdrawalFee)) {
    std::cout << "Withdrawal with a " << withdrawalFee << " fee was performed";
  }
};