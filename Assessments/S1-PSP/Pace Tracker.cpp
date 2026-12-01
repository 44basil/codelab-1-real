#include <iostream>
#include <string>
using namespace std;

//Initialise the main function

int main(){

    //Arrays store days of the week and the pace time for each day

    string days[7] = {"Monday", "Tuesday", "Wednesday", "Thursday", "Friday", "Saturday", "Sunday"};
    float  paceTimes[7];
    int totalSeconds = 0;
    int averageSeconds;
    int daysUnderTarget = 0;
    int fastestTime = 0;
    string fastestDay;

    //Gets user inputs

    cout << "Enter your pace time for each day of the week, measured in minutes and seconds (e.g Monday: 8.12): " << endl;
    for (int i = 0; i < 7; i++) {
        cout << days[i] << ": ";
        cin >> paceTimes[i];
        
        int minutes = (int)paceTimes[i];
        int seconds = (int)((paceTimes[i] - minutes) * 100);
        totalSeconds += (minutes * 60) + seconds;

        while (seconds < 0 || seconds >= 60) {
            cout << "Invalid input. Please enter a valid pace time in the correct format (e.g 8.12): ";
            cin >> paceTimes[i];
            minutes = (int)paceTimes[i];
            seconds = (int)((paceTimes[i] - minutes) * 100);
        }


        int currentSeconds = (minutes * 60) + seconds;
        totalSeconds += currentSeconds;

        if (currentSeconds < 450) {
            daysUnderTarget++;
            cout << days[i] << "'s run was completed within your target of 7 minutes and 30 seconds. Great work!" << endl;
        }

        if (i == 0 || currentSeconds < fastestTime) {
            fastestTime = currentSeconds;
            fastestDay = days[i];

            cout << "\nYou completed " << daysUnderTarget << " runs under 7 minutes 30 seconds." << endl;

            cout << "\nNumber of runs completed under 7 minutes 30 seconds: " << daysUnderTarget << " out of 7." << endl;

        if (daysUnderTarget == 0) {
            cout << "Unlucky. You didn't complete any runs in under 7 minutes 30 seconds." << endl;
        }
        else if (daysUnderTarget == 7) {
            cout << "Great work! All seven runs were finished in under 7 minutes 30 seconds." << endl;
        }
        else {
            cout << "Nice one! " << daysUnderTarget << " runs were finished in under 7 minutes 30 seconds this week." << endl;
        }
        }
    }

    averageSeconds = totalSeconds / 7;

    cout << "\nYou entered:\n" << endl;

    for (int i = 0; i < 7; i++) {
        cout << days[i] << ": " << paceTimes[i] << endl;
    }

    int averageMinutes = averageSeconds / 60;
    int remainingSeconds = averageSeconds % 60;

    cout << "\nYour average pace time for the week is: " << averageMinutes << " minutes and " << remainingSeconds << " seconds" << endl;

    return 0;
}