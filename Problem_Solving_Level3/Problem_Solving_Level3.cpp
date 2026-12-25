#include <iostream>
#include <string>
#include <iomanip>
#include <cstdlib>
#include <ctime>
#include <vector>
#include <array>
#include <fstream>

using namespace std;
const string ClientsFileName = "Client.txt";
// كتب الله أجرك ورفع قدرك، ورحم الله والديك، وجعل كل ما نتعلمه منك في ميزان حسناتك

int GetRandomNumber(int From, int To)
{
	int range = From - To + 1;
	return rand() % range + From;
}
void FillMatrixWithRandomNumbers(int arr[3][3], short Rows, short Cols)
{
	for (short i = 0; i < 3; i++)
	{
		for (short j = 0; j < 3; j++)
		{
			arr[i][j] = GetRandomNumber(1, 10);
		}
	}
}
void PrintMatrix(int arr[3][3], short Rows, short Cols)
{
	for (short i = 0; i < Rows; i++)
	{
		for (short j = 0; j < Cols; j++)
		{
			printf(" %0*d ", 2, arr[i][j]);
			//cout << setw(3) << arr[i][j] << "\t";
		}
		cout << "\n";
	}
}
//void PrintSumRows(int arr[3][3], short Rows, short Cols)
//{
//	for (short i = 0; i < Rows; i++)
//	{
//		int sum = 0;
//		for (short j = 0; j < Cols; j++) 
//		{
//			sum += arr[i][j];
//		}
//		cout << "Row " << i + 1 << " Sum = " << sum << endl;
//	}
//}
int RowSum(int arr[3][3], short RowNumber, short Cols)
{
	int sum = 0;
	for (int i = 0; i < Cols; i++)
	{
		sum += arr[RowNumber][i];
	}
	return sum;
}
void SumMatixRowsInArry(int arr[3][3], int arry[3], short r, short c)
{
	for (int i = 0; i < r; i++)
	{
		arry[i] = RowSum(arr, i, c);
	}
}
void PrintEachRowSum(int arr[3][3], short Rows, short Cols)
{
	cout << "\nThe following are the sum of each row in the matrix:\n";
	for (int i = 0; i < Rows; i++)
	{
		cout << "Rows " << i + 1 << " sum : " << RowSum(arr, i, Cols) << endl;
	}
}
void PrintRowsSumArray(int arr[3], short r)
{
	cout << "\nThe following are the sum of each row in the matrix:\n";
	for (int i = 0; i < r; i++)
	{
		cout << "Rows " << i + 1 << " sum : " << arr[i] << endl;
	}

}
int ColSum(int arr[3][3], short Rows, short ColNumber)
{
	int sum = 0;
	for (short i = 0; i < Rows - 1; i++)
	{
		sum += arr[i][ColNumber];
	}
	return sum;
}
void SumMatixColsInArry(int arr[3][3], int arrSum[3], short Rows, short Cols)
{
	for (short i = 0; i < Cols; i++)
	{
		arrSum[i] = ColSum(arr, Rows, i);
	}
}
void PrintColsSumArray(int arr[3], short length)
{
	cout << "\nThe following are the sum of each col in the matrix:\n";
	for (short i = 0; i < length; i++)
	{
		cout << " Col " << i + 1 << " Sum = " << arr[i] << endl;
	}
}
void FillMatrixWithOrderedNumbers(int arr[3][3], short Rows, short Cols)
{
	short Counter = 0;
	for (short i = 0; i < Rows; i++)
	{
		for (short j = 0; j < Cols; j++)
		{
			Counter++;
			arr[i][j] = Counter;
		}
	}
}
void TransposeMatrix(int arr[3][3], int arrTransposed[3][3], short Rows, short Cols)
{
	for (short i = 0; i < Rows; i++)
	{
		for (short j = 0; j < Cols; j++)
		{
			arrTransposed[i][j] = arr[j][i];
		}
	}
}
void MultiplyMatrix(int Matrix1[3][3], int Matrix2[3][3], int MatrixResults[3][3], short Rows, short Cols)
{
	for (short i = 0; i < Rows; i++)
	{
		for (short j = 0; j < Cols; j++)
		{
			MatrixResults[i][j] = Matrix1[i][j] * Matrix2[i][j];
		}
	}
}
void PrintMiddleRowOfMatrix(int arr[3][3], short Rows, short Cols)
{
	short MiddleRow = Rows / 2;
	for (short j = 0; j < Cols; j++)
	{
		printf(" %0*d ", 2, arr[MiddleRow][j]);
	}
	cout << "\n";
}
void PrintMiddleColOfMatrix(int arr[3][3], short Rows, short Cols)
{
	short MiddleCol = Cols / 2;
	for (short j = 0; j < Rows; j++)
	{
		printf(" %0*d ", 2, arr[j][MiddleCol]);
	}
	cout << "\n";
}
int SumOfMatrix(int arr[3][3], int Rows, int Cols)
{
	int sum = 0;
	for (short i = 0; i < Rows; i++)
	{
		for (short j = 0; j < Cols; j++)
		{
			sum += arr[i][j];
		}
	}
	return sum;

}
bool AreEqualMatrices(int Matrix1[3][3], int Matrix2[3][3], short Rows, short Cols)
{
	return (SumOfMatrix(Matrix1, Rows, Cols) == SumOfMatrix(Matrix2, Rows, Cols));
}
bool AreTypicalMatrices(int Matrix1[3][3], int Matrix2[3][3], short Rows, short Cols)
{
	for (short i = 0; i < Rows; i++)
	{
		for (short j = 0; j < Cols; j++)
		{
			if (Matrix1[i][j] != Matrix2[i][j])
			{
				return false;
			}
		}
	}
	return true;
}
bool IsScalarMarix(int Matrix1[3][3], short Rows, short Cols)
{
	//int num = Matrix1[0][0];
	for (short i = 0; i < Rows; i++)
	{
		for (short j = 0; j < Cols; j++)
		{
			if (i == j && Matrix1[0][0] != Matrix1[i][j])
			{
				return false;

			}
			else if (i != j && Matrix1[i][j] != 0)
			{
				return false;
			}

		}
	}
	return true;
}
short CountNumberInMatrix(int Matrix1[3][3], int Number, short Rows, short Cols)
{
	short NumberCount = 0;
	for (short i = 0; i < Rows; i++)
	{
		for (short j = 0; j < Cols; j++)
		{
			if (Matrix1[i][j] == Number)
			{
				NumberCount++;
			};
		}
	}
	return NumberCount;
}
bool IsSparseMatrix(int Matrix1[3][3], short Rows, short Cols)
{
	short MatrixSize = Rows * Cols;
	return (CountNumberInMatrix(Matrix1, 0, 3, 3) >= ceil((float)MatrixSize / 2));
}
bool IsNumberInMatrix(int Matrix1[3][3], int Number, short Rows, short Cols)
{
	short NumberCount = 0;
	for (short i = 0; i < Rows; i++)
	{
		for (short j = 0; j < Cols; j++)
		{
			if (Matrix1[i][j] == Number)
			{
				return true;
			};
		}
	}
	return false;
}
void PrintIntersectedNumbers(int Matrix1[3][3], int Matrix2[3][3], short Rows, short Cols)
{
	for (int i = 0; i < Rows; i++)
	{
		for (int j = 0; j < Cols; j++)
		{
			if (IsNumberInMatrix(Matrix2, Matrix1[i][j], Rows, Cols))
			{
				cout << Matrix1[i][j] << "\t";
			}
		}
	}
}
int MaxNumberInMatrix(int Matrix1[3][3], short Rows, short Cols)
{
	int Max = Matrix1[0][0];
	for (short i = 0; i < Rows; i++)
	{
		for (short j = 0; j < Cols; j++)
		{
			if (Matrix1[i][j] > Max)
			{
				Max = Matrix1[i][j];
			}
		}
	}
	return Max;
}
int MinNumberInMatrix(int Matrix1[3][3], short Rows, short Cols)
{
	int Min = Matrix1[0][0];
	for (short i = 0; i < Rows; i++)
	{
		for (short j = 0; j < Cols; j++)
		{
			if (Matrix1[i][j] < Min)
			{
				Min = Matrix1[i][j];
			}
		}
	}
	return Min;
}
bool IsPalindromeMatrix(int Matrix1[3][3], short Rows, short Cols)
{
	for (short i = 0; i < Rows; i++)
	{
		for (int j = 0; j < Cols / 2; j++)
		{
			if (Matrix1[i][j] != Matrix1[i][Cols - 1 - j])
			{
				return false;
			}
		}



	}
	return true;

}
void Printarr(vector <int>& arr)
{
	for (int& ar : arr)
	{
		cout << ar << " , ";
	}
}
vector<int> problem21(int Lingth)
{
	if (Lingth <= 0) return {};
	vector<int> arr(Lingth);
	arr.at(0) = 1;
	arr.at(1) = 1;

	for (int i = 2; i < Lingth; i++)
	{

		arr[i] = arr[i - 2] + arr[i - 1];
	}
	return arr;
}
void PrintFibonacciUsingLoop(short Lingth)
{
	int FebNumber = 0; //الرقم التالي
	int Prev2 = 0, Prev1 = 1;
	cout << "1 ";
	for (short i = 2; i <= Lingth; ++i)
	{
		FebNumber = Prev1 + Prev2;
		cout << FebNumber << " ";
		Prev2 = Prev1;
		Prev1 = FebNumber;
	}
}
void PrintFibonacciUsingRecurssion(short Number, int Prev1, int Prev2)
{
	int FebNumber = 0;
	if (Number > 0)
	{
		FebNumber = Prev2 + Prev1;
		Prev2 = Prev1;
		Prev1 = FebNumber;
		cout << FebNumber << " ";
		PrintFibonacciUsingRecurssion(Number - 1, Prev1, Prev2);
	}
}
string ReadString()
{
	string Text;
	cout << "Please enter your Text? \n";
	getline(cin, Text);
	return Text;
}
void PrintFirstLetterOfEachWord(string Text)
{
	bool isFirstLetter = true;
	cout << "nFirst letters of this string: \n";
	for (short i = 0; i < Text.length(); i++)
	{
		if (Text[i] != ' ' && isFirstLetter)
		{
			cout << Text[i] << endl;
		}
		isFirstLetter = (Text[i] == ' ' ? true : false);
	}
}
string UpperFirstLetterOfEachWord(string Text)
{
	bool isFirstLetter = true;
	for (short i = 0; i < Text.length(); i++)
	{
		if (Text[i] != ' ' && isFirstLetter)
		{
			Text[i] = toupper(Text[i]);
		}
		isFirstLetter = (Text[i] == ' ' ? true : false);
	}
	return Text;
}
string LowerFirstLetterOfEachWord(string Text)
{
	bool isFirstLetter = true;
	for (short i = 0; i < Text.length(); i++)
	{
		if (Text[i] != ' ' && isFirstLetter)
		{
			Text[i] = tolower((Text[i]));
		}
		isFirstLetter = (Text[i] == ' ' ? true : false);
	}
	return Text;
}
string UpperAllString(string S1)
{
	for (short i = 0; i < S1.length(); i++)
	{
		S1[i] = toupper(S1[i]);
	}
	return S1;
}
string LowerAllString(string S1)
{
	for (short i = 0; i < S1.length(); i++)
	{
		S1[i] = tolower(S1[i]);
	}
	return S1;
}
char ReadChar()
{
	char Text;
	cout << "Please enter your char? \n";
	cin >> Text;
	return Text;
}
char InvertLetterCase(char char1)
{
	return isupper(char1) ? tolower(char1) : toupper(char1);
}
string InvertToAllText(string Text)
{
	for (short i = 0; i < Text.length(); i++)
	{
		Text[i] = InvertLetterCase(Text[i]);
	}
	return Text;
}
int CountCapitalLetters(string Text)
{
	int Coun = 0;
	for (short i = 0; i < Text.length(); i++)
	{
		if (isupper(Text[i]))
		{
			Coun++;
		}
	}
	return Coun;
}
int CountSmallLetters(string Text)
{
	int Coun = 0;
	for (short i = 0; i < Text.length(); i++)
	{
		if (islower((Text[i])))
		{
			Coun++;
		}
	}
	return Coun;
}
enum enWhatToCount { SmallLetters = 0, CapitalLetters = 1, All = 3 };
short CountLetters(string S1, enWhatToCount WhatToCount = enWhatToCount::All)
{
	if (WhatToCount == enWhatToCount::All)
	{
		return S1.length();
	}
	short Counter = 0;
	for (short i = 0; i < S1.length(); i++)
	{
		if (WhatToCount == enWhatToCount::CapitalLetters &&
			isupper(S1[i]))
			Counter++;
		if (WhatToCount == enWhatToCount::SmallLetters &&
			islower(S1[i]))
			Counter++;
	}
	return Counter;
}
short CountLetter(string S1, char Letter, bool MatchCase = true)
{
	short Counter = 0;
	for (short i = 0; i < S1.length(); i++)
	{
		if (MatchCase)
		{
			if (S1[i] == Letter)
				Counter++;
		}
		else
		{
			if (tolower(S1[i]) == tolower(Letter))
				Counter++;
		}
	}
	return Counter;
}
bool IsVowel(char Ch1)
{
	Ch1 = tolower(Ch1);
	return ((Ch1 == 'a') || (Ch1 == 'e') || (Ch1 == 'i') || (Ch1 == 'o') || (Ch1 == 'u'));
}
short CountOfVowel(string Text)
{
	short Count = 0;
	for (short i = 0; i < Text.length(); i++)
	{
		if (IsVowel(Text[i]))
		{
			Count++;
		}
	}
	return Count;
}
void PrintVowel(string Text)
{
	for (short i = 0; i < Text.length(); i++)
	{
		if (IsVowel(Text[i]))
		{
			cout << Text[i] << "  ";
		}
	}
}
void PrintEachWordInRow(string Text)
{
	for (short i = 0; i < Text.length(); i++)
	{
		if (Text[i] == ' ')
		{
			cout << endl;
		}
		else
		{
			cout << Text[i];
		}
	}

}
void PrintEachWordInString(string S1)
{
	string delim = " ";
	cout << "\nYour string wrords are: \n\n";
	short pos = 0;
	string sWord;
	while ((pos = S1.find(delim)) != std::string::npos)
	{
		sWord = S1.substr(0, pos);
		if (sWord != "")
		{
			cout << sWord << endl;
		}
		S1.erase(0, pos + delim.length());
	}
	if (S1 != "")
	{
		cout << S1 << endl;
	}
}
short CountWords(string S1)
{
	string delim = " ";
	short Counter = 0;
	short pos = 0;
	string sWord;
	while ((pos = S1.find(delim)) != std::string::npos)
	{
		sWord = S1.substr(0, pos);
		if (sWord != "")
		{
			Counter++;
		}

		S1.erase(0, pos + delim.length());
	}
	if (S1 != "")
	{
		Counter++;
	}
	return Counter;
}
vector<string> SplitString(string Text, string separator)
{
	vector <string> vWord;
	short Position = 0;
	string sWord;
	while ((Position = Text.find(separator)) != std::string::npos)
	{
		sWord = Text.substr(0, Position);
		if (sWord != "")
		{
			vWord.push_back(sWord);

		}
		Text.erase(0, Position + separator.length());
	}
	if (Text != "")
	{
		vWord.push_back(Text);
	}
	return vWord;
}
void PrintVector(vector<string>& vWord)
{
	for (string& SingleWord : vWord)
	{
		cout << SingleWord << endl;
	}
}
string TrimLeft(string S1)
{
	for (short i = 0; i < S1.length(); i++)
	{
		if (S1[i] != ' ')
		{
			return S1.substr(i, S1.length() - i);
		}
	}
	return "";
}
string TrimRight(string S1)
{
	for (short i = S1.length() - 1; i >= 0; i--)
	{
		if (S1[i] != ' ')
		{
			return S1.substr(0, i + 1);
		}
	}
	return "";
}
string Trim(string S1)
{
	return (TrimLeft(TrimRight(S1)));
}
string JoinString(vector<string> vString, string Delim)
{
	string S1 = "";
	for (string& s : vString)
	{
		S1 = S1 + s + Delim;
	}
	return S1.substr(0, S1.length() - Delim.length());
}
string JoinString(string array[], short length, string Delim)
{
	string S1 = "";
	for (short i = 0; i < length; i++)
	{
		S1 += array[i] + Delim;
	}
	return S1.substr(0, S1.length() - Delim.length());

}
string PrintVectorReceive(vector<string>& vWord, string sep)
{
	string S1 = "";

	for (int i = vWord.size() - 1; i >= 0; i--)
	{
		S1 += vWord.at(i) + sep;
	}
	return S1.substr(0, S1.length() - sep.length());


}
string ReverseWordsInString(string S1)
{
	vector <string> vString = SplitString(S1, " ");
	string S2 = "";
	vector <string>::iterator iter = vString.end();
	while (iter != vString.begin())
	{
		--iter;
		S2 += *iter + " ";
	}
	S2 = S2.substr(0, S2.length() - 1); //remove last space.
	return S2;

}
string ReplaceWordInStringUsingBuiltInFunction(string S1, string StringToReplace, string sRepalceTo)
{
	short pos = S1.find(StringToReplace);
	while (pos != std::string::npos)
	{
		S1 = S1.replace(pos, StringToReplace.length(), sRepalceTo);
		pos = S1.find(StringToReplace);
	}
	return S1;
}
string ReplaceWordInStringUsingSplit(string S1, string StringToReplace, string sRepalceTo, bool MatchCase = true)
{
	vector<string> vString = SplitString(S1, " ");
	for (string& s : vString)
	{
		if (MatchCase)
		{
			if (s == StringToReplace)
			{
				s = sRepalceTo;
			}
		}
		else
		{
			if (LowerAllString(s) ==
				LowerAllString(StringToReplace))
			{
				s = sRepalceTo;
			}
		}
	}
	return JoinString(vString, " ");
}
string RemovePunctuationsFromString(string Text)
{
	string newWord = "";
	for (short i = 0; i < Text.length();i++)
	{
		if (!ispunct(Text[i]))
		{
			newWord += Text[i];
		}
	}
	return newWord;
}
struct sClient
{
	string AccountNumber;
	string PinCode;
	string Name;
	string Phone;
	double AccountBalance;
	bool MarkForDelete = false;
};
sClient ReadNewClient()
{
	sClient Client;
	cout << "Enter Account Number? ";
	getline(cin >> ws, Client.AccountNumber);
	cout << "Enter PinCode? ";
	getline(cin, Client.PinCode);
	cout << "Enter Name? ";
	getline(cin, Client.Name);
	cout << "Enter Phone? ";
	getline(cin, Client.Phone);
	cout << "Enter AccountBalance? ";
	cin >> Client.AccountBalance;
	return Client;
}
string ConvertRecordToLine(sClient Client, string Seperator = "#//#")
{
	string stClientRecord = "";
	stClientRecord += Client.AccountNumber + Seperator;
	stClientRecord += Client.PinCode + Seperator;
	stClientRecord += Client.Name + Seperator;
	stClientRecord += Client.Phone + Seperator;
	stClientRecord += to_string(Client.AccountBalance);
	return stClientRecord;
}
sClient ConvertLinetoRecord(string Line, string Seperator = "#//#")
{
	sClient Client;
	vector<string> vClientData;
	vClientData = SplitString(Line, Seperator);
	Client.AccountNumber = vClientData[0];
	Client.PinCode = vClientData[1];
	Client.Name = vClientData[2];
	Client.Phone = vClientData[3];
	Client.AccountBalance = stod(vClientData[4]);
	return Client;
}
void PrintClientRecord(sClient Client)
{
	cout << "\n\nThe following is the extracted client record:\n";
	cout << "\nAccount Number: " << Client.AccountNumber;
	cout << "\nPin Code : " << Client.PinCode;
	cout << "\nName : " << Client.Name;
	cout << "\nPhone : " << Client.Phone;
	cout << "\nAccount Balance: " << Client.AccountBalance;
}
void AddDataLineToFile(string FileName, string stDataLine)
{
	fstream MyFile;
	MyFile.open(FileName, ios::out | ios::app);
	if (MyFile.is_open())
	{
		MyFile << stDataLine << endl;
		MyFile.close();
	}
}
void AddNewClient()
{
	sClient Client = ReadNewClient();
	AddDataLineToFile(ClientsFileName, ConvertRecordToLine(Client));
}
void AddClients()
{
	char AddMore = 'Y';
	do
	{
		system("cls");
		cout << "Adding New Client:\n\n";
		AddNewClient();
		cout << "\nClient Added Successfully, do you want to add more clients ? Y / N ? ";
		cin >> AddMore;
	} while (toupper(AddMore) == 'Y');
}
vector<sClient> ReadAllLineFromFile()
{
	fstream MyFile;
	vector <sClient> vLine;
	MyFile.open(ClientsFileName, ios::in);
	if (MyFile.is_open())
	{
		sClient Client;
		string Line;
		while (getline(MyFile, Line))
		{
			Client = ConvertLinetoRecord(Line);
			vLine.push_back(Client);
		}
		MyFile.close();
	}
	return vLine;
}
sClient SplitLine(vector <string> vData, string sep = "#//#")
{
	sClient per;
	for (string& S : vData)
	{
		per = ConvertLinetoRecord(S, sep);
		PrintClientRecord(per);
	}
	return per;
}
void PrintAllClientsData(vector<sClient> vLines)
{
	cout << "\n\t\t\t\t\tClient List (" << vLines.size() << ") Client(s).";
	cout << "\n_______________________________________________________";
	cout << "_________________________________________\n" << endl;

	cout << "| " << left << setw(15) << "Account Number";
	cout << "| " << left << setw(10) << "Pin Code";
	cout << "| " << left << setw(40) << "Client Name";
	cout << "| " << left << setw(12) << "Phone";
	cout << "| " << left << setw(12) << "Balance";
	cout << "\n_______________________________________________________";
	cout << "_________________________________________\n" << endl;

	for (sClient& Client : vLines)
	{

		cout << "| " << left << setw(15) << Client.AccountNumber;
		cout << "| " << left << setw(10) << Client.PinCode;
		cout << "| " << left << setw(40) << Client.Name;
		cout << "| " << left << setw(12) << Client.Phone;
		cout << "| " << left << setw(12) << Client.AccountBalance;
		cout << endl;
	}
	cout << "_______________________________________________________";
	cout << "_________________________________________\n" << endl;
}
vector <sClient> LoadCleintsDataFromFile(string FileName)
{
	vector <sClient> vClients;
	fstream MyFile;
	MyFile.open(FileName, ios::in);//read Mode
	if (MyFile.is_open())
	{
		string Line;
		sClient Client;
		while (getline(MyFile, Line))
		{
			Client = ConvertLinetoRecord(Line);
			vClients.push_back(Client);
		}
		MyFile.close();
	}
	return vClients;
}
void PrintClientCard(sClient Client)
{
	cout << "\nThe following are the client details:\n";
	cout << "\nAccount Number: " << Client.AccountNumber;
	cout << "\nPin Code : " << Client.PinCode;
	cout << "\nName : " << Client.Name;
	cout << "\nPhone : " << Client.Phone;
	cout << "\nAccount Balance: " << Client.AccountBalance;
}
bool FindClientByAccountNumber(string AccountNumber, vector <sClient> vClients, sClient& Client)
{
	for (sClient C : vClients)
	{
		if (C.AccountNumber == AccountNumber)
		{
			Client = C;
			return true;
		}
	}
	return false;
}
bool MarkClientForDeleteByAccountNumber(string AccountNumber,vector <sClient>& vClients)
{
	for (sClient& C : vClients)
	{
		if (C.AccountNumber == AccountNumber)
		{
			C.MarkForDelete = true;
			return true;
		}
	}
	return false;
}
vector <sClient> SaveCleintsDataToFile(string FileName, vector<sClient> vClients)
{
	fstream MyFile;
	MyFile.open(FileName, ios::out);//overwrite
	string DataLine;
	if (MyFile.is_open())
	{
		for (sClient C : vClients)
		{
			if (C.MarkForDelete == false)
			{
				//we only write records that are not marked for delete.
					DataLine = ConvertRecordToLine(C);
				MyFile << DataLine << endl;
			}
		}
		MyFile.close();
	}
	return vClients;
}
bool DeleteClientByAccountNumber(string AccountNumber, vector<sClient>& vClients)
{
	sClient Client;
	char Answer = 'n';
	if (FindClientByAccountNumber(AccountNumber, vClients, Client))
	{
		PrintClientCard(Client);
		cout << "\n\nAre you sure you want delete this client? y/n ? ";
		cin >> Answer;
		if (Answer == 'y' || Answer == 'Y')
		{
			MarkClientForDeleteByAccountNumber(AccountNumber,
				vClients);
			SaveCleintsDataToFile(ClientsFileName, vClients);
			//Refresh Clients
			vClients = LoadCleintsDataFromFile(ClientsFileName);
			cout << "\n\nClient Deleted Successfully.";
			return true;
		}
		return false;
	}
	else
	{
		cout << "\nClient with Account Number (" << AccountNumber
			<< ") is Not Found!";
		return false;
	}
}
string ReadClientAccountNumber()
{
	string AccountNumber = "";
	cout << "\nPlease enter AccountNumber? ";
	cin >> AccountNumber;
	return AccountNumber;
}
sClient ChangeClientRecord(string AccountNumber)
{
	sClient Client;
	Client.AccountNumber = AccountNumber;
	cout << "\n\nEnter PinCode? ";
	getline(cin >> ws, Client.PinCode);
	cout << "Enter Name? ";
	getline(cin, Client.Name);
	cout << "Enter Phone? ";
	getline(cin, Client.Phone);
	cout << "Enter AccountBalance? ";
	cin >> Client.AccountBalance;
	return Client;
}
bool UpdateClientByAccountNumber(string AccountNumber, vector<sClient>& vClients)
{
	sClient Clinent;
	char Answer = 'n';
	if (FindClientByAccountNumber(AccountNumber, vClients, Clinent))
	{
		PrintClientCard(Clinent);
		cout << "\n\nAre you sure you want update this client? y/n? ";
	    cin >> Answer;
		if (Answer == 'Y' | Answer == 'y')
		{
			for (sClient& C : vClients)
			{
				if (C.AccountNumber == AccountNumber)
				{
					C = ChangeClientRecord(AccountNumber);
					break;
				}
			}
			SaveCleintsDataToFile(ClientsFileName, vClients);
			cout << "\n\nClient Updated Successfully.";
			return true;
		}
		return false;
	}
	else
	{
		cout << "\nClient with Account Number (" << AccountNumber << ") is Not Found!";
		return false;
	}
}


