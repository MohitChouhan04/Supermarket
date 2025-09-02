#include<bits/stdc++.h>
#include<iostream>
#include<fstream>
#include<string>
#include<cstdio>
using namespace std;

class shopping{
    private:
    int pcode;
    float price;
    float discount;
    string productName;

    public:
    void menu();
    void administration();
    void buyer();
    void add();
    void edit();
    void remove();
    void list();
    void  recepit();
};

void shopping :: menu()
{
    m:
    int choice;
    string email;
    string password;

    cout<<"\t\t\t\t__________________________\n";
    cout<<"\t\t\t\t                          \n";
    cout<<"\t\t\t\t  supermarket Main Menu   \n";
    cout<<"\t\t\t\t                          \n";
    cout<<"\t\t\t\t__________________________\n";
    cout<<"\t\t\t\t                          \n";
    cout<<"\t\t\t\t|   1) Administrator |\n";
    cout<<"\t\t\t\t|                    |\n";
    cout<<"\t\t\t\t|   2) Buyer         |\n";
    cout<<"\t\t\t\t|                    |\n";
    cout<<"\t\t\t\t|   3) Exit          |\n";
    cout<<"\t\t\t\t|                    |\n";
    cout<<"\n\t\t\t Please select";
    cin>>choice;
    switch(choice)
    {
        case 1:
        cout<<"\t\t\t Please Login \n";
        cout<<"\t\t\t Enter Email  \n";
        cin>>email;
        cout<<"\t\t\t Enter Passoword  \n";
        cin>>password;
        if(email=="m3301040@gmail.com" && password=="mohit@123"){
            administration();
    
        }
        else{
            cout<<"invalid username and password";
        }
        break;

        case 2:
        {
            buyer();

        }

        case 3:
        {
            exit(0);  // sucessfully termination of program
        }
        default:
        {
            cout<<"please select from the given options";
        }
    }
goto m;
}

void shopping :: administration()
{
    m:
    int choice;
    cout<<"\n\n\n\t\t\t Administator menu";
    cout<<"\n\t\t\t|_____1) Add the Product______|";
    cout<<"\n\t\t\t|                             |";
    cout<<"\n\t\t\t|_____2) Modify the Product___|";
    cout<<"\n\t\t\t|                             |";
    cout<<"\n\t\t\t|_____3) Delete the Product___|";
    cout<<"\n\t\t\t|                             |";
    cout<<"\n\t\t\t|_____4) Back to main menu____|";
    cout<<"\n\n\t Please Enter your choice";
    cin>>choice;

    switch(choice){
        
        case 1:
        {
            add();
            break;
        }
        case 2:
        {
            edit();
            break;
        }
        case 3:
        {
            remove();
        }
        case 4:
        {
            menu();
        }
        default:{
            cout<<"invalid choice";
        }
    }
    goto m;
}

void shopping :: buyer()
{
    m:
    int choice;
    cout<< "\t\t\t Buyer \n";
    cout<<"\t\t\t_______________  \n";
    cout<<"                       \n";
    cout<<"\t\t\t 1) Buy Product  \n";
    cout<<"                       \n";
    cout<<"\t\t\t 2) Go Back      \n";

    cout<<"Enter your choice: ";
    cin>>choice;

    switch(choice)
    {
        case 1:
        {
            recepit();
            break;
        }
        case 2:
        {
            menu();

        }
        default:
        {
            cout<<"invalid credentials";
        }


    }
goto m;

}

void shopping :: add()
{
    m:
    fstream data;
    int c;
    int token =0;
    float p;
    float d;
    string n;

    cout<<"\n\n\t\t\t Add new Product";
    cout<<"\n\n\t Product code fo the product ";
    cin>>pcode;
    cout<<"\n\n Name of the product ";
    cin>>productName;
    cout<<"\n\n\t price of the product";
    cin>>price;
    cout<<"\n\n\t Discount on the product";
    cin>>discount;

    data.open("database.txt" , ios::in);

    if(!data){
        data.open("database.txt",ios::app| ios::out);
        data<<" "<<pcode << " "<<productName<<" "<<price << " " << discount <<"\n";
        data.close();
    }
    else
    {
        data>>c>>n>>p>>d;
        while(!data.eof())
        {
            if(c == pcode)
            {
                token++;

            }
            data>>c>>n>>p>>d;
        }
        data.close();
    }
    if(token == 1)
    {
        goto m;
    }
    else
    {
        data.open("database.txt",ios::app| ios::out);
        data<<" "<<pcode << " "<<productName<<" "<<price << " " << discount <<"\n";
        data.close();
        
    }
    cout<<"\n\n\t\t record inserted";

}

