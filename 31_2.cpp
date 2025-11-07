//#include <iostream>
//#include <cstdlib>
//using namespace std;
//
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
//
//int RandomNumber(int From, int To)
//{
//    // Generate a random number between 0 and (To - From) using rand(),
//    // then add From to shift the range to [From, To].
//    int randNum = rand() % (To - From + 1) + From;
//    return randNum;
//}
//
//void swap(int& a, int &b) {
//
//    int Temb = a;
//    a = b;
//    b = Temb;
//    
//
//
//
//}
//
// void FillArrayWithRandomNum(int arr[100], int& arrLength) {
//
//
//     for (int i = 0; i < arrLength; i++)
//     {
//         arr[i] = RandomNumber(1, 100);
//     }
//
// }
//
// void ShuffleArr(int arr[100], int& arrLength) {
//
//     for (int i = 0; i < arrLength; i++)
//     {
//
//         int index1 = RandomNumber(1, arrLength) - 1;
//         int index2 = RandomNumber(1, arrLength) - 1;
//         swap(arr[index1], arr[index2]);
//
//
//
//     }
//
// }
//
// void PrintArr(int arr[100], int arrlength) {
//
//     for (int i = 0; i < arrlength; i++)
//     {
//         cout << arr[i] << " ";
//
//     }
//     cout << endl;
// };
//
//
//int main()
//{
//    srand((unsigned)time(NULL));
//
//    int arr[100];
//
//    int arrLength = ReadPositivenum("Enter number of elements: ");
//
//
//    FillArrayWithRandomNum(arr, arrLength);
//
//    cout << "\nArray befor Shuffle: ";
//    PrintArr(arr, arrLength);
//
//
//    ShuffleArr(arr, arrLength);
//    cout << "\nArray After Shuffle: ";
//    PrintArr(arr, arrLength);
//
//
//    return 0;
//}