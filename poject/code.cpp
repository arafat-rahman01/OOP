#include <iostream>
#include <string>
#include <unordered_map>
#include <vector>

using namespace std;

// Currency class
class Currency {
public:
    string name;
    string symbol;
    double exchangeRate; // Rate against a base currency (e.g., USD)

    Currency(string n, string s, double rate) : name(n), symbol(s), exchangeRate(rate) {}

    void display() {
        cout << name << " (" << symbol << ") - Exchange Rate: " << exchangeRate << endl;
    }
};

// Account class
class Account {
public:
    string accountID;
    string accountName;
    unordered_map<string, double> balances; // Store currency balances

    Account(string id, string name) : accountID(id), accountName(name) {}

    // Method to add currency
    void deposit(string currencySymbol, double amount) {
        balances[currencySymbol] += amount;
    }

    // Method to withdraw currency
    bool withdraw(string currencySymbol, double amount) {
        if (balances[currencySymbol] >= amount) {
            balances[currencySymbol] -= amount;
            return true;
        }
        cout << "Insufficient balance!" << endl;
        return false;
    }

    // Method to display balance
    void displayBalance() {
        cout << "Account: " << accountName << " (" << accountID << ")" << endl;
        for (auto& balance : balances) {
            cout << balance.first << ": " << balance.second << endl;
        }
    }
};

// Transaction class
class Transaction {
public:
    string transactionID;
    Account* fromAccount;
    Account* toAccount;
    string currencySymbol;
    double amount;
    string transactionType; // "buy" or "sell"

    Transaction(string tID, Account* from, Account* to, string symbol, double amt, string type)
        : transactionID(tID), fromAccount(from), toAccount(to), currencySymbol(symbol), amount(amt), transactionType(type) {}

    void executeTransaction() {
        if (transactionType == "buy") {
            if (fromAccount->withdraw(currencySymbol, amount)) {
                toAccount->deposit(currencySymbol, amount);
                cout << "Transaction completed: " << transactionType << " " << amount << " " << currencySymbol << " from " << fromAccount->accountName << " to " << toAccount->accountName << endl;
            }
        } else if (transactionType == "sell") {
            if (fromAccount->withdraw(currencySymbol, amount)) {
                toAccount->deposit(currencySymbol, amount);
                cout << "Transaction completed: " << transactionType << " " << amount << " " << currencySymbol << " from " << fromAccount->accountName << " to " << toAccount->accountName << endl;
            }
        }
    }
};

// ExchangeRate class
class ExchangeRate {
public:
    unordered_map<string, unordered_map<string, double>> rates;

    // Method to set exchange rate
    void setRate(string fromCurrency, string toCurrency, double rate) {
        rates[fromCurrency][toCurrency] = rate;
    }

    // Method to get exchange rate
    double getRate(string fromCurrency, string toCurrency) {
        if (rates[fromCurrency].find(toCurrency) != rates[fromCurrency].end()) {
            return rates[fromCurrency][toCurrency];
        }
        return 0.0; // Return 0 if rate is not found
    }

    void displayRates() {
        for (auto& fromCurrency : rates) {
            for (auto& toCurrency : fromCurrency.second) {
                cout << fromCurrency.first << " to " << toCurrency.first << " rate: " << toCurrency.second << endl;
            }
        }
    }
};

// Main function to demonstrate the virtual currency exchange system
int main() {
    // Create currencies
    Currency bitcoin("Bitcoin", "BTC", 45000);
    Currency ethereum("Ethereum", "ETH", 3000);

    // Display currencies
    bitcoin.display();
    ethereum.display();

    // Create accounts
    Account account1("A001", "Alice");
    Account account2("A002", "Bob");

    // Deposit some virtual currency
    account1.deposit("BTC", 1.5);
    account2.deposit("ETH", 10);

    // Display account balances
    account1.displayBalance();
    account2.displayBalance();

    // Create exchange rates
    ExchangeRate exchange;
    exchange.setRate("BTC", "ETH", 15);
    exchange.setRate("ETH", "BTC", 0.067);

    // Display exchange rates
    exchange.displayRates();

    // Perform transactions (buy/sell)
    Transaction t1("T001", &account1, &account2, "BTC", 1, "sell");
    t1.executeTransaction();

    // Display account balances after transaction
    account1.displayBalance();
    account2.displayBalance();

    return 0;
}