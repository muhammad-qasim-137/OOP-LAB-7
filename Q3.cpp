#include <iostream>
using namespace std;

class Currency
{
protected:
    double amount;
    string currencyCode;
    string currencySymbol;
    double exchangeRate;

public:
    Currency(double a, string code, string symbol, double rate)
    {
        amount = a;
        currencyCode = code;
        currencySymbol = symbol;
        exchangeRate = rate;
    }

    virtual double convertToBase()
    {
        return amount * exchangeRate;
    }

    virtual void displayCurrency()
    {
        cout << "Currency: " << currencyCode << endl;
        cout << "Amount: " << currencySymbol << amount << endl;
    }
};

class Dollar : public Currency
{
public:
    Dollar(double a) : Currency(a, "USD", "$", 1.0) {}

    double convertToBase()
    {
        return amount * exchangeRate;
    }

    void displayCurrency()
    {
        cout << "Dollar Amount: $" << amount << endl;
    }
};

class Euro : public Currency
{
public:
    Euro(double a) : Currency(a, "EUR", "€", 1.1) {}

    double convertToBase()
    {
        return amount * exchangeRate;
    }

    void displayCurrency()
    {
        cout << "Euro Amount: €" << amount << endl;
    }
};

class Rupee : public Currency
{
public:
    Rupee(double a) : Currency(a, "PKR", "Rs ", 0.0036) {}

    double convertToBase()
    {
        return amount * exchangeRate;
    }

    void displayCurrency()
    {
        cout << "Rupee Amount: Rs " << amount << endl;
    }
};

int main()
{
    Dollar d(100);
    Euro e(100);
    Rupee r(10000);

    cout << "Dollar in base currency: " << d.convertToBase() << endl;
    d.displayCurrency();

    cout << endl;

    cout << "Euro in base currency: " << e.convertToBase() << endl;
    e.displayCurrency();

    cout << endl;

    cout << "Rupee in base currency: " << r.convertToBase() << endl;
    r.displayCurrency();

    return 0;
}