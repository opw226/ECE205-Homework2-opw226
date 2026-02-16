// Homework 2
// Question 1

#include <iostream>
#include <string>
#include <cmath>

using namespace std;

const double gravity = 6.673e-8;

double kgToGrams(double kg) {
    return kg * 1000.0;
}

double gravForceDynes(double m1_kg, double m2_kg, double d_cm) {
    double m1_g = kgToGrams(m1_kg);
    double m2_g = kgToGrams(m2_kg);
    return (gravity * m1_g * m2_g) / pow(d_cm, 2);
}

char ans;

int main() {
    cout.setf(ios::fixed);
    cout.setf(ios::showpoint);
    cout.precision(6);

    do {
        double m1, m2, d;

        cout << "Enter mass m1 (kg): ";
        cin >> m1;
        cout << "Enter mass m2 (kg): ";
        cin >> m2;
        cout << "Enter distance d (cm): ";
        cin >> d;

        double F = gravForceDynes(m1, m2, d);
        cout << "Gravitational force (dynes): " << F << endl;

        
        cout << "Do you want to calculate another force? (y/n): ";
        cin >> ans;
    } while (ans == 'y' || ans == 'Y');
}