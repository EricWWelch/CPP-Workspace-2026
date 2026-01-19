#include <iostream>
#include <string> // to use std::string
#include <sstream> // to use std::stringstream
#include <vector> // to store parsed data

int main() {
    // fake data
    std::string data = "Oxygen, 8, 15.999";
    std::stringstream ss(data); // create a stringstream to obtain x, y, z coordinates and turn them into doubles

    // variables to hold parsed data
    std::string nameStr;
    std::string atomicNumberStr;
    std::string atomicMassStr;

    // use getline to parse the data
    std::getline(ss, nameStr, ',');
    std::getline(ss, atomicNumberStr, ',');
    std::getline(ss, atomicMassStr, ',');
    
    // convert, similar to int() and float() from Python
    int atomicNumber = std::stoi(atomicNumberStr); // stoi = string to int
    double atomicMass = std::stod(atomicMassStr); // stod = string to double

    // output the parsed data
    std::cout << "--- Parsed Element Data ---" << std::endl;
    std::cout << "Element Name: " << nameStr << std::endl;
    std::cout << "Atomic Number: " << atomicNumber << std::endl;
    std::cout << "Atomic Mass: " << atomicMass << std::endl;

    return 0;
}

