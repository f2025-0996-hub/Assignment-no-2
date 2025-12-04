#include <iostream>
using namespace std;

int main() {
    int R, C;
    cout << "Enter number of rows: ";
    cin >> R;
    cout << "Enter number of columns: ";
    cin >> C;

    int seats[50][50] = {0};
    cout << "\n--- Seat Layout ---\n";
    for (int i = 1; i <= R; i++) {
        for (int j = 1; j <= C; j++) {
            cout << "(" << i << "-" << j << ") ";
        }
        cout << endl;
    }

    int again = 1;

    while (again == 1) {
        int r, c;

        cout << "\nEnter row to reserve: ";
        cin >> r;

        cout << "Enter seat number to reserve: ";
        cin >> c;

        if (r < 1 || r > R || c < 1 || c > C) {
            cout << "❌ Invalid seat! Try again.\n";
        }
        else if (seats[r][c] == 1) {
            cout << "❌ Seat already booked!\n";
        }
        else {
            seats[r][c] = 1;
            cout << "✔ Seat (" << r << "-" << c << ") booked successfully!\n";
        }

        cout << "\n--- Updated Seat Map ---\n";
        for (int i = 1; i <= R; i++) {
            for (int j = 1; j <= C; j++) {
                if (seats[i][j] == 1)
                    cout << "  X   "; 
                else
                    cout << "(" << i << "-" << j << ") ";
            }
            cout << endl;
        }

        cout << "\nBook another seat? (1 = yes, 0 = no): ";
        cin >> again;
    }

    cout << "\nThank you for using the booking system!\n";

    return 0;
}
