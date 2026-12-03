#pragma once

#include <string>

struct Expense {
	double amount;
	std::string category;
	std::string note;
};
void print_Expense(const Expense& item)