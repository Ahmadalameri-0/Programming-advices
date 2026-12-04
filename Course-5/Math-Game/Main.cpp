#include <iostream>
#include <ctime>
#include <cstdlib>
using namespace std;

enum enQuestionsLevel{Easy = 1, Med = 2, Hard = 3, Mix = 4};

enum enOperationType{Add = 1, Sub = 2, Mult = 3, Div = 4, MixOp = 5};

int RandomNumber(int From, int To)
{
    int randNum = rand() % (To - From + 1) + From;
    return randNum;
}

string  GetOpTypeSymbol(enOperationType OpType)
{
    switch  (OpType)
    {
    case enOperationType::Add:
        return "+";
    
    case enOperationType::Sub:
        return "-";
    
    case enOperationType::Mult:
        return "x";
    
    case enOperationType::Div:
        return "/";
    
    default:
        return "Mix";
    }
}

string GetQuestionLevelText(enQuestionsLevel QuLevel)
{
    string arrQuLevelText[4] = {"Easy", "Med", "Hard", "Mix"};
    return arrQuLevelText[QuLevel - 1];
}

short   ReadHowManyQuestions()
{
    short NumberOfQuestions;

    do
    {
        cout << "How Many Questions do you want to answer? \n";
        cin >> NumberOfQuestions;
    } while (NumberOfQuestions < 1 || NumberOfQuestions > 10);

    return NumberOfQuestions;
}

enQuestionsLevel ReadQuestionsLevel()
{
    short QuestionsLevel = 0;
    do
    {
        cout << "Enter Questions Level [1] Easy, [2] Med, [3] Hard, [4] Mix? ";
        cin >> QuestionsLevel;
    } while (QuestionsLevel < 1 || QuestionsLevel > 4);

    return (enQuestionsLevel)QuestionsLevel;
}

enOperationType ReadOpType()
{
    short OpType;
    do
    {
        cout << "Enter Operation Type [1] Add, [2] Sub, [3] Mul, [4] Div, [5] Mix? ";
        cin >> OpType;
    } while (OpType < 1 || OpType > 5);

    return (enOperationType)OpType;
}

struct stQuestion
{
    int Number = 0;
    int Number2 = 0;
    enOperationType OperationType;
    enQuestionsLevel QuestionLevel;
    int CorrectAnswer = 0;
    int PlayerAnswer = 0;
    bool AnswerResult = false;
};

struct stQuiz
{
    stQuestion QuestionList[100];
    short NumberOfQuestions;
    enQuestionsLevel QuestionsLevel;
    enOperationType OpType;
    short NumberOfWrongAnswers = 0;
    short NumberOfRightAnswers = 0;
    bool isPass = false;
};

int    SimpleCalculator(int Number1, int Number2, enOperationType OpType)
{
    switch (OpType)
    {
    case enOperationType::Add:
        return Number1 + Number2;

    case enOperationType::Sub:
        return Number1 - Number2;

    case enOperationType::Mult:
        return Number1 * Number2;

    case enOperationType::Div:
        return Number1 / Number2;
    default:
        return Number1 + Number2;
    }
}

enOperationType GetRandomOperationType()
{
    int Op = RandomNumber(1, 4);
    return (enOperationType)Op;
}

stQuestion GenerateQuestion(enQuestionsLevel QuestionLevel, enOperationType OpType)
{
    stQuestion Question;
    if (QuestionLevel == enQuestionsLevel::Mix)
    {
        QuestionLevel = (enQuestionsLevel)RandomNumber(1, 3);
    }

    if (OpType == enOperationType::MixOp)
    {
        OpType = GetRandomOperationType();
    }

    Question.OperationType = OpType;

    switch (QuestionLevel)
    {
    case enQuestionsLevel::Easy:
        Question.Number = RandomNumber(1, 10);
        Question.Number2 = RandomNumber(1, 10);

        Question.CorrectAnswer = SimpleCalculator(Question.Number, Question.Number2, Question.OperationType);
        Question.QuestionLevel = QuestionLevel;
        return Question;

    case enQuestionsLevel::Med:
        Question.Number = RandomNumber(10, 50);
        Question.Number2 = RandomNumber(10, 50);

        Question.CorrectAnswer = SimpleCalculator(Question.Number, Question.Number2, Question.OperationType);
        Question.QuestionLevel = QuestionLevel;
        return Question;

    case enQuestionsLevel::Hard:
        Question.Number = RandomNumber(50, 100);
        Question.Number2 = RandomNumber(50, 100);

        Question.CorrectAnswer = SimpleCalculator(Question.Number, Question.Number2, Question.OperationType);
        Question.QuestionLevel = QuestionLevel;
        return Question;
    
    default:
        return Question;
    }
}

