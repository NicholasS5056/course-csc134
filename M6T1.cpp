/*
CSC 134
Nicholas Sheehan
12/2/2026
M6T1
*/

#include <iostream>
using namespace std;

// Function Declarations
void part1();
void part2();

// Main
int main() {
    cout << "Part 1 - No Arrays" << endl;
    part1();

    cout << endl;

    cout << "Part 2 - Using Arrays" << endl;
    part2();

    return 0;
}

// Part 1 - No Arrays
void part1() {
    const int SIZE = 5;
    int count = 0;
    int cars_today;
    int cars_total = 0;
    double cars_avg;

    cout << "Enter the number of cars each day." << endl;
    cout << "Monday = Day 0, Friday = Day 4" << endl;

    while (count < SIZE) {
        cout << "Day " << count << ": ";
        cin >> cars_today;

        cars_total += cars_today;
        count++;
    }

    cars_avg = (double) cars_total / SIZE;

    cout << "Total cars = " << cars_total << endl;
    cout << "Average cars per day = " << cars_avg << endl;
}

// Part 2 - Using Arrays
void part2() {
    const int SIZE = 5;

    string days[SIZE] = {"Monday", "Tuesday", "Wednesday", "Thursday", "Friday"};
    int cars[SIZE];
    int cars_total = 0;
    double cars_avg;

    // Get the number of cars for each day
    for (int i = 0; i < SIZE; i++) {
        cout << "Enter cars for " << days[i] << ": ";
        cin >> cars[i];
    }

    // Print weekly data and find total
    cout << endl;
    cout << "Day\t\tCars" << endl;

    for (int i = 0; i < SIZE; i++) {
        cout << days[i] << "\t" << cars[i] << endl;
        cars_total += cars[i];
    }

    // Find average
    cars_avg = (double) cars_total / SIZE;

    cout << endl;
    cout << "Total cars = " << cars_total << endl;
    cout << "Average cars per day = " << cars_avg << endl;

    // Print ASCII bar chart
    cout << endl;
    cout << "Weekly Car Traffic Chart" << endl;

    for (int i = 0; i < SIZE; i++) {
        cout << days[i] << ": ";

        for (int j = 0; j < cars[i]; j += 10) {
            cout << "*";
        }

        cout << endl;
    }
}