#include <iostream>
#include <thread>
#include <chrono>
using namespace std;

int main() {
    int sec;
    cout << "Set alarm (seconds): ";
    cin >> sec;
    this_thread::sleep_for(chrono::seconds(sec));
    cout << "\a⏰ Alarm ringing!" << endl;
    return 0;
}
