
#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

int main() {
    srand(time(0));
    int numberToGuess = rand() % 10 + 1;
    int guess;
    int attempts = -1;

    cout << "Chào mừng các em đến với trò chơi của anh !" << endl;
    cout << "chọn 1 con số từ 1 đến 10." << endl;
    cout << "xem độ hên xui của bạn tới đâu 🤣" << endl;

    do {
        cout << " cơ hội : ";
        cin >> guess;
        attempts++;

        if (guess < numberToGuess) {
            cout << " non quá !" << endl;
        } else if (guess > numberToGuess) {
            cout << " ngu vl " << endl;
        } else {
            cout << "đúng rồi đó haha" << endl;
            cout << "Số lần bị 🌽: " << attempts << endl;
        }
    } while (guess != numberToGuess);

    }