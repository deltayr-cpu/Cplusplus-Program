// Module 5 assignment.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

/*
 * Module Five Assignment
 * Fahrenheit to Celsius File Conversion
 *
 *  Dayshawn Robinson
 * Date: 2/7/2026
 */

#include <iostream>
#include <fstream>
#include <string>

using namespace std;

int main() {
    // Declare file stream objects
    ifstream inputFile;
    ofstream outputFile;

    // Variables to store data
    string city;
    int fahrenheit;
    double celsius;

    // Open input file
    inputFile.open("FahrenheitTemperature.txt");

    // Check if input file opened successfully
    if (!inputFile.is_open()) {
        cout << "Error: Could not open FahrenheitTemperature.txt" << endl;
        return 1;
    }

    // Open output file
    outputFile.open("CelsiusTemperature.txt");

    // Read data from input file
    while (inputFile >> city >> fahrenheit) {
        // Convert Fahrenheit to Celsius
        celsius = (fahrenheit - 32) * 5.0 / 9.0;

        // Write converted data to output file
        outputFile << city << " " << celsius << endl;
    }

    // Close files
    inputFile.close();
    outputFile.close();

    cout << "Temperature conversion complete." << endl;

    return 0;
}

