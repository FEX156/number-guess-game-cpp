#include <iostream>
#include <cstdlib>
using namespace std;

int main() {
  int randomNumber = rand() % 101;
  int guess;
  cout << "Tebak angka 1-100:\n";
  while (guess != randomNumber) {
    cin >> guess;
    if(guess < randomNumber) {
        cout << "angka terlalu kecil";
    } else if (guess > randomNumber) {
        cout << "angka terlalu besar";
    }
  }
  cout << "yey kamu menang angkanya adalah: " << randomNumber;
  return 0;
}