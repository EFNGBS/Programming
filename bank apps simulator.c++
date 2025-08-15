#include <iostream>
#include <string>
#include <ctime>
#include <cstdlib>

using namespace std;

void insert();
void search();

struct inform
{
    string full_name, nationality_code;
    int password, random_cart;
    double ballance;
};

inform User[100];
int user_count = 0;
///////////////////////////////////////////////////////////////////////////////////////////////////// 
int main(){
    int x = 3;

    do {

        cout << "1-insert\n2-search\n3-exit\nEnter option:";
        cin >> x;

        switch (x)
        {

            case 1:
                insert();
                break;

            case 2:
                search();
                break;

            case 3:
                cout << "app closed!!";
                break;
            
            default:
                cout << "invalid enter!!";
                break;
            
        }

    cout << "\n";
    } while ( x != 3);

    return 0;
}
///////////////////////////////////////////////////////////////////////////////////////////////////// 
void insert(){
    srand(time(0));
    inform z;

    if (user_count >= 100){
        cout << "user limited :)" << endl;
        return;
    }


    system("cls");
    cout << "Enter your full name:";
    cin.ignore(100, '\n');
    getline (cin, z.full_name);

    while (1) {
            cout << "Enter your nationality code (10 digits): ";
            cin >> z.nationality_code;

            if (z.nationality_code.length() == 10) {
                break; 
            } else {
                cout << "Invalid national code! Please enter exactly 10 digits." << endl;
            }
        }
    cout << "Enter your balance: ";
    cin >> z.ballance;

    do {
    cout << "Enter your password: ";
    cin >> z.password;
        if (z.password < 1000 || z.password > 9999){
            cout << "invalid password !!";
        }
    }while(z.password < 1000 || z.password > 9999);

    z.random_cart = rand() % 10000;
                
    system("cls");

    User[user_count] =  z ;
    user_count++;

    cout << "_____You are user number " << user_count << endl << "full name : " << z.full_name << endl << "nationality code : " ;
    for (int i = 0; i < 10; i++){
       cout << z.nationality_code[i];
    }
    cout  << endl << "balance : " << z.ballance << endl << "password : " << z.password << endl << "your random cart : " << z.random_cart;

}
///////////////////////////////////////////////////////////////////////////////////////////////////// 
void search(){
    inform z;
    int cart, password2;
    cout << "Enter your cart number: ";
    cin >> cart;

    cout << "Enter your password: ";
    cin >> password2;

    for (int i = 0; i < user_count; i++){
        if (User[i].random_cart == cart && User[i].password == password2 ){
            cout << "_______successful________" << endl;
            cout << "full name is : " << User[i].full_name << endl;
            cout << "balance is : " << User[i].ballance << endl;
            cout << "nationality code is : " << User[i].nationality_code << endl;
            return;
        }
    }
    cout << "User not found.";
}