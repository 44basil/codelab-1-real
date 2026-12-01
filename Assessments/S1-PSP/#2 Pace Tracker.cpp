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

    //Gets user inputs for pace times for each day of the week, checks the inputs are valid

    cout << "Enter your pace time for each day of the week, measured in minutes and seconds (e.g Monday: 8.12): " << endl;
    for (int i = 0; i < 7; i++) {
        cout << days[i] << ": ";
        cin >> paceTimes[i];
        
        int minutes = (int)paceTimes[i];
        int seconds = (int)((paceTimes[i] - minutes) * 100);
       
        while (seconds < 0 || seconds >= 60) {
            cout << "Invalid input. Please enter a valid pace time in the correct format (e.g 8.12): ";
            cin >> paceTimes[i];
            minutes = (int)paceTimes[i];
            seconds = (int)((paceTimes[i] - minutes) * 100);
        }

//Calculates the total seconds for each day, checks if the pace time is under 7 minutes 30 seconds, and finds the fastest time and day

        int currentSeconds = (minutes * 60) + seconds;
        totalSeconds += currentSeconds;

        if (currentSeconds < 450) {
            daysUnderTarget++;
        }
        if (i == 0 || currentSeconds < fastestTime) {
            fastestTime = currentSeconds;
            fastestDay = days[i];

        }
    }    


    //Displays information like number of days the run was completed within the target time, and the fastest time and day it was achieved
            cout << "\nNumber of runs completed under 7 minutes 30 seconds: " << daysUnderTarget << " out of 7." << endl;

        if (daysUnderTarget == 0) {
            cout << "Unlucky. You didn't complete any runs in under 7 minutes 30 seconds." << endl;
        }
        else if (daysUnderTarget == 7) {
            cout << "Great work! All seven runs were finished in under 7 minutes 30 seconds." << endl;
        }
        else {
            cout << daysUnderTarget << " runs were finished in under 7 minutes 30 seconds this week." << endl;
        }

        cout << "\nDays with pace times under 7 minutes 30 seconds: " << endl;

        for (int i = 0; i < 7; i++) {
            int minutes = (int) paceTimes[i];
            int seconds = (int)((paceTimes[i] - minutes) * 100);

            if ((minutes * 60) + seconds < 450) {
                cout << days[i] << endl;
            }
        }
       

    //Displays the fastest time and day it was achieved

    cout << "\nYour fastest run was on " << fastestDay << ". You had a time of " << (fastestTime / 60) << " minutes and " << (fastestTime % 60) << " seconds." << endl;


    //Calculates average pace throughout the week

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