int main()
{
	srand((unsigned)time(NULL));





	vector <sClient> vClients =
		LoadCleintsDataFromFile(ClientsFileName);
	string AccountNumber = ReadClientAccountNumber();
	UpdateClientByAccountNumber(AccountNumber, vClients);


	/*string joinS2 = JoinString(V2, " ");
	cout << joinS2;*/

	//vector<string> vText = { "Abdulfattah", "Esmail", "Thabit"," Abdulfattah"};
	//string sText[4] = {"Abdulfattah", "Esmail", "Thabit"," Abdulfattah"};

	//string newTEXT = JoinString(sText,4,"-");
	//string newTEXT = JoinString(sText,4,"-");
	//cout << "After joining string:\n";
	//cout << newTEXT;


		//int CapitalLetter = 0, lowerLetter = 0;
	//string S = ReadString();
	//short Nu = CountLetter(S, C);
	//short N = CountLetter(S, C ,false);
		//cout << "All is: " << Nu << endl;
	//cout << "The Letter ["<< C << "] or ["<< InvertLetterCase(C) << "] is : " << N << endl;


	//cout << "\n";
	//cout << "\nLower Letter Of  Word: \n";
	//S = LowerAllString(S);
		//cout << S;


	//char C = ReadChar();
	//cout << "after : \n";
	//C = InvertLetterCase(C);
	//cout << C;


	system("pause>nul");













}