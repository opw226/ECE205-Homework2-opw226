//Homework 2
//Question 4

#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

int randomIntRange(int low, int high) {
    return low + rand() % (high - low + 1);
}

bool contains(const int arr[], int size, int val) {
    for (int i = 0; i < size; i++) {
        if (arr[i] == val){
            return true;
        }
    }
    return false;
}

void pickWinner(int winners[], int count) {
    int filled = 0;
    while (filled < count) {
        int pick = randomIntRange(1, 25);
        if (!contains(winners, filled, pick)) {
            winners[filled] = pick;
            filled++;
        }
    }
}

int main() {
    srand(time(0));

    const int count = 4;
    int winners[count];

    pickWinner(winners, count);

    cout << "Winners are: ";
    for (int i = 0; i < count; i++) {
        cout << winners[i];
        if (i < count -1) {
            cout << ", ";
        }
    }
    cout << endl;

    return 0;
}
