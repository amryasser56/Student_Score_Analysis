#include <iostream>

using namespace std;

/* * Name: Amr yasser 
 * ID: 25056 
 */

// 1. Function to read scores into an array
void readScores(int scores[], int n) {
    for (int i = 0; i < n; i++) {
        cout << "Enter score for student " << i + 1 << ": ";
        cin >> scores[i];
        
        // Validation: score must be between 0 and 100
        while (scores[i] < 0 || scores[i] > 100) {
            cout << "Invalid! Enter a score between 0-100: ";
            cin >> scores[i];
        }
    }
}

// 2. Function to compute the average
double calculateAverage(const int scores[], int n) {
    double sum = 0;
    for (int i = 0; i < n; i++) {
        sum += scores[i];
    }
    return (n > 0) ? (sum / n) : 0;
}

// 3. Function to analyze results (min, max, pass, fail)
void analyzeResults(const int scores[], int n, int &maxS, int &minS, int &passCount, int &failCount) {
    if (n <= 0) return;

    maxS = scores[0];
    minS = scores[0];
    passCount = 0;
    failCount = 0;

    for (int i = 0; i < n; i++) {
        if (scores[i] > maxS) maxS = scores[i];
        if (scores[i] < minS) minS = scores[i];

        if (scores[i] >= 50) {
            passCount++;
        } else {
            failCount++;
        }
    }
}

int main() {
    int n;
    int scores[100]; // Fixed size array
    
    cout << "Enter number of students (1-100): ";
    cin >> n;

    if (n < 1 || n > 100) {
        cout << "Invalid input." << endl;
        return 1;
    }

    readScores(scores, n);

    double average = calculateAverage(scores, n);

    int maxScore, minScore, passCount, failCount;
    analyzeResults(scores, n, maxScore, minScore, passCount, failCount);

    // Final Report Output
    cout << "\n--- Student Report ---\n";
    cout << "Average: " << average << endl;
    cout << "Max Score: " << maxScore << endl;
    cout << "Min Score: " << minScore << endl;
    cout << "Passed: " << passCount << endl;
    cout << "Failed: " << failCount << endl;

    // List scores above average
    cout << "Scores above average: ";
    for (int i = 0; i < n; i++) {
        if (scores[i] > average) {
            cout << scores[i] << " ";
        }
    }
    cout << endl;

    return 0;
}
