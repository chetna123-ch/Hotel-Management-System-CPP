#include<iostream>
using namespace std;
int main(){
    int choice;
    int quant;
    //quantity
    int Qrooms = 0, Qpasta = 0, Qburger = 0, Qnoodles = 0, Qshake = 0, Qchicken = 0;
    // food items sold
    int Srooms = 0 , Spasta = 0 , Sburger = 0, Snoodles = 0, Sshake = 0, Schicken = 0;
    // total price of items
    int total_rooms = 0 , total_pasta = 0 , total_burgers = 0 , total_noodles = 0, total_shake = 0, total_chicken = 0;


    cout<<"\n\t  Quantity of items we have";
    cout<<"\n Rooms available: ";
    cin>>Qrooms;
    cout<<"\n Quantity of pasta : ";
    cin>>Qpasta;
    cout<<"\n Quantity of burger : ";
    cin>>Qburger;
    cout<<"\n Quantity of noodles : ";
    cin>>Qnoodles;
    cout<<"\n Quantity of shake : ";
    cin>>Qshake;
    cout<<"\n Quantity of chicken-rolls : ";
    cin>>Qchicken;

    // this is the menu
    m:
    cout<<"\n\t\t\t Please select from the menu options ";
    cout<<"\n\n1)Rooms";
    cout<<"\n2)Pasta";
    cout<<"\n3)burger";
    cout<<"\n4)noodles";
    cout<<"\n5)shake";
    cout<<"\n6)chicken-roll";
    cout<<"\n7)Information regarding sales and collection";
    cout<<"\n8)Exit";

    cout<<"\n\n Please Enter your choice! : ";
    cin>>choice;

    switch (choice)
    {
        // this is about room
        case 1:
            cout<<"\n\n Enter the numbers of rooms you want : ";
            cin>>quant;
            if(Qrooms-Srooms >= quant){
                Srooms=Srooms+quant;
                total_rooms= total_rooms+quant*1200;
                cout<<"\n\n\t\t"<<quant<<"room/rooms have been alloted to you!";
            }
            else{
                cout<<"\n\tOnly "<<Qrooms-Srooms<<" Rooms remaining in hotel";
            }
            break;


            // this is about pasta
        case 2:
            cout<<"\n\n Enter the number of pasta you want : ";
            cin>>quant;
            if(Qpasta-Spasta>=quant){
                Spasta=Spasta+quant;
                total_pasta= total_pasta+quant*250;
                cout<<"\n\n\t\t"<<quant<<" Pasta is the order!";
            }
            else{
                cout<<"\n\tOnly "<<Qpasta-Spasta<<" Pasta remaining in hotel";
                
            }
            break;

            // this is about burger
        case 3:
            cout<<"\n\n Enter the number of burger you want : ";
            cin>>quant;
            if(Qburger-Sburger>=quant){
                Sburger=Sburger+quant;
                total_burgers= total_burgers+quant*120;
                cout<<"\n\n\t\t"<<quant<<" burger is the order!";
            }
            else{
                cout<<"\n\tOnly "<<Qburger-Qburger<<" burgers remaining in hotel";

            }
            break;

            // this is about Noodles
        case 4:
            cout<<"\n\n Enter the number of Noodles you want : ";
            cin>>quant;
            if(Qnoodles-Snoodles>=quant){
                Snoodles=Snoodles+quant;
                total_noodles= total_noodles+quant*140;
                cout<<"\n\n\t\t"<<quant<<" Noodles is the order!";
            }
            else{
                cout<<"\n\tOnly "<<Qnoodles-Snoodles<<" Noodles remaining in hotel";
            }
             break;

            // this is about shake
        case 5:
            cout<<"\n\n Enter the number of shake you want : ";
            cin>>quant;
            if(Qshake-Sshake>=quant){
                Sshake=Sshake+quant;
                total_shake= total_shake+quant*120;
                cout<<"\n\n\t\t"<<quant<<" shake is the order!";
            }
            else{
                cout<<"\n\tOnly "<<Qpasta-Spasta<<" shake remaining in hotel";
                
            }
            break;


            // this is about chicken-roll
        case 6:
            cout<<"\n\n Enter the number of chicken-roll you want : ";
            cin>>quant;
            if(Qchicken-Schicken>=quant){
                Schicken=Schicken+quant;
                total_chicken= total_chicken+quant*150;
                cout<<"\n\n\t\t"<<quant<<" chicken-roll is the order!";
            }
            else{
                cout<<"\n\tOnly "<<Qpasta-Spasta<<"c hicken remaining in hotel";
                
            }
            break;


            // this is all details about hotel 
        case 7:
            cout<<"\n\t\tDetails of sales and collection";

            // this is rooms details
            cout<<"\n\t Number of rooms we had : " <<Qrooms;
            cout<<"\n\t Number of rooms we gave for rent : "<<Srooms;
            cout<<"\n\t Remaining rooms : "<<Qrooms-Srooms;
            cout<<"\n\n Total rooms collection for the day : "<<total_rooms;

            // this is pasta details
            cout<<"\n\t Number of pastas we had : " <<Qpasta;
            cout<<"\n\t Number of pastas we gave for sold : "<<Spasta;
            cout<<"\n\t Remaining pastas : "<<Qpasta-Spasta;
            cout<<"\n\n Total pastas collection for the day : "<<total_pasta;

            // this is burgers details
            cout<<"\n\t Number of burgers we had : " <<Qburger;
            cout<<"\n\t Number of burgers we gave for sold : "<<Sburger;
            cout<<"\n\t Remaining burgers : "<<Qburger-Sburger;
            cout<<"\n\n Total burgers collection for the day : "<<total_burgers;

            // this is noodles details
            cout<<"\n\t Number of noodles we had : " <<Qnoodles;
            cout<<"\n\t Number of noodles we gave for sold : "<<Snoodles;
            cout<<"\n\t Remaining noodles : "<<Qnoodles-Snoodles;
            cout<<"\n\n Total noodles collection for the day : "<<total_noodles;

            // this is shake details
            cout<<"\n\t Number of shake we had : " <<Qshake;
            cout<<"\n\t Number of shake we gave for sold : "<<Sshake;
            cout<<"\n\t Remaining shake : "<<Qshake-Sshake;
            cout<<"\n\n Total shake collection for the day : "<<total_shake;

            // this is chicken-roll details
            cout<<"\n\t Number of chicken-roll we had : " <<Qchicken;
            cout<<"\n\t Number of chicken-roll we gave for sold : "<<Schicken;
            cout<<"\n\t Remaining chicken-roll : "<<Qchicken-Schicken;
            cout<<"\n\n Total chicken-roll collection for the day : "<<total_chicken;


            cout<<"\n\n\n Total Collection for the day : "<<total_burgers+total_chicken+total_noodles+total_pasta+total_rooms+total_shake<<endl;
            break;

        case 8:
            exit(0);


         default:
             cout<<"\nPlease select the numbers mentioned above! ";     
    }
    goto m;
}