void shopping :: edit(){
    fstream data , data1;
    int pkey;
    int token = 0;
    int c;
    float p;
    float d;
    string n;
    cout<<"\n\t\t\t Modify the record";
    cout<<"\n\t\t\t Product code:";
    cin>>pkey;
    data.open("database.txt" , ios::in);
    if(!data)
    {
        cout<<"\n\n file doesn't exist";

    }
    else{

        data1.open("database1.txt" , ios::app|ios::out);
        data>>pcode>>productName>>price>>discount;
        while(!data.eof()){
            if(pkey == pcode){
                cout<<"\n\t\t product new code :";
                cin>>c;
                cout<<"\n\t\t Name of the Product:";
                cin>>n;
                cout<<"\n\t\t Price:";
                cin>>p;
                cout<<"\n\t\t Discount";
                cin>>d;
                data1<<" " <<c <<" "<<n<<" "<<p <<" " << d << "\n";
                cout<<"\n\n\t\t Record editd";
                token++;



            }
            else{
                data1<<" " <<pcode<<" "<<productName<<" "<<price<<" "<<discount<<"\n";

            }
            data>>pcode>>productName>>price>>discount;
        }
    }
    data.close();
    data1.close();

    std::remove("database.txt");
    rename("database1.txt" , "database.txt");
    if(token == 0)
    {
        cout<<"\n\n Record Not found !";
    }


}
void shopping :: remove(){
    fstream data , data1;
    int pkey ;
    int token=0;
    cout<<"\n\n\t Delete product";
    cout<<"\n\n\t product code: ";
    cin>>pkey;
    data.open("database.txt",ios::in);
    if(!data){
        cout<<"file doesn't exist";
    }
    else{
        data1.open("database1.txt" , ios::app|ios::out);
        data>>pcode>>productName>>price>>discount;
        while (data.eof())
        {
            if(pcode==pkey){
                cout<<"\n\n\t Product deleted successfully";
                token++;
            }
            else{
                data1<<" " << pcode<<" " << productName <<" " << price << discount << "\n";
            }
            data >> pcode >> productName >> discount;
        }
        data.close();
        data1.close();
        std::remove("database.txt");
        rename("database1.txt" , "database.txt");
        if(token ==0){
            cout<<"\n\n Record cannnot found";
        }

    }

}


void shopping :: list()
{
    fstream data;
    data.open("database.txt" , ios::in);
    cout<<"\n\n|______________________________________";
    cout<<"productNo\t\tName\t\tprice\n";
    cout<<"\n\n|______________________________________";
    data>>pcode>>productName>>price>>discount;
    while(!data.eof())
    {
        cout<<pcode<<"\t\t"<<productName<<"\t\t"<<price<<"\n";
        data>>pcode>>productName>>price>>discount;
    }
    data.close();



}
void shopping :: recepit()
{
    m:
    fstream data;
    int arrc[100];
    int arrq[100];
    char choice;
    int c =0;
    float amount =0;
    float discount =0;
    float total =0;
    cout<<"\n\n\t\t\t Recipt ";
    data.open("database.txt" , ios::in);
    if(!data)
    {
        cout<<"\n\n Empty database";

    }
    else{
        data.close();
        list();
        cout<<"\n|_________________________________";
        cout<<"                                    ";
        cout<<"\n      Please place the order      ";
        cout<<"                                    ";
        cout<<"\n|_________________________________";

        do{
            cout<<"\n\n Enter product code:";
            cin>>arrc[c];
            cout<<"\n\n Enter the Product quantity: ";
            cin>>arrq[c];
            for(int i=0 ;i<c;i++){
                if(arrc[c] == arrc[i]){
                    cout<<"\n\n Duplicate Product code please try again!";
                    goto m;
                }

            }
            c++;
            cout<<"\n\n Do you want to buy another product? if yes then press key y else n";
            cin>>choice;



        }
        while(choice == 'y');
        cout<<"\n\n\t\t\t______________Recepit______________\n ";
        cout<<"\nproduct No\t product Name \t product quantity\tprice\tamount\tamount with discount\n";

        for(int i=0;i<c;i++)
        {
            data.open("database.txt" , ios::in);
            data>>pcode>>productName>>price>>discount;
            while(!data.eof()){
                if(pcode == arrc[i])
                {
                    amount = price*arrq[i];
                    discount=amount*(amount*discount/100);
                    total = total+discount;
                    cout<<"\n" << pcode<<"\t\t" <<"\t\t"<<productName<<"\t\t"<<arrq[i]<<"\t\t"<<price<<"\t\t"<<discount;
                }
                data>>pcode>>productName>>price>>discount;
            }

        }
        data.close();
    }
    cout<<"\n\n|___________________________________________";
    cout<<"\n Total Amount "<<total;

}
int main()
{
    shopping s;
    s.menu();


}