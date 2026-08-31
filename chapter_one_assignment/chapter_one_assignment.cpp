/*
File Name: chapter_one_assignment

Program Purpose: Calculate the tax value and total cost of a sale.

Programmed By: Kat Salas

Date: 29 August, 2026

Problem No.: 26
*/

#include <iostream>
// not using the std namespace in order to keep the global namespace clear.

namespace test {
    int variable_test = 12;
}

int main()
{
    // declare variables
    double sale_amount, tax_rate; // Input values retrieved by the user.
    double sale_total, tax_total; // Output values to be calculated and displayed.

    test::variable_test = 100;

    // input
    std::cout << "Enter the total price of your sale: ";
    std::cin >> sale_amount;

    std::cout << "Enter the tax rate as a decimal: ";
    std::cin >> tax_rate;

    // process
    tax_total = sale_amount * tax_rate;
    sale_total = sale_amount + tax_total;

    // output
    std::cout << "Tax(" << tax_rate * 100 << "%): $" << tax_total << std::endl;
    std::cout << "Total: $" << sale_total << std::endl;

    return 0;
}