void    GenerateQuizQuestions(stQuiz &Quiz)
{
    for (short Question = 0; Question < Quiz.NumberOfQuestions; Question++)
    {
        Quiz.QuestionList[Question] = GenerateQuestion(Quiz.QuestionsLevel, Quiz.OpType);
    }
}

int ReadQuestionAnswer()
{
    int Answer = 0;
    cin >> Answer;
    return Answer;
}

void    PrintTheQuestion(stQuiz &Quiz, short QuestionNumber)
{
    cout << "\n";
    cout << "Question [" << QuestionNumber + 1 << "/" << Quiz.NumberOfQuestions << "] \n\n";
    cout << Quiz.QuestionList[QuestionNumber].Number << endl;
    cout << Quiz.QuestionList[QuestionNumber].Number2 << " ";
    cout << GetOpTypeSymbol(Quiz.QuestionList[QuestionNumber].OperationType);
    cout << "\n---------------------\n" << endl;
}

void    ScreenColor(bool Right)
{
    if (Right)
        system("color 2F");
    else
    {
        system("color 4F");
        cout << "\a";
    }
}

void    CorrectTheQuestionAnswer(stQuiz &Quiz, short QuestionNumber)
{
    if (Quiz.QuestionList[QuestionNumber].PlayerAnswer != Quiz.QuestionList[QuestionNumber].CorrectAnswer)
    {
        Quiz.QuestionList[QuestionNumber].AnswerResult = false;
        Quiz.NumberOfWrongAnswers++;

        cout << "Wrong Answer :-( \n";
        cout << "The right answer is: ";
        cout << Quiz.QuestionList[QuestionNumber].CorrectAnswer;
        cout << "\n";
    }
    else
    {
        Quiz.QuestionList[QuestionNumber].AnswerResult = true;
        Quiz.NumberOfRightAnswers++;

        cout << "Right Answer :-) \n";
    }
    cout << endl;

    ScreenColor(Quiz.QuestionList[QuestionNumber].AnswerResult);
}

void    AskAndCorrectQuestionListAnswers(stQuiz &Quiz)
{
    for (short QuestionNum = 0; QuestionNum < Quiz.NumberOfQuestions; QuestionNum++)
    {
        PrintTheQuestion(Quiz, QuestionNum);
        Quiz.QuestionList[QuestionNum].PlayerAnswer = ReadQuestionAnswer();
        CorrectTheQuestionAnswer(Quiz, QuestionNum);
    }

    Quiz.isPass = (Quiz.NumberOfRightAnswers >= Quiz.NumberOfWrongAnswers);
}

string  GetFinalResultsText(bool Pass)
{
    return Pass ? "Pass" : "Fail";
}

void    PrintQuizResults(stQuiz Quiz)
{
    cout << "\n";
    cout << "--------------------------------\n\n";
    cout << " Final Results is " << GetFinalResultsText(Quiz.isPass);
    cout << "\n--------------------------------\n\n";

    cout << "Number of Questions     : " << Quiz.NumberOfQuestions << endl;
    cout << "Questions Level         : " << GetQuestionLevelText(Quiz.QuestionsLevel) << endl;
    cout << "OpType                  : " << GetOpTypeSymbol(Quiz.OpType) << endl;
    cout << "Number of Right Answers : " << Quiz.NumberOfRightAnswers << endl;
    cout << "Number of Wrong Answers : " << Quiz.NumberOfWrongAnswers << endl;
    cout << "---------------------------------\n";
}

void    PlayMathGame()
{
    stQuiz Quiz;
    Quiz.NumberOfQuestions = ReadHowManyQuestions();
    Quiz.QuestionsLevel = ReadQuestionsLevel();
    Quiz.OpType = ReadOpType();

    GenerateQuizQuestions(Quiz);
    AskAndCorrectQuestionListAnswers(Quiz);
    PrintQuizResults(Quiz);
}

void    ResetScreen()
{
    system("cls");
    system("color 0F");
}

void    StartGame()
{
    char PlayAgain = 'Y';
    do
    {
        ResetScreen();
        PlayMathGame();

        cout << endl << "Do you want to play again? Y/N ";
        cin >> PlayAgain;

    } while (PlayAgain == 'Y' || PlayAgain == 'y');
}

int main()
{
    srand((unsigned)time(NULL));

    StartGame();

    return 0;
}