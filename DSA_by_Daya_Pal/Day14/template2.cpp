#include <iostream>
using namespace std;
template <typename T>

class Collection
{
private:
    int size;
    T *arr;

public:
    void setData(T size)
    {
        this->size = size;
        arr = new T[size];

        if (arr != NULL)
        {
            cout << "Array created successfully" << endl;
        }
        else
        {
            cout << "Array created failed " << endl;
        }
    };



    void addItem(int index, T element)
    {
        if (index >= 0 && index < this->size)
        {
            arr[index] = element;
            cout << "Element added successfully... " << endl;
        }
        else
        {
            cout << "Error : Index out of bounds..." << endl;
        }
    }

    void getData()
    {
        for (int i = 0; i < size; i++)
        {
            cout << arr[i] << endl;
        }
    };
};

int main()
{
    Collection<int> int_array;
    Collection<double> double_array;
    
    int_array.setData(3);
    int_array.addItem(0, 32);
    int_array.getData();

    double_array.setData(5);
    double_array.addItem(0, 32.3);
    double_array.getData();

    return 0;
}