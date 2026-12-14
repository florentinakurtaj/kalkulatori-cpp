#include <iostream>
using namespace std;

// ===== ANETARI 2: mbledhje dhe zbritje =====
double mbledh(double a, double b) {
    return a + b;
}
double zbrit(double a, double b) {
    return a - b;
}



// ===== ANETARI 3: shumezim dhe pjesetim =====
double shumezo(double a, double b) {
    return a * b;
}
double pjesto(double a, double b) {
    return a / b;
}



// ===== ANETARI 1: menuja dhe main =====
void shfaqMenune() {
    cout << "\n===== KALKULATORI =====" << endl;
    cout << "1. Mbledhje" << endl;
    cout << "2. Zbritje" << endl;
    cout << "3. Shumezim" << endl;
    cout << "4. Pjesetim" << endl;
    cout << "0. Dalje" << endl;
    cout << "Zgjedhja juaj: ";
}
int main() {
    int zgjedhja;
    double a, b;

    do {
        shfaqMenune();
        cin >> zgjedhja;

        if (zgjedhja == 0) {
            cout << "Faleminderit qe perdoret kalkulatorin!" << endl;
        }
        else if (zgjedhja < 1 || zgjedhja > 4) {
            cout << "Zgjedhje e pavlefshme, provo prape." << endl;
        }
        else {
            cout << "Shkruaj numrin e pare: ";
            cin >> a;
            cout << "Shkruaj numrin e dyte: ";
            cin >> b;

            if (zgjedhja == 4 && b == 0) {
                cout << "Gabim: nuk lejohet pjesetimi me 0!" << endl;
            }
            else {
                double rezultati;

                if (zgjedhja == 1) {
                    rezultati = mbledh(a, b);
                } else if (zgjedhja == 2) {
                    rezultati = zbrit(a, b);
                } else if (zgjedhja == 3) {
                    rezultati = shumezo(a, b);
                } else {
                    rezultati = pjesto(a, b);
                }

                cout << "Rezultati: " << rezultati << endl;
            }
        }
    } while (zgjedhja != 0);

    return 0;
}