#include <iostream>
using namespace std;


//Summary: Friend Function Demonstration
// This program demonstrates how friend functions work in C++
// Key concepts:
// -Friend functions can access private members of a class
// -Friend functions are delared inside the class but defined outsid
// -The bypass normal access constrol (public/private)
// -Useful when you need external functions to access private data
//

//Program Flow:
//Create an object that initializes a private variable to 0
//Call a friend function that can access and modify the private variable
//The friend function changes the value from 0 to 99 and displays it

//Class that demonstrates private data access through a friend function
class PrivateDataManager {
public:
	//Constructor:Initializes the private member variable to zero when an object is created
	//This runs automatically whenever you create a PrivateDataManager object
	PrivateDataManager() { privateValue = 0; }//set the starting value of our private variable to 0
private:
	//Private member variable: Can only be accessed by class members and friend functions
	//Normally, functions outside the class cannot see or modify this variable
	int privateValue;

	//Friend function declaration: Grants special access to the DisplayAndModifyPrivateDate function
	//The "friend" keyword allows an external function to access private members of this class
	//Even though this function is not a member of the class, it can still access privateValue
	//Parameters: Takes a reference to a PrivateDataManager object (using & for efficiency)
	friend void DisplayAndModifyPrivateData(PrivateDataManager& sfo);

};

void DisplayAndModifyPrivateData(PrivateDataManager& objectReference) {
	//Access and modify the private member: Even though privateValue is private, we can access it
	//We use the dot operator (.) with the object  reference to reach inside and change the value
	objectReference.privateValue = 99;

	//Display the  modified value: Output the new value to the console
	//Again using the object reference to access the private member variable
	cout << objectReference.privateValue << endl;//Prints "99" to the screen
};


int main() {

	//Create an instance (object) of the PrivateDataManager class
	//The constructor automatically runs, setting privateValue to 0
	PrivateDataManager dataObject;

	//Call the friend function: Pass our object to the function
	//The function will access the private member, change it to 99, and display it
	//"dataObject" here corresponds to "objectReference" in the function definition
	DisplayAndModifyPrivateData(dataObject);
	
	//Program ends: Console displays "99" and then the program terminates
}