#include <iostream>
#include <algorithm>
using namespace std;

struct Activity {
    int start, finish;
};

bool compare(Activity a, Activity b) {
    return a.finish < b.finish;
}

int main() {
    int n;
    cout << "Enter number of activities: ";
    cin >> n;

    Activity a[100];

    cout << "Enter start and finish time:\n";
    for (int i = 0; i < n; i++)
        cin >> a[i].start >> a[i].finish;

    sort(a, a + n, compare);

    cout << "\nSelected activities:\n";

    cout << "(" << a[0].start << "," << a[0].finish << ") ";
    int last = 0;

    for (int i = 1; i < n; i++) {
        if (a[i].start >= a[last].finish) {
            cout << "(" << a[i].start << "," << a[i].finish << ") ";
            last = i;
        }
    }

    return 0;
}