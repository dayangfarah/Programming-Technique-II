// EXERCISE 1: INTRODUCTION TO CLASSES AND OBJECTS

// Programming Technique II

// Member 1's Name: Nawwarah Auni binti Nazrudin
// Member 2's Name: Safiya Nursyahadah binti Masnoor
//
// Section: 03
// Member 1's Name: Nawwarah Auni   Location: Shah Alam, Selangor (Home)
// Member 2's Name: Safiya Nursyahadah binti Masnoor    Location: Rawang, Selangor (Home)

// Log the time(s) your pair programming sessions
//  Date         Time (From)   To             Duration (in minutes)
//  14/4/2024    10:58    	   11:45          49  

// Video link:
//  https://drive.google.com/drive/folders/10U_am_dbEBU_iUbR6AEeoAhexLV3znlM?usp=drive_link 


#include <iostream>
#include <string>

using namespace std;

class Result
{
	// Task 1 – class declaration and class attributes
	private:
	std::string subjectName;
	std::string subjectCode;
	double score;

	public:
	// Task 2 – constructors and destructor
	Result()
	{
		subjectName = " ";
		subjectCode = " ";
		score = 0;
	}

	Result(std::string n, std::string c, double s)
	{
		setName(n);
		setCode(c);
		setScore(s);
	}

	~Result(){}

	// Task 3 – mutators and accessors (for the attributes)
	void setName(std::string name)
	{
		subjectName = name;
	}

	void setCode(std::string code)
	{
		subjectCode = code;
	}

	void setScore(double sc)
	{
		score = sc;
	}

	std :: string getCode() const
	{
		return subjectCode;
	}

	std :: string getName() const
	{
		return subjectName;
	}

	double getScore() const
	{
		return score;
	}

	// Task 4 – three more getters
	std :: string getGrade() const
	{
		if(score>=90) return "A+";
		else if (score>=80) return "A";
		else if (score>=75) return "A-";
		else if (score>=70) return "B+";
		else if (score>=65) return "B";
		else if (score>=60) return "B-";
		else if (score>=55) return "C+";
		else if (score>=50) return "C";
		else if (score>=45) return "C-";
		else if (score>=40) return "D+";
		else if (score>=35) return "D";
		else if (score>=30) return "D-";
		else return "E";
	}

	double getGradePoint() const
	{
		if(score>=90) return 4.0;
		else if (score>=80) return 4.0;
		else if (score>=75) return 3.67;
		else if (score>=70) return 3.33;
		else if (score>=65) return 3.0;
		else if (score>=60) return 2.67;
		else if (score>=55) return 2.33;
		else if (score>=50) return 2.0;
		else if (score>=45) return 1.67;
		else if (score>=40) return 1.33;
		else if (score>=35) return 1.0;
		else if (score>=30) return 0.67;
		else return 0.0;	
	}

	double getPointEarned (int creditHour) const
	{
		return getGradePoint()*creditHour;
	}
	
};

// Task 5 – main function
int main()
{
	Result res();
	string n, c;
	double s;

	cout << "Enter the following data: " << endl;
	cout << "  Subject name => ";
	getline(cin, n);

	cout << "  Subject code => ";
	getline(cin, c);

	cout << "  Score earned => ";
	cin >> s;
	cout << endl;

	Result r(n, c, s);

	cout << endl
		 << endl;

	cout << "THE RESULT" << endl
		 << endl;

	cout << "Subject Code : " << r.getCode() << endl;
	cout << "Subject Name : " << r.getName() << endl;
	cout << "Credit Hour  : " << r.getCode().back() - '0' << endl;
	cout << "Score Earned : " << r.getScore() << endl;
	cout << "Grade Earned : " << r.getGrade() << endl;
	cout << "Grade Point  : " << r.getGradePoint() << endl;
	cout << "Point Earned : " << r.getPointEarned(r.getCode().back() - '0');
	cout << endl;

	system("pause");

	return 0;
}
