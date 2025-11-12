#include <iostream>
#include <cstring>

using namespace std;
const int NAME_LEN = 20;

void ShowMenu(void);
void MakeAccount(void);
void DepositMoney(void);
void WithdrawMoney(void);
void ShowAllAccount(void);

enum {MAKE = 1, DEPOSIT, WITHDRAW, INQUIRE, EXIT};

typedef struct {
    int accID;
    int balance;
    char cusName[NAME_LEN];
} Account;

Account accArr[100];
int accNum = 0;

void ShowMenu()
{
    cout << "------Menu------" << endl;
    cout << "1. 계좌개설\n2. 입 금\n3. 출 금\n4. 계좌정보 전체 출력\n5. 프로그램 종료\n";
}

void MakeAccount(){
    cout << "[계좌개설]" << endl;
    int accID;
    char cusName[NAME_LEN];
    int balance;
    cout << "계좌ID: ";
    cin >> accID;
    cout << "이 름: ";
    cin >> cusName;
    cout << "입금액: ";
    cin >> balance;
    cout << endl;

    accArr[accNum].accID = accID;
    accArr[accNum].balance = balance;
    strcpy(accArr[accNum].cusName, cusName);
    accNum++;
}

void DepositMoney(){
    cout << "[입    금]" << endl;
    int accID;
    int deposit;
    cout << "계좌ID: ";
    cin >> accID;
    cout << "입금액: ";
    cin >> deposit;
    for(int i=0; i<accNum; i++){
        if(accArr[i].accID == accID){
            accArr[i].balance += deposit;
            cout << "입금완료" << endl << endl;
            return;
        }
    }
    cout << "유료하지 않은 ID 입니다." << endl <<endl;
}

void WithdrawMoney(){
    cout << "[출    금]"<<endl;
    int accID;
    int withdraw;

    cout << "계좌ID: ";
    cin >> accID;
    cout << "출금액: ";
    cin >> withdraw;

    for(int i=0; i<accNum; i++){
        if (accArr[i].accID == accID){
            if (accArr[i].balance < withdraw){
                cout << "잔액이 부족합니다." << endl << endl;
                return;
            }
            accArr[i].balance -= withdraw;
            cout << "출금완료"<<endl << endl;
            return;
        }
    }
    cout << "유료하지 않은 ID 입니다."<< endl << endl;
}

void ShowAllAccount()
{
    for(int i=0; i<accNum; i++){
        cout << "계좌ID: " << accArr[i].accID<<endl;
        cout << "이 름: " << accArr[i].cusName<<endl;
        cout << "잔 액: " << accArr[i].balance<<endl << endl;
    }
}
int main(){
    int choice;
    
    while(1){
        ShowMenu();
        cout << "선택: ";
        cin >> choice;

        switch(choice){
            case MAKE: MakeAccount(); break;
            case DEPOSIT: DepositMoney(); break;
            case WITHDRAW: WithdrawMoney(); break;
            case INQUIRE: ShowAllAccount(); break;
            case EXIT: return 0;
            default: cout << "오류 발생. 다시 입력해주십시오." << endl;
        }
    }
    return 0;
}