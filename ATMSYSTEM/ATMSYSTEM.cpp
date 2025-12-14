// ConsoleApplication2.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include "E://learnc++/Library/LibraryForCourse7/Mylib.h" ;
using namespace MyZeroClients;

using namespace std;
sClientZeroInfo CurrenUser;
void Login ();

enum enAtmMainMenueOptation {enQuickWithdraw = 1 , enNormalWithdraw= 2 , enDeposit = 3 , enChekBalance = 4 , Logout = 5};

void ShowATM_MainMenue_Screen();

void showNormalWithdrawScreen();


void ShowQuickWitdrawScreen();
void GoBackToMainMenue()
{
    cout << "\nPress any key to go back to Maine Menue....";
    system("pause>0");

    system("cls");
    ShowATM_MainMenue_Screen();
}

short ReadQuichWithdrawOption()
{
    short Number = 0;
    while (Number < 1 || Number > 9)
    {
        cout << "Choose What to do withdraw from [1] to [9] ?";
        cin >> Number;
    }
    return Number;
}

short GetQuickWithdrawAmount(short QuickWithdraw)
{
    switch (QuickWithdraw)
    {
    case 1 :
        return 20;
    case 2:
        return 50;
    case 3:
        return 100;
    case 4:
        return 200;
    case 5:
        return 400;
    case 6:
        return 600;
    case 7:
        return 800;
    case 8:
        return 1000;
    default:
        return 0;
    }
}
void PerFormQuickWithdrawMenue(short QuickWithdraw)
{

    if (QuickWithdraw == 9)
        return;
    short WithDrawBalance = GetQuickWithdrawAmount(QuickWithdraw);
    if (WithDrawBalance > CurrenUser.AccountBalance)
    {
        cout << "The amount exceeds your balance, make another choice.\n";
        cout << "Enter Any Key to Countinue ";
        system("pause>0");
        ShowQuickWitdrawScreen();
    }

    vector <sClientZeroInfo> vClients = LoadClientsDataFormFile(ClientsFileName);
    DepositBalanceByAccountNumber(CurrenUser.AccountNumber, WithDrawBalance * -1, vClients);
    CurrenUser.AccountBalance -= WithDrawBalance;



}


   





    void ShowQuickWitdrawScreen()
    {
        cout << "\n================================================";
        cout << "\n\t\t Quick Withdraw";
        cout << "\n================================================";
        cout << "\n\t [1] 20        [2] 50";
        cout << "\n\t [3] 100       [4] 200     ";
        cout << "\n\t [5] 400       [6] 600";
        cout << "\n\t [7] 800       [8] 1000        ";
        cout << "\n\t [9] Exit ";
        cout << "\n================================================\n";
        cout << "Your Balamnce is  :" << CurrenUser.AccountBalance << "\n";
        PerFormQuickWithdrawMenue(ReadQuichWithdrawOption());
       


    }
    int ReadWithDrwaAmount()
    {
        int Amount;
        cout << "Enter an amount multiple of 5's ?";
        cin >> Amount;
        while (Amount % 5 != 0)
        {
            cout << "Enter an amount multiple of 5's ?";
            cin >> Amount;
        }
        return Amount;
    }

    void PerformNormalWithDrawOption()
    {
        int WithDrawBlance = ReadWithDrwaAmount();
        if (WithDrawBlance > CurrenUser.AccountBalance)
        {
            cout << "The amount exceeds your balance, make another choice.\n";
            cout << "Enter Any Key to Countinue ";
            system("pause>0");
            showNormalWithdrawScreen();

        }

        vector <sClientZeroInfo> vClients = LoadClientsDataFormFile(ClientsFileName);

        DepositBalanceByAccountNumber(CurrenUser.AccountNumber, WithDrawBlance * -1, vClients);
        CurrenUser.AccountBalance -= WithDrawBlance;



    }

void showNormalWithdrawScreen()
 {
    cout << "\n================================================";
    cout << "\n\t\t Normal Withdraw Screen";
    cout << "\n================================================";
    cout << "\n\n";
    PerformNormalWithDrawOption();
   


 }
