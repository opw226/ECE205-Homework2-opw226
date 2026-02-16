//Homework 2
//Question 2

#include <iostream>
#include <string>
#include <fstream>
#include <cmath>

using namespace std;

void readScores(const string& filename, double scores[], int n) {
    ifstream fin(filename.c_str());
    if (!fin) {
        cout << "Error: could not open file" << filename << endl;
        exit(1);
    }

    for (int i = 0; i < n; i++) {
        fin >> scores[i];
    }

    fin.close();
}

double average(const double scores[], int n) {
    double sum = 0.0;
    for (int i = 0; i < n; i++) {
        sum += scores[i];
    }
    return sum/n;
}

double stddev(const double scores[], int n, double avg) {
    double sum = 0.0;
    for (int i = 0; i < n; i++) {
        sum += pow(scores[i] - avg, 2);
    }
    return sqrt(sum/n);
}

void writeResults(const string& filename, double avg, double sd) {
    ofstream fout(filename.c_str());
    if (!fout) {
        cout << "Error: could not write to " << filename << endl;
        exit(1);
    }

    fout.setf(ios::fixed);
    fout.setf(ios::showpoint);
    fout.precision(2);

    fout << "Average: " << avg << endl;
    fout << "Standard deviation: " << sd << endl;

    fout.close();
}

int main() {
    const int n = 5;
    double scores[5];

    readScores("scores.txt", scores, n);

    double avg = average(scores, n);
    double sd = stddev(scores, n, avg);

    cout.setf(ios::fixed);
    cout.setf(ios::showpoint);
    cout.precision(2);

    cout << "Average: " << avg << endl;
    cout << "Standard deviation: " << sd << endl;

    writeResults("output.txt", avg, sd);

    return 0;


}