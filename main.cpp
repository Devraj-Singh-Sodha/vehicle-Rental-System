#include<iostream>
using namespace std;

class Vechile{
    
    public:
        static int count;
        virtual double rentalCost(){
            return 0;
        };
        double lateFee(){
            return 100;
        };
        void rent(){
            count++;
        }
};

int Vechile :: count = 0;

class Bike : public Vechile{
    public:
    double rentalCost() override{
        return 5000;
    }
    double lateFee(){
        return 70;
    };
};
class Truck : public Vechile{
    public:
    double rentalCost() override{
        return 20000;
    }
    double lateFee(){
        return 700;
    };
};
class Car : public Vechile{
    public:
    double rentalCost() override{
        return 10000;
    }
    double lateFee(){
        return 500;
    };
};

double calculate_rent(int type){
    double mobile_no;
    int days;
    string name;
    double fee;
    cout << "Enter Your Name: " << endl;
    cin >> name;
    cout << "Enter Your Mobile No. " << endl;
    cin >> mobile_no;
    cout << "Enter Days For Which You Want: " << endl;
    cin >> days;

    if(type == 1){
        Bike obj;
        obj.rent();
        fee = obj.rentalCost();
        fee = fee * days;
    }
    else if(type == 2){
        Car obj;
        obj.rent();
        fee = obj.rentalCost();
        fee = fee * days;
    }
    else if(type == 3){
        Truck obj;
        obj.rent();
        fee = obj.rentalCost();
        fee = fee * days;
    }

    return fee;
}
double calculate_Latefee(int type ){
    double fee;
    int days;
    cout << "Enter How many days you late: ";
    cin >> days;
        if(type == 1){
        Bike obj;
        obj.rent();
        fee = obj.lateFee();
        fee = fee * days;
    }
    else if(type == 2){
        Car obj;
        obj.rent();
        fee = obj.lateFee();
        fee = fee * days;
    }
    else if(type == 3){
        Truck obj;
        obj.rent();
        fee = obj.lateFee();
        fee = fee * days;
    }
    return fee;

}
int main(){
    int choice;

    while (true)
    {
        cout << "==========Welcome==========" << endl
             << "1. Rent A Bike" << endl
             << "2. Rent A Car" << endl
             << "3. Rent A Truck "<< endl
             << "4. Submit A Vechile" << endl
             << "5. Exit" << endl;

        cin >> choice;

        if (choice == 1)
        {
            double fare;
            fare = calculate_rent(1);
            cout << "Your Total Fare is : " << fare << endl;
            cout << "Thanks For using our service"<<endl << endl;
        }
        else if (choice == 2)
        {
            double fare;
            fare = calculate_rent(2);
            cout << "Your Total Fare is : " << fare << endl;
            cout << "Thanks For using our service"<<endl << endl;
        }
        else if (choice == 3)
        {
            double fare;
            fare = calculate_rent(3);
            cout << "Your Total Fare is : " << fare << endl;
            cout << "Thanks For using our service"<<endl << endl;
        }
        else if (choice == 4)
        {
            double fee;
            int choice;
            cout << "Enter Your Vechile: " << endl;
            cin >> choice;

            if (choice == 1)
            {
                fee = calculate_Latefee(1);
            }
            else if (choice == 2)
            {
                fee = calculate_Latefee(2);
            }
            else if (choice == 3)
            {
                fee = calculate_Latefee(3);
            }

            cout << "Your Fine Is : " << fee << endl;
            
        }
        else if (choice == 5){
            break;
        }
        else
        {
            cout << "You Entered Wrong Choice: " << endl;
        }
        

    }
    
    return 0;
}