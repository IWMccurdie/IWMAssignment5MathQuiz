#include <conio.h>
#include <iostream>
#include <vector>
#include <fstream>
#include <string>

using namespace std;

int main()
{
	cout << "Welcome to the Math Quiz!" << "\n\n";

	//Creates a vector of type string to store the math problems
	vector<string> problems;

	//Creates file paths for the quiz and results
	string quizFilePath = "C:\\Users\\Ninja\\OneDrive\\Desktop\\Temp\\QuizProblems.txt";
	string resultsFilePath = "C:\\Users\\Ninja\\OneDrive\\Desktop\\Temp\\QuizResults.txt";

	//Opening streams
	ofstream ofs(resultsFilePath);
	ifstream ifs(quizFilePath);

	

	//variables
	string line;
	int answer;


	//Reads and adds the math problems to the problems vector
	while (getline(ifs, line))
	{
		problems.push_back(line);
	}

	

	//Loops through the questions and saves questions and answers to the Results file
	for (int i = 1; i < 4; i++)
	{			
		//Initialize the random number generator
		srand(time(NULL));
		int randomNumber = rand() % problems.size();

		cout << "Question " << i << ": " << problems[randomNumber] << " =" << "\n";
		cout << "Enter your answer: ";
		cin >> answer;
		cout << "\n\n";
		ofs << problems[randomNumber] << " = " << answer << "\n";
	}

	cout << "Results saved to QuizResults.txt";

	//Closing streams
	ifs.close();
	ofs.close();

	(void)_getch();
	return 0;
}