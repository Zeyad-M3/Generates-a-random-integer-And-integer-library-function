//#include <iostream>
//#include <cstdlib>
//using namespace std;
//
//
//float ReadPositivenum(string Message) {
//
//    float Num = 0;
//    do
//    {
//        cout << Message << endl;
//        cin >> Num;
//
//
//    } while (Num <= 0);
//
//    return Num;
//
//
//}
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
//
//void FillArrayWithRandomNum(int arr[100], int& arrLength) {
//
//
//    for (int i = 0; i < arrLength; i++)
//    {
//        arr[i] = RandomNumber(1, 100);
//    }
//
//}
//
//void ReverseArray(int arr1[100], int arr2[100], int LengthArr)
//{
//    int count = LengthArr - 1;
//
//    for (int i = 0; i < LengthArr; i++)
//    {
//        arr2[i] = arr1[count];
//        count--;
//    }
//}
//
//void PrintArr(int arr[100], int arrlength) {
//
//    for (int i = 0; i < arrlength; i++)
//    {
//        cout << arr[i] << " ";
//
//    }
//    cout << endl;
//};
//
//
//int main()
//{
//    srand((unsigned)time(NULL));
//
//    int arr[100], arr2[100];;
//
//    int arrLength = ReadPositivenum("Enter number of elements: ");
//
//
//    FillArrayWithRandomNum(arr, arrLength);
//
//    cout << "\nArray 1: ";
//    PrintArr(arr, arrLength);
//
//    cout<<"\n" << endl;
//    ReverseArray(arr, arr2, arrLength);
//
//    cout << "Array 2 Reverse Elements Array 1: \n";
//    PrintArr(arr2, arrLength);
//
//
//
//    return 0;
//}