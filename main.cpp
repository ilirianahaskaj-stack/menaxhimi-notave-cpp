#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<double> notat = {9, 10, 9, 8};

    double shuma = 0;
    for (int i = 0; i < notat.size(); i++) {
        cout << "Nota " << i + 1 << ": " << notat[i] << endl;
        shuma += notat[i];
    }

    double mesatarja = shuma / notat.size();
    cout << "Mesatarja: " << mesatarja << endl;

    return 0;
}
