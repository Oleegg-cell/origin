#include <iostream>
using namespace std;

class Counter {
private:
    int count;
public:
    Counter()
    {
        count = 0;
    }
    Counter(int c)
    {
        count = c;
    }
    
    void increment()
    {
        count++;
    }

    void decrement()
    {
        count--;
    }

    int getValue() 
    {
        return count;
    }
};

int main()
{
   string answer;
   cout << "Want you enter counter value? Enter yes or no: ";
   cin >> answer;

    
    if (answer == "yes")
    {
       cout << "Enter start counter value: ";
    }
    int value;
    string command;
    cin >> value;
    Counter c;
    c = Counter (value);
    while (true)
    {
       cout << "Enter command ('+', '-', '=' or 'x'): ";
       cin >> command;

        if (command == "+")
        {
            c.increment();
        }
        else if (command == "-")
        {
            c.decrement();
        }
        else if (command == "=")
        {
            cout << c.getValue() << "\n";
        }
        else if (command == "x")
        {
            cout << "Good bye!\n";
            break;
        }
        else
        {
            cout << "Unidentified command. Use '+', '-', '=' or 'x'.\n";
        }
    }
    return 0;
}
