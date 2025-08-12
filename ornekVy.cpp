#include <iostream>
#include <stack>
using namespace std;

int main() {
    int values[10] = { 1, 3, 5, 7,9,11,13,15,17,19 }; // Deðerler dizisi
    stack<int> s; // Tam sayý tipinde bir stack (yýðýn) tanýmlamasý

    // values dizisindeki elemanlarý stack'e ekleme
    for (int i = 0; i < 10; i++) {
        s.push(values[i]);
    }

    int n = 25; // Baþlangýç deðeri

    // Ýlk döngü: stack'in üstündeki ilk 4 elemaný n'e ekle
    for (int i = 0; i < 4; i++) {
        n += s.top(); // stack'in en üstündeki elemaný n'e ekle
        s.pop();      // stack'ten elemaný çýkar
    }

    // Ýkinci döngü: stack'in üstündeki ilk 2 elemaný n'den çýkar
    for (int i = 0; i < 2; i++) {
        n -= s.top(); // stack'in en üstündeki elemaný n'den çýkar
        s.pop();      // stack'ten elemaný çýkar
    }

    cout << n << endl; // Sonucu ekrana yazdýr

    return 0;
}


