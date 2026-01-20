/* Andrez De La Torre
 * January 17, 2026
 * MCSCI-272
 * Lab Activities: User Defined Functions
 */

 #include <iostream>
#include <limits> 
#include <iomanip> 

;

void inputGrades(double& g1, double& g2, double& g3);


double calculateAverage(const double g1, const double g2, const double g3);


char getLetterGrade(const double average);


double getValidInput(std::string prompt); 

int main() {

    double grade1 = 0.0;
    double grade2 = 0.0;
    double grade3 = 0.0;
    int choice = 0;

    do {

        std::cout << "-----------------------------------" << std::endl;
        std::cout << "   Student Grade Management System" << std::endl;
        std::cout << "-----------------------------------" << std::endl;
        std::cout << "1. Input Grades" << std::endl;
        std::cout << "2. Calculate and Display Average" << std::endl;
        std::cout << "3. Assign and Display Letter Grade" << std::endl;
        std::cout << "4. Quit" << std::endl;
        std::cout << "Enter your choice: " << std::endl;
        

        if (!(std::cin >> choice)) {
            std::cout << "Invalid input. Please enter a number." << std::endl;
            std::cin.clear(); 
            std::cin.ignore(std::numeric_limits<std::streamsize>::max()); 
            continue; 
        }


        switch (choice) {
            case 1:

                inputGrades(grade1, grade2, grade3);
                break;

            case 2: {
                double avg = calculateAverage(grade1, grade2, grade3);
                std::cout << "Current Grades: " << grade1 << ", " << grade2 << ", " << grade3 << std::endl;
                std::cout << "Average: " << std::fixed << std::setprecision(2) << avg << "%" << std::endl;
                break;
            }

            case 3: {
                double avg = calculateAverage(grade1, grade2, grade3);
                char letter = getLetterGrade(avg);
                std::cout << "Average: " << std::fixed << std::setprecision(2) << avg << "%" << std::endl;
                std::cout << "Letter Grade: " << letter << std::endl;
                break;
            }

            case 4:
                std::cout << "Exiting program. Goodbye!" << std::endl;
                break;

            default:
                std::cout << "Invalid choice. Please select 1-4." << std::endl;
        }

    } while (choice != 4);

    return 0;
}

double getValidInput(std::string prompt) {
    double value;
    while (true) {
        std::cout << prompt;
        if (std::cin >> value && value >= 0 && value <= 100) {
            return value; 
        } else {
            std::cout << "Invalid input. Please enter a number between 0 and 100." << std::endl;
            std::cin.clear(); 
            std::cin.ignore(std::numeric_limits<std::streamsize>::max()); 
        }
    }
}

void inputGrades(double& g1, double& g2, double& g3) {
    std::cout << "--- Enter Grades ---" << std::endl;

    g1 = getValidInput("Enter Grade 1: ");
    g2 = getValidInput("Enter Grade 2: ");
    g3 = getValidInput("Enter Grade 3: ");
    std::cout << "Grades saved successfully." << std::endl;
}

double calculateAverage(const double g1, const double g2, const double g3) {
    return (g1 + g2 + g3) / 3.0;
}

char getLetterGrade(const double average) {
    if (average >= 90) return 'A';
    else if (average >= 80) return 'B';
    else if (average >= 70) return 'C';
    else if (average >= 60) return 'D';
    else return 'F';
}