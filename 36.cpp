//#include <iostream>
//#include <cstdlib>
//using namespace std;
//
//
//int ReadNumber()
//{
//    int Number;  // Variable to store the user's input.
//    cout << "\nPlease enter a number? ";
//    cin >> Number;  // Read the number from the user.
//    return Number;  // Return the entered number.
//}
//
//
//void AddArrElment(int num,int arr[100],int & arrlength) {
//
//    arrlength++;
//    arr[arrlength - 1] = num;
//
//}
//
//void InputUserNumberInArr(int arr[100], int& arrlength) {
//
//    bool addMore = true;
//
//    do
//    {
//        AddArrElment(ReadNumber(),arr,arrlength);
//
//        cout << "\nDo You Want To Add More Num ? 0:No 1:Yes ";
//        cin >> addMore;
//
//    } while (addMore);
//
//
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
//    int arr[100], arrlength=0;
//
//    InputUserNumberInArr(arr, arrlength);
//
//    cout << "\nArr Length: " << arrlength << endl;
//    cout << "Arr elements: ";
//    PrintArr(arr, arrlength);
//
//
//
//    return 0;
//}