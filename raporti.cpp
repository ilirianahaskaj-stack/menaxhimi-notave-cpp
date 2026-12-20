#include <iostream>
#include <vector>
using namespace std;

void shfaqRaportin(const vector<double>& notat) {
    if (notat.empty()) return;

    double maxNota = notat[0];
    double minNota = notat[0];

    for (double nota : notat) {
        if (nota > maxNota) maxNota = nota;
        if (nota < minNota) minNota = nota;
    }

    cout << "Nota me e larte: " << maxNota << endl;
    cout << "Nota me e ulet: " << minNota << endl;
}
