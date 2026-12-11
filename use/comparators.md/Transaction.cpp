#include <iostream>
#include <string>
#include <map>
#include <set>
#include <vector>

class Transaction {
public:
    std::string category;
    double amount;
    int timestamp;
    Transaction(std::string c, double a, int t) {
        category = c;
        amount = a;
        timestamp = t;
    }
    bool operator<(const Transaction& other) const {
        if (category != other.category) {
            return category < other.category;
        }
        return timestamp < other.timestamp;
    }
};

class TransactionManager {
private:
    std::map<std::string, std::set<Transaction>> transactions;

public:
    void addTransaction(const Transaction& t) {
        transactions[t.category].insert(t);
    }
    double getTotalByCategory(const std::string& category) {
        if (transactions.find(category) == transactions.end()) {
            return 0.0;
        }
        double total = 0.0;
        for (const auto& t : transactions[category]) {
            total += t.amount;
        }
        return total;
    }
    double getTotalByCategoryInTimeRange(const std::string& category, int start, int end) {
        if (transactions.find(category) == transactions.end()) {
            return 0.0;
        }
        double total = 0.0;
        for (const auto& t : transactions[category]) {
            if (t.timestamp >= start && t.timestamp <= end) {
                total += t.amount;
            }
        }
        return total;
    }
    std::vector<std::string> getAllCategories() {
        std::vector<std::string> result;
        for (const auto& pair : transactions) {
            result.push_back(pair.first);
        }
        return result;
    }
};

int main() {
    TransactionManager manager;
    manager.addTransaction(Transaction("Food", 50.0, 1000));
    manager.addTransaction(Transaction("Transport", 20.0, 1001));
    manager.addTransaction(Transaction("Food", 30.0, 1002));
    manager.addTransaction(Transaction("Food", 25.0, 1500));
    double foodTotal = manager.getTotalByCategory("Food");
    std::cout << foodTotal << '\n';
    double foodInRange = manager.getTotalByCategoryInTimeRange("Food", 1000, 1002);
    std::cout << foodInRange << '\n';
    auto categories = manager.getAllCategories();
    for (const auto& category : categories) {
        std::cout << category << " ";
    }

    return 0;
}
