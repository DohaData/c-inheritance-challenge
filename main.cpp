#include "CheckingAccount.h"
#include "SavingsAccount.h"
#include "TrustAccount.h"

int main() {
  CheckingAccount checking("John Doe", 1000);
  SavingsAccount savings("Jane Doe", 5000);
  TrustAccount trust("Trust Fund", 10000);

  std::cout << "=== Checking Account ===" << std::endl;
  checking.display();
  checking.deposit(500);
  checking.withdraw(200);
  checking.withdraw(100);
  checking.display();

  std::cout << "\n=== Savings Account ===" << std::endl;
  savings.display();
  savings.deposit(1000);
  savings.withdraw(500);
  savings.withdraw(1000);
  savings.display();

  std::cout << "\n=== Trust Account ===" << std::endl;
  trust.display();
  trust.deposit(2000);
  trust.withdraw(500);
  trust.withdraw(1000);
  trust.withdraw(3000);
  trust.withdraw(3000);
  trust.display();

  return 0;
}