double ReadDepositAmount()
{
    double DepositAmount;
    cout << "Please enter positive amount";
    cin >> DepositAmount;
    while (DepositAmount <= 0)
    {
        cout << "Please enter positive amount";
        cin >> DepositAmount;
    }
    return DepositAmount;
}
void PerformDepositOption()
{
    double DepositAmount = ReadDepositAmount();
    vector <sClientZeroInfo> vClients = LoadClientsDataFormFile(ClientsFileName);

    DepositBalanceByAccountNumber(CurrenUser.AccountNumber ,DepositAmount , vClients);
    CurrenUser.AccountBalance += DepositAmount;


}
    void showDepsitScreen()
    {
        cout << "\n================================================";
        cout << "\n\t\t Deposit Screen";
        cout << "\n================================================";
        cout << "\n\n";
        PerformDepositOption();
        
       
    }

    

    

   
  
    


void showCheakBalanceScreen()
{
    system("cls");
    cout << "\n================================================\n";
    cout << "\t\t Cheak Balance  Screen";
    cout << "\n================================================\n";
    cout << "Your Balance is : " << CurrenUser.AccountBalance << "\n";
}
void GoBackToLogout()
{
   

    system("cls");
    Login();
}
short ReadNumberOptForAtmMainMenueScreen()
{
    short Number;
    cout << "\nChoose what do you want to do ? [1 to 4]";
    cin >> Number;
    return Number;
}


void PerFormAtmMainMenue(enAtmMainMenueOptation ChooseOpt)
{
    switch (ChooseOpt)
    {
    case enAtmMainMenueOptation::enQuickWithdraw:
    {
        system("cls");
        ShowQuickWitdrawScreen();
        GoBackToMainMenue();

        break;
    }

    case enAtmMainMenueOptation::enNormalWithdraw:
    {
        system("cls");
        showNormalWithdrawScreen(); 
        GoBackToMainMenue();
        break;

    }

    case enAtmMainMenueOptation::enDeposit:
    {
        
        system("cls");
        showDepsitScreen();
        cout << "\n\n";
        GoBackToMainMenue();
        break;
       
    }


    case enAtmMainMenueOptation::enChekBalance:
    {
        system("cls");
        showCheakBalanceScreen();
        cout << "\n\n";
        GoBackToMainMenue();
        break;
    }


    case enAtmMainMenueOptation::Logout:
    {
        system("cls");
        GoBackToLogout();

    }


    }
}
void ShowATM_MainMenue_Screen()
{
    cout << "\n================================================";
    cout << "\n\t\t ATM Main Menue Scrren";
    cout << "\n================================================";
    cout << "\n\t [1] Quick Withdraw.";
    cout << "\n\t [2] Normal Withdraw.";
    cout << "\n\t [3] Deposit.";
    cout << "\n\t [4] Cheak Balance. ";
    cout << "\n\t [5] Logout. ";
    PerFormAtmMainMenue((enAtmMainMenueOptation)ReadNumberOptForAtmMainMenueScreen());
}
bool FindClientByAccountNumberAndPineCode(string AccountNumber, string PinCode, sClientZeroInfo& Client)
{

    vector<sClientZeroInfo>  vClients = LoadClientsDataFormFile(ClientsFileName);

    for (sClientZeroInfo B : vClients)
    {
        if (B.AccountNumber == AccountNumber && B.PinCode == PinCode)
        {
            Client = B;
            return true;
        }
    }

    return false;
}

bool LogUserInfo(string AccountNumber, string PinCode)
{
    if (FindClientByAccountNumberAndPineCode(AccountNumber, PinCode, CurrenUser))
    {
        return true;
    }
    else
        return false;
   

}

void Login()
{

    bool LogFail = false;
    string AccountNumber, PinCode;
   
    
  
    do
    {
        system("cls");
        cout << "\n-----------------------------------------------\n";
        cout << "\t\tLogin ";
        cout << "\n-----------------------------------------------\n";
       
      
        if (LogFail)
        {
            cout << "\nInvailde AccountNumber/PineCode!\n";
        }
        cout << "Enter Account Number ?";
        cin >> AccountNumber;


        cout << "Enter Pine Code ?";
        cin >> PinCode;

        LogFail = !LogUserInfo(AccountNumber, PinCode);

    } while (LogFail);
    
    ShowATM_MainMenue_Screen();

}
int main()
{
    Login();
    
    system("pause>0");
}
void Login();

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
