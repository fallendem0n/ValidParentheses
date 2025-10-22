#include <iostream>
#include <string>

using namespace std;

bool isValidParentheses(string s) {

    int counter = 0;

    // String'deki her bir karakter için döngü
    for (char c : s) {
        if (c == '(') {
            // Açýk parantez bulursak sayacý artýr
            counter++;
        }
        else if (c == ')') {
            // Kapalý parantez bulursak sayacý azalt
            counter--;
        }
        if (counter < 0) {
            return false;
        }
    }

    return (counter == 0);
}

int main() {
    string expression;
    cout << "Sadece parantez içeren diziyi girin (örn: (())() ): ";
    cin >> expression;

    if (isValidParentheses(expression)) {
        cout << "Bu ifade GECERLI." << endl;
    }
    else {
        cout << "Bu ifade GECERSIZ." << endl;
    }

    return 0;
}
