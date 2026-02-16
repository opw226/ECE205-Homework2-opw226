//Homework 2
//Question 3

#include <iostream>
#include <string>

using namespace std;

double hatSize(double weight, double height) {
    return 2.9 * weight / height;
}

double jacketSize(double weight, double height, int age) {
    double size = (height * weight) / 288.0;

    if (age > 30) {
        int tens = (age-30) / 10;
        size += tens * 0.125;
    }

    return size;
}

double waistSize(double weight, int age) {
    double size = weight / 5.7;

    if (age > 28) {
        int twos = (age-28) / 2;
        size += twos * 0.10;
    }

    return size;
}

int main() {
    double height, weight;
    int age;

    cout << "Enter height (inches): ";
    cin >> height;
    cout << "Enter weight (pounds): ";
    cin >> weight;
    cout << "Enter age (years): ";
    cin >> age;

    cout.setf(ios::fixed);
    cout.setf(ios::showpoint);
    cout.precision(2);

    cout << "\nClothing Sizes" << endl;
    cout << "Hat Size: " << hatSize(weight, height) << endl;
    cout << "Jacket Size: " << jacketSize(weight, height, age) << endl;
    cout << "Waist Size: " << waistSize(weight, age) << endl;

    return 0;
}