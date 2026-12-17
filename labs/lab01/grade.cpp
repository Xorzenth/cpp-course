#include <iostream>
#include <string>

int main() {
    int score;

    std::cout << "Enter score end with 0: ";
    std::cin >> score;

    while (score != 0) {
        std::string grade;

        if (score >= 80) {
            grade = "A";
        } else if (score >= 75) {
            grade = "B+";
        } else if (score >= 70) {
            grade = "B";
        } else if (score >= 65) {
            grade = "C+";
        } else if (score >= 60) {
            grade = "C";
        } else if (score >= 55) {
            grade = "D+";
        } else if (score >= 50) {
            grade = "D";
        } else {
            grade = "F";
        }

        std::cout << "score = " << score << " grade = " << grade << '\n';

        std::cout << "Enter score end with 0: ";
        std::cin >> score;
    }

    std::cout << "Goodbye\n";
    return 0;
}