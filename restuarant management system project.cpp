#include <iostream>
#include <string>
using namespace std;

// menu item structure
struct MenuItem {string name;float price;};

// using funtion for displaying menu
void displayMenu(MenuItem menu[],int size)  
 {
   cout<<"Menu:"<<endl;
          for(int i=0;i<size;i++) 
		  {
            cout<<i+1<<"-"<<" "<<menu[i].name<<" "<<"="<<menu[i].price<<"\\"<<"RS" <<endl;
          }
}
// this part is for order taking 
void takeOrder(MenuItem menu[],int size,int order[],int &orderSize)
 {
    int choice;
    cout<<"Enter the item number to order:"<<endl;
        while(true)
	    {
        cin>>choice;
             if(choice==0)
			  {
                break;
              }
             if(choice<1||choice>size)
			  {
                cout <<"\"Please choose another number.THANKYOU\""<<endl;
              }
			  else 
			  {
                order[orderSize]=choice-1;
                orderSize++;
                cout<<"Added"<<" "<<menu[choice-1].name<<" "<<"to order"<<endl;
              }
        cout<<"Enter the item number to order:"<<endl;
    }
}

void generateBill(MenuItem menu[],int order[],int orderSize) //using function for generating bill
{
    float total=0.0;
    cout<<"Your Bill:"<<endl;
             for (int i=0;i<orderSize;i++)  
			 {
             int itemIndex=order[i];
             cout<<menu[itemIndex].name<<" "<<"="<< menu[itemIndex].price<<"\\" <<"RS"<<endl;
             total=total+menu[itemIndex].price;
             }
    cout<<"Total:"<<" "<<total<<"\\"<<"RS"<<endl;
}
              
int main()
 {
    // this part is for Initializing the menu items with price
    MenuItem menu[] = {{"Burger",350.00},{"Pizza",800.00},{"fried chicken",200.00},{"cold drink",70.00},{"shawarma",200.00},{"Frech fries",170.00}};
    int menuSize=sizeof(menu)/sizeof(menu[0]);

    // Order array to store the indices of ordered items
    int order[50];
    int orderSize=0;

    cout <<"Welcome to our restuarant!"<<endl;
    cout<<"\n";
     cout<<"if you dont want anything you press 0  thank you"<<endl;
    cout<<"Please place the order"<<endl;
    cout<<"\n";
   
    displayMenu(menu, menuSize);                     // Display the menu
    takeOrder(menu, menuSize, order, orderSize);    // Take the order
    cout<<"\n";
    
    generateBill(menu, order, orderSize);          // Generate and print the bill
    cout<<"\n";
    cout<<"\"Enjoy your meal\"";
return 0;

}

