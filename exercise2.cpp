// ? EXERCISE 2: CLASS AND OBJECT MANIPULATIONS

/// Programming Technique II

// Member 1's Name: Nawwarah Auni binti Nazrudin
// Member 2's Name: Safiya Nursyahadah binti Masnoor
//
// Section:03
// Member 1's Name: Auni    Location: M27, KTDI (i.e. where are you currently located)
// Member 2's Name: Safiya    Location: M27, KTDI

// Log the time(s) your pair programming sessions
//  Date         Time (From)   To             Duration (in minutes)
//  24/4/2024    5.13 p.m.     6.05 p.m.       52 minutes
// 25/4/2024     10.54 a.m.    11.05 a.m.      11 minutes                       
// for the date 25/4/2024 we remake because our second session was corrupted.
// Video link: https://drive.google.com/drive/folders/1_LXyKC0yGXhtQ6njHRw3IWwEg0vP7jAb?usp=drive_link 
// 

#include <iostream>
#include <string>
#include <iomanip>

using namespace std;

#define MAX_SUBJECT_COUNT 10

class Subject
{
private:
	string name;
	string code;
	int score;

public:
	Subject();
	int credit() const;
	string grade() const;
	double point() const;
	void print() const;

	//task 3 - operator<
	bool operator< (const Subject &subj) const;
	//task 4- function lower
	friend Subject lower(Subject subject[], Subject lowest, int count);
	//task 5 - function readUserInput
	friend void readUserInput (Subject subjects[], int count);
};

int main()
{
	Subject subjects[MAX_SUBJECT_COUNT];
	int count;
	cout << "How many subjects do you want to enter? => ";
	cin >> count;
	cout << endl;
	readUserInput(subjects, count);

	cout << endl
		 << endl
		 << "THE RESULT"
		 << endl
		 << endl;

	// Print the output table header
	cout << left << setw(15) << "Subject Code";
	cout << left << setw(30) << "Subject Name";
	cout << left << setw(10) << "Credit";
	cout << left << setw(10) << "Score";
	cout << left << setw(10) << "Grade";
	cout << left << setw(10) << "Point";
	cout << left << setw(10) << "Sub Total";
	cout << endl
		 << endl;

	double totalPoint = 0.0;
	int totalCredit = 0;

	for (int i = 0; i<count; i++)
	{
		subjects[i].print();
		totalPoint += subjects[i].point() * subjects[i].credit();
		totalCredit += subjects[i].credit();
	}

	cout << endl;
	cout << "TOTAL POINT  : " << totalPoint << endl;
	cout << "TOTAL CREDIT : " << totalCredit << endl;
	cout << "GPA          : " << setprecision(3) << totalPoint/totalCredit << endl;

	Subject lowest = subjects[0];
	Subject lowestSubject = lower(subjects, lowest, count);
	cout << endl;
	cout << "LOWEST SUBJECT : " << endl;
	lowestSubject.print();
	cout << endl;

	system("pause");

	return 0;
}

// The definition of the default constructor is fully given
Subject::Subject() : name(""), code(""), score(0) {}

// The definition of the getter for the 'credit()' is fully given
int Subject::credit() const { return code[7] - '0'; }

// The definition of the getter for the 'grade()' is fully given
string Subject::grade() const
{
	if (score >= 90)
		return "A+";
	if (score >= 80)
		return "A";
	if (score >= 75)
		return "A-";
	if (score >= 70)
		return "B+";
	if (score >= 65)
		return "B";
	if (score >= 60)
		return "B-";
	if (score >= 55)
		return "C+";
	if (score >= 50)
		return "C";
	if (score >= 45)
		return "C-";
	if (score >= 40)
		return "D+";
	if (score >= 35)
		return "D";
	if (score >= 30)
		return "D-";
	return "E";
}
// task 1 - method point
double Subject::point() const
{
	if (score >= 90)
		return 4.00;
	if (score >= 80)
		return 4.00;
	if (score >= 75)
		return 3.67;
	if (score >= 70)
		return 3.33;
	if (score >= 65)
		return 3.00;
	if (score >= 60)
		return 2.67;
	if (score >= 55)
		return 2.33;
	if (score >= 50)
		return 2.00;
	if (score >= 45)
		return 1.67;
	if (score >= 40)
		return 1.33;
	if (score >= 35)
		return 1.00;
	if (score >= 30)
		return 0.67;
	return 0.00;
}

// Task 2- method print ()
void Subject::print () const
{
	cout << left << setw(15) << code;
	cout << left << setw(30) << name;
	cout << left << setw(10) << credit ();
	cout << left << setw(10) << score;
	cout << left << setw(10) << grade();
	cout << left << setw(10) << point();
	cout << left << setw(10) << credit() * point();
	cout << endl;
}

// Task 3- operator<
bool Subject :: operator< (const Subject &subj) const
{
	return score < subj.score;
}

// Task 5 - function readUserInput()
// Define a regular function that read a list of subjects from user input
void readUserInput(Subject subjects[], int count)
{
	for (int i = 0; i<count; i++)
	{
		cout << "Enter info for subject #" << i+1 << ":" << endl;
	    cout << "Subject code => ";
		cin >> subjects[i].code;
		cout << "Subject name => ";
		cin.ignore();
		getline (cin, subjects[i].name);
		cout << "Score earned => ";
		cin >> subjects[i].score;
		cout << endl;
	}
}

// Task 4- function lower()
// Define a regular function that determines the lower subject.
Subject lower(Subject subject[], Subject lowest, int count)
{
  Subject lowestSubject = lowest; 	
  for (int i=0; i<count; i++)
  {
	if (subject[i] < lowestSubject)
	{
		lowestSubject = subject[i];
	}
  }
  return lowestSubject;
}