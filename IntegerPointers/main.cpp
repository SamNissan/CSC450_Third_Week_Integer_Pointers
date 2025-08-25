/*
This console application will asks the user to enter three integer values as input.
The application then will store the values into three different variables.
The application will assign for each variable, a pointer to assign dynamic memory for it through the use of "new" operator.
Finally, it will display the contents of the variables and pointers and then release the dynamic memory back to the system via the use
of "delete" operator.

Author: Sam G. Nissan
08/25/2025

 */


#include <iostream>
#include <string>
#include <stdio.h>
#include <limits>     // Required for cin.ignore()
#include <stdexcept> // Required for invalid argument and out_of_range

using namespace std;

int main() {
    //Declaring 3 integers
    int integer1, integer2, integer3;

    //Place try statement here.
    try
    {

    cout << "Enter the first integer : ";
    cin >> integer1;
    cout << "" << endl;

    cout << "Enter the second integer: ";
    cin >> integer2;
    cout << "" << endl;

    cout << "Enter the third integer : ";
    cin >> integer3;
    cout << "" << endl;
    //
    if (cin.fail()) {
        throw integer1, integer2, integer3;
        cout << "Error: The input was not a valid integer input." << endl;

        // Clear the error flags on the input stream
        cin.clear();
    } //end of IF-Statement
 //

    // Clear leftover newline in the buffer before for better memory management.
    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    //Declaring an integer pointer for each integer variable. The "new" keyword help to allocate memory slots in the temporary accumulated memory (heap)
    int* ptr1 = new int;
    int* ptr2 = new int;
    int* ptr3 = new int;

    //To display the contents of variables
    cout << "Displaying the integer variables numerical values:" << endl;
    cout << "The numerical value of first integer  is: " << integer1 << endl;
    cout << "The numerical value of second integer is: " << integer2 << endl;
    cout << "The numerical value of third integer  is: " << integer3 << endl;

    cout << "" << endl;
    //To display the numerical values of pointers, will need to assign the declared variables first to pointers

    *ptr1 = integer1;
    *ptr2 = integer2;
    *ptr3 = integer3;

    //To display the contents of pointers (AKA the contents of dynamic allocated memory)
    cout << "Displaying pointers numerical values in the allocated dynamic memory:" << endl;
    cout << "The numerical value of the first  pointer is: " << *ptr1 << " and its current dynamic memory address is: " << &integer1 << endl;  //even if use ptr1 or ptr2 or ptr3 it should work for memory address
    cout << "The numerical value of the second pointer is: " << *ptr2 << " and its current dynamic memory address is: " << &integer2 << endl;
    cout << "The numerical value of the third  pointer is: " << *ptr3 << " and its current dynamic memory address is: " << &integer3 << endl;

    //Deallocate the dynamic memory after being exploited, via the use of 'delete' operator. This will release the memory back to the system to prevent memory leaks
    delete ptr1;
    delete ptr2;
    delete ptr3;

    // Setting pointers to nullptr after deletion to avoid dangling pointers
    ptr1 = nullptr;
    ptr2 = nullptr;
    ptr3 = nullptr;
    cout << " " << endl;
    cout << "The allocated memory is deallocated now and released back to the system and also not dangled." << endl;

    } //end of try.

    catch(int ex)
    {
        cout << "Inputing string or double value is not accepted." <<ex;
    } //End of catch

    return 0;

} //End of main function
