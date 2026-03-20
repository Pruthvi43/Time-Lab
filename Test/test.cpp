// #include <iostream>
// #include <ctime>
// using namespace std;

// int main() {
//     time_t right_now = time(nullptr);
//     // show local time
//     cout << "Current time: " << ctime(&right_now);


    
// // display UTC time
//     tm* utc_time = gmtime(&right_now);
//     cout << "Current UTC time: " << asctime(utc_time); // to console

//     // adjust time zone
//     // PDT -7
//     int utcOffsetHours = -7; // Pacific Daylight Time

//     right_now += utcOffsetHours * 3600; // adjust time by offset in seconds

//     tm* timeZoneTime = gmtime(&right_now);
//     cout << "Current time in Pacific Daylight Time: " << asctime(timeZoneTime);

// }



#include <iostream>
#include <ctime>
using namespace std;

int main() {
    //Problem #1: Display the current local time

    time_t start_time = time(nullptr);
    cout << "Current Local Time: " << ctime(&start_time);

    cout << "Problem #1\n" << endl;
    time_t now = time(nullptr);
    cout << "Current Local Time: " << ctime(&now);

    //Problem #2: Collect data from user and calculate UTC offset

    cout << "Problem #2\n" << endl;
    int utcoffsetHours;
    cout << "Enter your current UTC offset in hours (e.g., -7 for PDT): ";
    cin >> utcoffsetHours;
    now += utcoffsetHours * 3600; // adjust time by offset in seconds

    cout << "Problem #3\n" << endl;
    tm* timeZoneTime = gmtime(&now);
     cout << "Current time in your chosen time zone: " << asctime(timeZoneTime);

     time_t afteraWhile = time(nullptr);
    cout << "Current Local Time Before: " << ctime(&now);
    cout << "Current Local Time Right Now: " << ctime(&afteraWhile);

    cout << afteraWhile - start_time << " seconds have passed since you ran this program." << endl;
}