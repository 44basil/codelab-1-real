#include <iostream>
#include <string>
using namespace std;

//Uses void function to display the menu options before being called in the main function

void viewMenu() {
    cout << "Please select an option from the menu:" << endl;
    cout << "1. Earn Points" << endl;
    cout << "2. Redeem Points" << endl;
    cout << "3. View Points Balance" << endl;
    cout << "4. Exit" << endl;
}

//Sets up earnPoints, allows the user to input the amount of points they want to add to total

int earnPoints(int pointsBalance) {
    int pointsEarned;
    cout << "Enter the desired number of points: ";
    cin >> pointsEarned;
    pointsBalance += pointsEarned;
    cout << "You have earned " << pointsEarned << " points." << endl;
    return pointsBalance;
}

//Sets up redeemPoints, allows the user to select the amount of points they wish to redeem, checks the balance and subtracts from the total

int redeemPoints (int pointsBalance) {
    int pointsRedeemed;
    cout << "Enter the number of points you wish to redeem: ";
    cin >> pointsRedeemed;

    if (pointsRedeemed <= pointsBalance) {

        cout << "You have successfully redeemed " << pointsRedeemed << " points." << endl;
        pointsBalance -= pointsRedeemed;
    } else {
        cout << "Unfortunately, you do not have that many points available to redeem. Your current balance is: " << pointsBalance << endl;
    }
    return pointsBalance;
}

//Displays the total points balance

int displayPoints

(int pointsBalance) {
    cout << "Your current points balance is: " << pointsBalance << endl;
    return pointsBalance;
}

//Main function calls on the other functions and displays the menu, and allows the user to make changes to with the different options

int main() {

    int userInput;
    int pointsBalance = 100;

    cout << "Welcome to the Reward Points Tracker." << endl;
    cout << "Your current points balance is: " << pointsBalance << endl;

       do {

        viewMenu();

        cout << "Enter your choice: ";
        cin >> userInput;

        
    switch (userInput) {
        case 1:
            pointsBalance = earnPoints(pointsBalance);
            break;
        case 2:
            pointsBalance = redeemPoints(pointsBalance);
            break;
        case 3:
            displayPoints(pointsBalance);
            break;
        case 4:
            cout << "Thank you for using the rewards points tracker. Exiting the program." << endl;
            break;
        default:
            cout << "Invalid input. Please select an option from the menu." << endl;
    }

    } while (userInput != 4);

} 