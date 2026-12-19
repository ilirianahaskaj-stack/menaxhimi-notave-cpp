#include <iostream>
using namespace std;

char notaMeShkronje(double mesatarja) {
  if (mesatarja >= 9) return 'A';
  else if (mesatarja >= 8) return 'B';
  else if (mesatarja >= 7) return 'C';
  else if (mesatarja >= 6) return 'D';
  else return 'F';
}
  
