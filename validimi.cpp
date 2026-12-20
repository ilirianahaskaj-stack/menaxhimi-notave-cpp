#include <vector>
using namespace std;

bool notaTeVlefshme(const vector<double>& notat) {
if (notat.empty()) return false;

for (double nota : notat) {
if (nota < 5 || nota > 10) {
return false;
}
}
return true;
}
