#include <iostream>
#include <string>

using namespace std;

class Array
{
private:
    int* data;
    int size;

public:

    Array(int s)
    {
        size = s;
        data = new int[size];

        for (int i = 0; i < size; i++)
            data[i] = 0;
    }


    ~Array()
    {
        delete[] data;
    }


    int& operator[](int index)
    {
        if (index >= 0 && index < size)
            return data[index];

        throw out_of_range("Invalid index!");
    }


    void operator()(int value)
    {
        for (int i = 0; i < size; i++)
            data[i] += value;
    }


    operator int() const
    {
        int sum = 0;
        for (int i = 0; i < size; i++)
            sum += data[i];

        return sum;
    }


    operator string() const
    {
        string res = "";

        for (int i = 0; i < size; i++)
        {
            res += to_string(data[i]);
            res += " ";
        }

        return res;
    }


    void Show() const
    {
        for (int i = 0; i < size; i++)
            cout << data[i] << " ";
        cout << endl;
    }
};


int main()
{
    Array arr(5);

    arr[0] = 10;
    arr[1] = 20;
    arr[2] = 30;
    arr[3] = 40;
    arr[4] = 50;

    cout << "Array: ";
    arr.Show();


    arr(5); 

    cout << "After increase: ";
    arr.Show();


    int sum = arr;
    cout << "Sum of elements: " << sum << endl;


    string str = arr;
    cout << "As a string: " << str << endl;

    return 0;
}
