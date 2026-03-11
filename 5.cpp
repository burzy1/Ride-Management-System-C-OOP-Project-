#include <iostream>
using namespace std;

class User
{
protected:
    string Name;
    int ID;

public:
    virtual void Setter()
    {
        cout << "Enter Name: ";
        cin >> Name;
        cout << "Enter ID: ";
        cin >> ID;
    }

    virtual void Getter()
    {
        cout << "The Name is: " << Name << endl;
        cout << "The ID is: " << ID << endl;
    }

    bool operator==(const User &user)
    {
        return this->ID == user.ID;
    }

    virtual ~User() {} // Added virtual destructor
};

class Riders : public User
{
private:
    string Economy;
    string Bussiness;
    string First_Class;

protected:
    string Ride_Typee;
    int Fare;
    double Bonus;

public:
    void Setter()
    {
        cout << "Enter Fare: ";
        cin >> Fare;
        cout << "Enter Bonus: ";
        cin >> Bonus;
        cout << "Enter Ride Type (Economy/Bussiness/First_Class): ";
        cin >> Ride_Typee; // Fixed missing input
    }

    void Getter()
    {
        cout << "Fare is: " << Fare << endl;
        cout << "Bonus is: " << Bonus << endl;
        cout << "Ride Type: " << Ride_Typee << endl;
    }

    void Ride_Type()
    {
        if (Ride_Typee == "Bussiness")
            cout << "The Ride Type is: Bussiness" << endl;
        else if (Ride_Typee == "Economy")
            cout << "The Ride Type is: Economy" << endl;
        else
            cout << "The Ride Type is: First_Class" << endl;
    }

    bool operator==(const Riders &riders)
    {
        return this->Fare == riders.Fare;
    }
};

class Driver : public User
{
protected:
    int Licence_Number;
    int Rating;
    int Distance;

private:
    int Fare1 = 3000;
    int Fare2 = 2000;
    int Fare3 = 1000;

public:
    void Setter()
    {
        cout << "Enter Licence_Number: ";
        cin >> Licence_Number;
        cout << "Enter Rating (1-5): ";
        cin >> Rating;
        cout << "Enter Distance (in Km): ";
        cin >> Distance;
    }

    void Getter()
    {
        cout << "Licence_Number: " << Licence_Number << endl;
        cout << "Rating: " << Rating << endl;
        cout << "Distance: " << Distance << " Km/hr" << endl;
    }

    void Ride_Rating()
    {
        if (Rating == 5)
            cout << "The Driver is best" << endl;
        else if (Rating == 4)
            cout << "The Driver is a bit best" << endl;
        else if (Rating == 3)
            cout << "The Driver may be best" << endl;
        else
            cout << "The Driver is not best" << endl;
    }

    void Cover_Distance()
    {
        if (Distance >= 500)
            cout << "The Fare is: " << Fare1 << endl;
        else if (Distance >= 250)
            cout << "The Fare is: " << Fare2 << endl;
        else
            cout << "The Fare is: " << Fare3 << endl;
    }

    bool operator>(const Driver &Dri)
    {
        return this->Rating > Dri.Rating;
    }

    bool operator<(const Driver &Driv)
    {
        return this->Rating < Driv.Rating;
    }

    bool operator==(const Driver &driver)
    {
        return this->Rating == driver.Rating;
    }
};

int main()
{
    User U1, U2;
    U1.Setter();
    U1.Getter();

    U2.Setter();
    U2.Getter();

    if (U1 == U2)
        cout << "The ID is Same" << endl;
    else
        cout << "The ID is not Same" << endl;

    Driver D1, D2;
    D1.Setter();
    D1.Getter();
    D1.Cover_Distance();
    D1.Ride_Rating();

    D2.Setter();
    D2.Getter();
    D2.Cover_Distance();
    D2.Ride_Rating();

    if (D1 > D2)
        cout << "Driver 1 is Best" << endl;
    else if (D1 < D2)
        cout << "Driver 2 is Best" << endl;
    else if (D1 == D2)
        cout << "Both are Same" << endl;
    else
        cout << "Both are not good" << endl;

    Riders R1, R2;
    R1.Setter();
    R1.Getter();
    R1.Ride_Type();

    R2.Setter();
    R2.Getter();
    R2.Ride_Type();

    if (R1 == R2)
        cout << "Both Riders fare are same" << endl;
    else
        cout << "Not Same" << endl;

    return 0;
}