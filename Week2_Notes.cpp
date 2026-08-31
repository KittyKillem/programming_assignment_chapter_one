#include <iostream>
using std::cout; //indicates I am using the std namespace only for cout statements
using std::endl; //indicates I am using the std namespace only for endl statements
using std::string; //indicates I am using the std namespace only for strings

namespace test 
{
    int variable_test = 12;
}
using test::variable_test

int main() 
{
    variable_test = 100;
    cout << variable_test;
}