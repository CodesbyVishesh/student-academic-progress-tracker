#include <stdio.h>

char subjects[4][20] = {"Physics", "Maths", "BEE", "PPS"};

int roll[50];
char name[50][50];
int marks[100][4];
float per[50][2];

// Function to accept integer input
int readInt(char prompt[]) {
    int value;

    printf("%s", prompt);
    scanf("%d", &value);

    return value;
}

// Function to accept subject marks
int readMark(char subject[]) {
    int mark;

    printf("%s: ", subject);
    scanf("%d", &mark);

    return mark;
}

// Function to calculate grade
char getGrade(float p) {
    if (p >= 90)
        return 'A';
    else if (p >= 80)
        return 'B';
    else if (p >= 70)
        return 'C';
    else if (p >= 60)
        return 'D';
    else
        return 'F';
}

// Function to generate student report
void printReport(int st, int sem) {
    int r = 2 * st + sem;
    int weak = 0, j;

    printf("\n====================================\n");
    printf("       STUDENT PERFORMANCE REPORT\n");
    printf("====================================\n");

    printf("Name: %s\n", name[st]);
    printf("Roll Number: %d\n", roll[st]);
    printf("Semester: %d\n", sem + 1);

    printf("\nSubject-wise Marks:\n");

    for (j = 0; j < 4; j++) {
        printf("%s: %d\n", subjects[j], marks[r][j]);

        if (marks[r][j] < 40)
            weak++;
    }

    printf("\nPercentage: %.2f%%\n", per[st][sem]);
    printf("Grade: %c\n", getGrade(per[st][sem]));

    if (weak > 0) {
        printf("\nSubjects Requiring Improvement:\n");

        for (j = 0; j < 4; j++) {
            if (marks[r][j] < 40)
                printf("%s: %d marks\n",
                       subjects[j], marks[r][j]);
        }
    }
    else {
        printf("\nAll subjects have satisfactory marks.\n");
    }

    printf("====================================\n");
}

// Function to compare semesters
void compareSemesters(int st) {
    float diff = per[st][1] - per[st][0];
    int d, j;

    printf("\n----- SEMESTER COMPARISON -----\n");

    printf("Semester 1: %.2f%%\n", per[st][0]);
    printf("Semester 2: %.2f%%\n", per[st][1]);
    printf("Change: %.2f percentage points\n", diff);

    if (diff > 0)
        printf("Performance: Improving\n");
    else if (diff < 0)
        printf("Performance: Declining\n");
    else
        printf("Performance: Consistent\n");

    printf("\nSubject-wise Comparison:\n");

    for (j = 0; j < 4; j++) {
        d = marks[2 * st + 1][j] - marks[2 * st][j];

        printf("%s: ", subjects[j]);

        if (d > 0)
            printf("Improved by %d marks\n", d);
        else if (d < 0)
            printf("Declined by %d marks\n", -d);
        else
            printf("No change\n");
    }
}

// Function to search student using roll number
int searchStudent(int n, int r) {
    int i;

    for (i = 0; i < n; i++) {
        if (roll[i] == r)
            return i;
    }

    return -1;
}

// Main function
int main() {

    // n = Total students, choice = Menu selection
    // i = Loop counter, s = Semester counter
    // j = Subject counter, st = Student index
    // r = Roll number for searching
    // total = Sum of marks in a semester

    int n = 0, choice, i, s, j, st, r;
    int total;

    while (1) {

        printf("\n====================================\n");
        printf(" STUDENT ACADEMIC PROGRESS TRACKER\n");
        printf("====================================\n");

        printf("1. Enter New Student\n");
        printf("2. Recheck Older Student Data\n");
        printf("3. Exit\n");

        choice = readInt("\nEnter your choice: ");

        // Option 1: Enter new student
        if (choice == 1) {

            if (n >= 50) {
                printf("\nMaximum student limit reached!\n");
            }
            else {

                printf("\nEnter details of Student %d\n", n + 1);

                roll[n] = readInt("Enter Roll Number: ");

                printf("Enter Name: ");
                scanf("%s", name[n]);

                // Input semester marks
                for (s = 0; s < 2; s++) {

                    printf("\nEnter marks for Semester %d:\n", s + 1);

                    total = 0;

                    // Input subject marks
                    for (j = 0; j < 4; j++) {

                        marks[2 * n + s][j] = readMark(subjects[j]);

                        total = total + marks[2 * n + s][j];
                    }

                    // Calculate percentage
                    per[n][s] = total / 4.0;
                }

                // Generate reports
                for (s = 0; s < 2; s++)
                    printReport(n, s);

                // Compare semesters
                compareSemesters(n);

                n++;

                printf("\nStudent data added successfully!\n");
            }
        }

        // Option 2: Recheck Database
        else if (choice == 2) {

            if (n == 0) {
                printf("\nNo student data available!\n");
            }
            else {

                r = readInt("\nEnter Roll Number to recheck: ");

                st = searchStudent(n, r);

                if (st == -1) {
                    printf("\nStudent not found!\n");
                }
                else {

                    printf("\nStudent found!\n");

                    for (s = 0; s < 2; s++)
                        printReport(st, s);

                    compareSemesters(st);
                }
            }
        }

        // Option 3: Exit
        else if (choice == 3) {

            printf("\nExiting program...\n");
            printf("Thank you for using Student Academic Progress Tracker!\n");

            break;
        }

        // Invalid choice
        else {
            printf("\nInvalid choice! Please try again.\n");
        }
    }

    return 0;
}
