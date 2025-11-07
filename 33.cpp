//#include <iostream>
//#include <cstdlib>
//using namespace std;
//
//enum enchartype
//{
//    num, chars, charc, special
//
//};
//
// float ReadPositivenum(string Message) {
//    
//    	float Num = 0;
//    	do
//    	{
//    		cout << Message << endl;
//    		cin >> Num;
//    
//    
//    	} while (Num <= 0);
//    
//    	return Num;
//    
//    
//    }
//
//int RandomNumber(int From, int To)
//{
//    // Generate a random number between 0 and (To - From) using rand(),
//    // then add From to shift the range to [From, To].
//    int randNum = rand() % (To - From + 1) + From;
//    return randNum;
//}
//
//char GetRandomCharacter(enchartype thetype) {
//
//    switch (thetype)
//    {
//    case num:
//        return RandomNumber(48, 57);
//        break;
//    case chars:
//        return RandomNumber(97, 122);
//        break;
//    case charc:
//        return RandomNumber(65, 90);
//        break;
//    default:
//        return RandomNumber(33, 47);
//        break;
//    }
//
//
//}
//
//void PrintStringArr(string arr[100], int arrlength) {
//
//    cout << "\nArr Elements:\n\n";
//    for (int i = 0; i < arrlength; i++)
//    {
//        cout << "Array[" << i << "] :";
//        cout << arr[i] << endl;
//    }
//
//}
//
//string GenerateWord(enchartype CharType, short Length) {
//
//    string word="";
//
//
//    for (int i = 1; i <= Length; i++)
//    {
//        word = word + GetRandomCharacter(CharType);
//    }
//
//    return word;
//}
//
//string GenerateKey() {
//
//    string key="";
//
//    key = GenerateWord(enchartype::charc, 4) + "-";
//    key = key+ GenerateWord(enchartype::charc, 4) + "-";
//    key = key + GenerateWord(enchartype::charc, 4) + "-";
//    key = key + GenerateWord(enchartype::charc, 4);
//
//
//    return key;
//
//
//}
//
//void fillarrwithkey(string arr[100], int arrlength) {
//
//    for (int i = 0; i < arrlength; i++)
//    {
//        arr[i] = GenerateKey();
//    }
//
//}
//
//void GenerateKeys(short numofkeys) {
//
//    for (int i = 1; i <= numofkeys; i++)
//    {
//        cout << "Key [ " << i << " ] : ";
//        cout << GenerateKey()<<endl;
//
//    }
//
//
//}
//
//int main()
//{
//    srand((unsigned)time(NULL));
//
//    string arr[100];
//    int arrlength;
//
//    arrlength=ReadPositivenum("Please Enter Num of Keys You Want");
//
//    fillarrwithkey(arr, arrlength);
//    PrintStringArr(arr, arrlength);
//
//    return 0;
//}