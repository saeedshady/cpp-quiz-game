#include <iostream>
#include <string>
using namespace std;

int main() {
    const int numberOfQuestions = 5;

    string questions[numberOfQuestions] = {
        "Which language is used to write this project?",
        "Which symbol ends most C++ statements?",
        "Which type is used for whole numbers?",
        "Which loop repeats a group of statements?",
        "Which command displays text on the screen?"
    };

    // Each row has four choices for the question in the same row.
    string options[numberOfQuestions][4] = {
        { "Python", "C++", "Java", "HTML" },
        { ".", ";", ":", "," },
        { "string", "double", "int", "char" },
        { "for", "if", "switch", "case" },
        { "cin", "input", "print", "cout" }
    };

    // The correct answer for each question is stored in the same order.
    char correctAnswers[numberOfQuestions] = { 'B', 'B', 'C', 'A', 'D' };

    char playAgain = 'Y';

    while (playAgain == 'Y') {
        int score = 0;

        cout << "===== C++ QUIZ GAME =====" << endl;
        cout << "Type A, B, C, or D for each question." << endl;

        for (int i = 0; i < numberOfQuestions; i++) {
            cout << endl;
            cout << "Question " << i + 1 << ": " << questions[i] << endl;

            for (int j = 0; j < 4; j++) {
                cout << char('A' + j) << ") " << options[i][j] << endl;
            }

            char answer;
            cout << "Your answer: ";
            cin >> answer;

            while (answer != 'A' && answer != 'B' &&
                   answer != 'C' && answer != 'D') {
                cout << "Please enter A, B, C, or D: ";
                cin >> answer;
            }

            if (answer == correctAnswers[i]) {
                cout << "Correct!" << endl;
                score++;
            } else {
                cout << "Wrong. The correct answer is "
                     << correctAnswers[i] << "." << endl;
            }
        }

        cout << endl;
        cout << "Your score is " << score << " out of "
             << numberOfQuestions << "." << endl;

        if (score == numberOfQuestions) {
            cout << "Excellent work!" << endl;
        } else if (score >= 3) {
            cout << "Good job!" << endl;
        } else {
            cout << "Keep practicing!" << endl;
        }

        cout << endl << "Play again? (Y/N): ";
        cin >> playAgain;
        while (playAgain != 'Y' && playAgain != 'N') {
            cout << "Please enter Y or N: ";
            cin >> playAgain;
        }
    }

    cout << "Thanks for playing!" << endl;
    return 0;
}

