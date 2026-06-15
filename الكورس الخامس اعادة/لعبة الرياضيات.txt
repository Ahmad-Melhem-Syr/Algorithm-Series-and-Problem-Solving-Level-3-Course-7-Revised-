#include <iostream>
using namespace std;

enum enQuestion { Eayse = 1, Med = 2, Hard = 3, Mixlevel = 4 };
enum enOperationType { Add = 1, Sub = 2, Mul = 3, Div = 4, Mix = 5 };

struct stQuestion
{
	int Number1 = 0;
	int Number2 = 0;
	enOperationType OperationType;
	enQuestion QuestionLevel;
	int CorrectAnswer = 0;
	int PlayerAnswer = 0;
	bool AnswerResult = false;
};
struct stQuizz
{
	stQuestion QuestionList[100];
	short NumberOfQuestion;
	enQuestion QuestionLevel;
	enOperationType OpType;
	short NumberOfWorngAnswer = 0;
	short NumberOfRightAnswer = 0;
	bool IsPass = false;
};
string OperationTypeChoice(enOperationType OperationType)
{
	string OperationTypeChoice[5] = { "Add" , "Sub" , "Mul" , "Div" , "Mix" };
	return OperationTypeChoice[OperationType - 1];
}

string QuestionLevelChoice(enQuestion Question)
{
	string QuestionLevel [4] = { "Eayse" , "Med" , "Hard" , "Mix" };
	return QuestionLevel[Question - 1];
}
string Results(bool Results)
{
	if (Results)
		return "PASS :-) \n";
	else
		return "FAIL :-( \n";
}
void PrintResults(stQuizz Quizz)
{
	cout << " _____________________________" << endl << endl;
	cout << "  Final Results is " << Results(Quizz.IsPass);
	cout << " _____________________________" << endl << endl;
	cout << " Number Of Question     : " << Quizz.NumberOfQuestion << endl;
	cout << " Question Level         : " << QuestionLevelChoice(Quizz.QuestionLevel) << endl;
	cout << " Operation Type         : " << OperationTypeChoice(Quizz.OpType) << endl;
	cout << " Number Of Right Answer : " << Quizz.NumberOfRightAnswer << endl;
	cout << " Number Of Worng Answer : " << Quizz.NumberOfWorngAnswer << endl;
	cout << " _____________________________" << endl;
}
void SecreenColor(bool Result)
{
	if (Result)
		system("color 2F");
	else
		cout << "\a";
		system("color 4F");
}
void CorrectTheQuestionAnswer(stQuizz &Quizz, short Question)
{
	if (Quizz.QuestionList[Question].PlayerAnswer != Quizz.QuestionList[Question].CorrectAnswer)
	{
		Quizz.QuestionList[Question].AnswerResult = false;
		Quizz.NumberOfWorngAnswer++;
		cout << "\nWoring Answer :-( " << endl;
		cout << "\nThe Right Answer is : " << Quizz.QuestionList[Question].CorrectAnswer << endl << endl;
	}
	else
	{
		Quizz.QuestionList[Question].AnswerResult = true;
		Quizz.NumberOfRightAnswer++;
		cout << "\nRight Answer :-) " << endl;
	}
	SecreenColor(Quizz.QuestionList[Question].AnswerResult);
}
short ReadPlayerAnswer()
{
	short Answer = 0;

	do
	{
		cin >> Answer;
	} while (Answer < 0);
	return Answer;
}
void PrintTheQuestion(stQuizz Quizz, short Question)
{
	cout << "\nQuestion [" << Question << "/" << Quizz.NumberOfQuestion << "] " << endl << endl;
	cout << Quizz.QuestionList[Question].Number1 << endl;
	cout << Quizz.QuestionList[Question].Number2 << "  " << OperationTypeChoice(Quizz.OpType) << endl;
	cout << "______" << endl;
}
void AskAndCorectQuestionListAnswer(stQuizz& Quizz)
{
	for (short Question = 0; Question < Quizz.NumberOfQuestion; Question++)
	{
		PrintTheQuestion(Quizz, Question);
		Quizz.QuestionList[Question].PlayerAnswer = ReadPlayerAnswer();
		CorrectTheQuestionAnswer(Quizz, Question);
	}
	Quizz.IsPass = (Quizz.NumberOfRightAnswer >= Quizz.NumberOfWorngAnswer);
}
short SimelarOperationType(enOperationType OperationType, short Number1, short Number2)
{
	switch (OperationType)
	{
	case enOperationType::Add:
		return Number1 + Number2;
	case enOperationType::Sub:
		return Number1 - Number2;
	case enOperationType::Mul:
		return Number1 * Number2;
	case enOperationType::Div:
		return Number1 / Number2;
	default:
		cout << "\nPlease Enter Operation Type 1 to 5 ! ";
		break;
	}
}
short RandomNumber(short From, short To)
{
	short Rand = rand() % (To - From + 1) + From;
	return Rand;
}
stQuestion GenaratQuestion(enQuestion QuestionLevel ,enOperationType OperationType )
{
	stQuestion Question;

	if (QuestionLevel == enQuestion::Mixlevel)
	{
		QuestionLevel = (enQuestion)RandomNumber(1, 3);
	}
	if (OperationType == enOperationType::Mix)
	{
		OperationType == (enOperationType)RandomNumber(1, 4);
	}
	Question.OperationType = OperationType;

	switch (QuestionLevel)
	{
	case enQuestion::Eayse:
		Question.Number1 = RandomNumber(1, 10);
		Question.Number2 = RandomNumber(1, 10);
		Question.CorrectAnswer = SimelarOperationType(Question.OperationType, Question.Number1, Question.Number2);
		Question.QuestionLevel = QuestionLevel;
		return Question;
	case enQuestion::Med:
		Question.Number1 = RandomNumber(10, 50);
		Question.Number2 = RandomNumber(10, 50);
		Question.CorrectAnswer = SimelarOperationType(Question.OperationType, Question.Number1, Question.Number2);
		Question.QuestionLevel = QuestionLevel;
		return Question;
	case enQuestion::Hard:
		Question.Number1 = RandomNumber(50, 100);
		Question.Number2 = RandomNumber(50, 100);
		Question.CorrectAnswer = SimelarOperationType(Question.OperationType, Question.Number1, Question.Number2);
		Question.QuestionLevel = QuestionLevel;
		return Question;
	default:
		cout << "\nPlease Enter Question 1 to 4 ! ";
		break;
	}
}
void GenaratQuestionNumber(stQuizz &Quizz)
{
	for (short Question = 0; Question < Quizz.NumberOfQuestion; Question++)
	{
		Quizz.QuestionList[Question] = GenaratQuestion(Quizz.QuestionLevel, Quizz.OpType);
	}
}
enOperationType ReadOperationType()
{
	short OperationType = 0;

	do
	{
		cout << "\nEnter Operation Type :  [1] Add , [2] Sub , [3] Mul , [4] Div , [5] Mix ? ", cin >> OperationType;
	} while (OperationType < 1 || OperationType > 5);
	return (enOperationType)OperationType;
}
enQuestion ReadQuestion()
{
	short Question = 0;

	do
	{
		cout << "\nEnter Qustion Level : [1] Eayse , [2] Med , [3] Hard , [4] Mix ? ", cin >> Question;
	} while (Question < 1 || Question > 4);
	return (enQuestion)Question;
}
short ReadHowManyQuestion()
{
	short Round = 0;

	do
	{
		cout << "\nHow Many Question do you want to answer ? ", cin >> Round;
	} while (Round < 1);
	return Round;
}
void PlayGame()
{
	stQuizz Quizz;

	Quizz.NumberOfQuestion = ReadHowManyQuestion();
	Quizz.QuestionLevel = ReadQuestion();
	Quizz.OpType = ReadOperationType();

	GenaratQuestionNumber(Quizz);
	AskAndCorectQuestionListAnswer(Quizz);
	PrintResults(Quizz);
}
void RestScreen()
{
	system("cls");
	system("color 0F");
}
void StarGame()
{
	char Play = 'Y';
	do
	{
		RestScreen();
		PlayGame();
		cout << "\nDo you want to play again Y/N ? ", cin >> Play;
	} while (Play == 'y' || Play == 'Y');
}
int main()
{
	StarGame();
	system("pause > 0");
}
