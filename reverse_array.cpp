#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

int main()
{
    // Named constants for array size and random value range [1, 100]
    const int SIZE = 9;
    const int MIN_VALUE = 1;
    const int MAX_VALUE = 100;

    int numbers[SIZE];

    // Seed the random number generator
    srand(static_cast<unsigned int>(time(0)));

    // Populate the array with random values in [1, 100]
    for (int i = 0; i < SIZE; i++)
    {
        int randomValue = (rand() % (MAX_VALUE - MIN_VALUE + 1)) + MIN_VALUE;
        numbers[i] = randomValue;
    }

    // Display the original array
    cout << "Original array: [";
    for (int i = 0; i < SIZE; i++)
    {
        cout << numbers[i];
        if (i < SIZE - 1)
        {
            cout << ", ";
        }
    }
    cout << "]" << endl;

    // Reverse the array in place by swapping opposite ends up to the midpoint
    int halfSize = SIZE / 2;
    for (int left = 0; left < halfSize; left++)
    {
        int right = SIZE - 1 - left;
        int temp = numbers[left];
        numbers[left] = numbers[right];
        numbers[right] = temp;
    }

    // Display the reversed array
    cout << "Reversed array: [";
    for (int i = 0; i < SIZE; i++)
    {
        cout << numbers[i];
        if (i < SIZE - 1)
        {
            cout << ", ";
        }
    }
    cout << "]" << endl;

    return 0;
}