#include <iostream>
#include <vector>
#include <list>
#include <string>
#include <algorithm>

using namespace std;

//----------------------------------------
// Print title
//----------------------------------------

void printTitle(const string& title)
{
    cout << "\n=====================================\n";
    cout << title << endl;
    cout << "=====================================\n";
}

//----------------------------------------
// Assignment operator
//----------------------------------------

void demoAssignment()
{
    printTitle("ASSIGNMENT OPERATOR");

    vector<int> a = { 1, 2, 3 };
    vector<int> b = { 10, 20, 30, 40 };

    cout << "Before:\n";

    cout << "a: ";
    for (int x : a) cout << x << " ";

    cout << "\nb: ";
    for (int x : b) cout << x << " ";

    cout << "\n\nCopy b to a\n";

    a = b;

    cout << "a: ";
    for (int x : a) cout << x << " ";

    cout << endl;
}

//----------------------------------------
// assign()
//----------------------------------------

void demoAssignFunction()
{
    printTitle("ASSIGN FUNCTION");

    vector<int> numbers;

    // Fill with five 100s
    numbers.assign(5, 100);

    cout << "assign(5,100): ";

    for (int x : numbers)
        cout << x << " ";

    cout << endl;

    list<int> lst = { 1,2,3,4 };

    // Copy from list
    numbers.assign(lst.begin(), lst.end());

    cout << "assign(list): ";

    for (int x : numbers)
        cout << x << " ";

    cout << endl;
}

//----------------------------------------
// swap()
//----------------------------------------

void demoSwap()
{
    printTitle("SWAP");

    vector<int> first = { 1,2,3 };
    vector<int> second = { 10,20,30,40 };

    cout << "Before swap\n";

    cout << "first : ";
    for (int x : first) cout << x << " ";

    cout << "\nsecond: ";
    for (int x : second) cout << x << " ";

    cout << "\n\n";

    swap(first, second);

    cout << "After swap\n";

    cout << "first : ";
    for (int x : first) cout << x << " ";

    cout << "\nsecond: ";
    for (int x : second) cout << x << " ";

    cout << endl;
}

//----------------------------------------
// Initializer list assignment
//----------------------------------------

void demoInitializerList()
{
    printTitle("INITIALIZER LIST");

    vector<int> numbers = { 1,2,3 };

    numbers = { 100,200,300,400 };

    for (int x : numbers)
        cout << x << " ";

    cout << endl;
}

//----------------------------------------
// Exercise 9.14
//----------------------------------------

void exercise914()
{
    printTitle("EXERCISE 9.14");

    // List of C strings
    list<const char*> oldNames =
    {
        "John",
        "Alice",
        "Bob",
        "Emma"
    };

    vector<string> names;

    // Convert char* -> string
    names.assign(oldNames.begin(), oldNames.end());

    cout << "Vector<string>:\n";

    for (const string& name : names)
        cout << name << endl;
}

//----------------------------------------
// Main
//----------------------------------------

int main()
{
    demoAssignment();

    demoAssignFunction();

    demoSwap();

    demoInitializerList();

    exercise914();

    return 0;
}