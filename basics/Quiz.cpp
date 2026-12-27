#include <iostream>
using namespace std;

int main() {

	std::string questions[] = 	{"1. What theory is Karl Marx known for? ",
								 "2. Which of the following is sexiest? ",
								 "3. Who is the nichest?",
								 "4. What do you hate the most?"};

	std::string options[][4] = 	{{"A. Socialism", "B. Capitalism", "C. Feminism", "D. Communism"},     //specify number of columns in []
								{"A. Abs", "B. Biceps", "C. Back", "D. All "},
								{"A. Mehdi Hassan", "B. Ghulam Ali", "C. Hemant Kumar", "D. Talat Mahmood"},
								{"A. Nihilism ", "B. Theism", "C. Atheism", "D. Absurdism"}};

	char answerKey[] = {'B', 'D', 'D', 'B'};

	int size = sizeof(questions)/sizeof(questions[0]);
	char guess;
	int score = 0;

	for(int i = 0; i < size; i++){
		std::cout << "*******************************\n";
		std::cout << questions[i] << '\n';
		std::cout << "*******************************\n";

		for(int j = 0; j < sizeof(options[i])/sizeof(options[i][0]); j++){
			std::cout << options[i][j] << '\n';
		}

		std::cin >> guess;
		guess = toupper(guess); //to capitalise the character;

		if(guess == answerKey[i]){
			std::cout << "YAYYY...SLAYY QUEEN!\n";
			score++;
		}
		else{
			std::cout << "YOU LOSER...GET A LIFE!\n";
			std::cout << "Answer: " << answerKey[i] << '\n';
		}
	}
	std::cout << "*******************************\n";
	std::cout << "*           RESULTS           *\n";
	std::cout << "*******************************\n";
	std::cout << "CORRECT GUESSES: " << score << '\n';
	std::cout << "# of QUESTIONS: " << size << '\n';
	std::cout << "SCORE: " << (score/(double)size)*100 << "%";
 
    return 0;
}

