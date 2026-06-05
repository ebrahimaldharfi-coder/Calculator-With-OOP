#include <iostream>

using namespace std;

class clsCalculator
{
private:
    float _Result = 0;
    float _LastNumber = 0;
    string _LastOperation = "Clear";
    float _PreviousResult = 0;

    bool _IsZero(float Number)
    {
        return (Number == 0);
    }

public:

    void Clear()
    {
        _Result = 0;
        _LastNumber = 0;
        _LastOperation = "Clear";
        _PreviousResult = 0;
    }

    void Add(float Number)
    {
        _LastNumber = Number;
        _PreviousResult = _Result;
        _LastOperation = "Adding";
        _Result += Number;

    }

    void Subtract(float Number)
    {
        _LastNumber = Number;
        _PreviousResult = _Result;
        _LastOperation = "Subtracting";
        _Result -= Number;

    }

    void Divide(float Number)
    {
        _LastNumber = Number;

        if (_IsZero(Number))
        {
            Number = 1;
        }
        _PreviousResult = _Result;
        _LastOperation = "Dividing";
        _Result /= Number;
    }

    void Multiply(float Number)
    {
        _LastNumber = Number;
        _PreviousResult = _Result;
        _LastOperation = "Multiplying";
        _Result *= Number;
    }

    float GetFinalResult()
    {
        return _Result;
    }

    void CencelLastOperation()
    {
        _LastNumber = 0;
        _LastOperation = "Cencel Last Operation ";
        _Result = _PreviousResult;
    }

    void PrintResult()
    {
        cout << "Result After " << _LastOperation << " " << _LastNumber << " is " << _Result << endl;
    }

};

int main()
{

    clsCalculator Calculator1;

    Calculator1.Add(20);
    Calculator1.PrintResult();

    Calculator1.Add(200);
    Calculator1.PrintResult();

    Calculator1.Subtract(30);
    Calculator1.PrintResult();

    Calculator1.Divide(2);
    Calculator1.PrintResult();

    Calculator1.CencelLastOperation();
    Calculator1.PrintResult();


    system("pause>0");
    return 0;
}