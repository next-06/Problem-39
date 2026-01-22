#include <iostream>
#include <string>     
#include <cstdlib>    
#include <ctime>  
using namespace std;
enum enPrimNotPrime { Prime = 1, NotPrime = 2 };


enPrimNotPrime CheckPrime(int Number)
{
    int M = round(Number / 2);


    for (int Counter = 2; Counter <= M; Counter++)
    {
        if (Number % Counter == 0)
            return enPrimNotPrime::NotPrime;
    }

    return enPrimNotPrime::Prime;
}

int RandomNumber(int From, int To)
{

    int randNum = rand() % (To - From + 1) + From;
    return randNum;
}


void FillArrayWithRandomNumbers(int arr[100], int& arrLength)
{
    cout << "\nEnter number of elements:\n";
    cin >> arrLength;

    for (int i = 0; i < arrLength; i++)
        arr[i] = RandomNumber(1, 100);
}



void addElementsArray(int number, int arr[100], int& length) {
    length++;
    arr[length - 1] = number;
}
bool checkPrime(int number) {
    for (int i = 2; i < number; i++)
    {
        if (number % i == 0)

            return true;

    }
    return false;
}

void copyPrimeNumbers(int arrSource[100], int arrDestioins[100], int length, int& length2) {
    for (int i = 0; i < length; i++)
        /*
        my sulution
        if (!checkPrime(arrSource[i]))
        {
            addElementsArray(arrSource[i], arrDestioins, length2);
        }*/
        if (CheckPrime(arrSource[i]) == enPrimNotPrime::Prime)
        {
            addElementsArray(arrSource[i], arrDestioins, length2);
        }
    {

    }
}

void PrintArray(int arr[100], int arrLength) {


    for (int i = 0; i < arrLength; i++) {
        cout << arr[i] << " ";


    }
    cout << "\n";
}


int main()

{
    srand((unsigned)time(NULL));

    int arr[100];
    int length = 0;
    FillArrayWithRandomNumbers(arr, length);
    int arr2[100];
    int length2 = 0;
    copyPrimeNumbers(arr, arr2, length, length2);
    cout << "\nArray 1 elements:\n";
    PrintArray(arr, length);

    cout << "\nArray Prime numbers:\n";
    PrintArray(arr2, length2);


}

