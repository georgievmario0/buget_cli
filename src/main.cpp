#include <iostream>
#include <iomainip>
#include "expense.h"

void print_Expense(const Expense& item) {
	for (const Expense& item : ledger)
		std::cout << item.category << ": " << item.amount << "\n";

int main() {
	// Feature 1: log expenses - amount, category and note
	// Entry should be added to active session and immediately to data/expense.csv


}