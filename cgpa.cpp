#include <iostream>
#include <fstream>
#include <sstream>
#include <string>

using namespace std;

float getGradePoint(int obtainedMarks);

int main() {
    ifstream fileData("E:\\marks.txt");
    string line = "";
    string strRNo, col1, col2, col3, col4, col5;
    int PFcr, ICTcr, APcr, ICPcr, CAcr;
    int PFom, ICTom, APom, ICPom, CAom;
    int totalCreditHours;
    float CGPA;

    getline(fileData, line);
    getline(fileData, line);

    stringstream creditHours(line);
    getline(creditHours, strRNo, ',');
    getline(creditHours, col1, ',');
    getline(creditHours, col2, ',');
    getline(creditHours, col3, ',');
    getline(creditHours, col4, ',');
    getline(creditHours, col5, ',');

    PFcr = stoi(col1);
    ICTcr = stoi(col2);
    APcr = stoi(col3);
    ICPcr = stoi(col4);
    CAcr = stoi(col5);

    cout << col1 << "," << col2 << "," << col3 << "," << col4 << "," << col5 << endl;
    cout << PFcr << "," << ICTcr << "," << APcr << "," << ICPcr << "," << CAcr << endl;

    totalCreditHours = PFcr + ICTcr + APcr + ICPcr + CAcr;

    while(!fileData.eof()) {
        getline(fileData, line);

        stringstream obtainedMarks(line);
        getline(obtainedMarks, strRNo, ',');
        getline(obtainedMarks, col1, ',');
        getline(obtainedMarks, col2, ',');
        getline(obtainedMarks, col3, ',');
        getline(obtainedMarks, col4, ',');
        getline(obtainedMarks, col5, ',');

        PFom = stoi(col1);
        ICTom = stoi(col2);
        APom = stoi(col3);
        ICPom = stoi(col4);
        CAom = stoi(col5);

        CGPA = (getGradePoint(PFom) * PFcr + getGradePoint(ICTom) * ICTcr + getGradePoint(APom) * APcr + getGradePoint(ICPom) * ICPcr + getGradePoint(CAom) * CAcr) / totalCreditHours;

        cout << strRNo << "," << getGradePoint(PFom) << "," << getGradePoint(ICTom) << "," << getGradePoint(APom) << "," << getGradePoint(ICPom) << "," << getGradePoint(CAom) << "," << CGPA << endl;

    }

    fileData.close();

    return 0;
}

float getGradePoint(int obtainedMarks) {
    float gradePoint;

    if (obtainedMarks>84) {
        gradePoint = 4.0;
    } else if (obtainedMarks>79) {
        gradePoint = 3.7;
    } else if (obtainedMarks>74) {
        gradePoint = 3.4;
    } else if (obtainedMarks>69) {
        gradePoint = 3.0;
    } else if (obtainedMarks>64) {
        gradePoint = 2.5;
    } else if (obtainedMarks>59) {
        gradePoint = 2.0;
    } else if (obtainedMarks>54) {
        gradePoint = 1.0;
    } else {
        gradePoint = 0.0;
    }

    return gradePoint;
}
