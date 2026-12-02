
#include<iostream>
#include<string>
using namespace std;

int main()
{
    string name[3];
    string food_order[3];
    string order_status[3];
    int quantity[3];
    int order_number = 1;
    int order_count = 0;
    int choice;
    int selected_order;
    int index;

    do
    {
    cout << "MY FOOD TRACKER";
    cout << "\n\n\n";
    cout << "1.Create new order" << endl;
    cout << "2.Update order status" <<endl;
    cout << "3.View order"<<endl;
    cout << "4.Exit"<< "\n\n\n";

    cout << "Enter Your Choice: ";
    cin >> choice;

    switch(choice)
    {
     case 1:
     if(order_count < 3)
    {
    cout << "Enter your name: ";
    cin >> name[order_count];

    int food_choice;

    cout << "FOOD MENU"<< endl;
    cout << "1. borger with cheken fellet"<< endl;
    cout << "2. pm1 combo with barbekyo"<< endl;
    cout << "3. pezza oberload"<< endl;
    cout << "Choose your food: "<<endl;
    cin >> food_choice;

    if(food_choice == 1)
    {
     food_order[order_count] = "borger with cheken fellet";
    }
    else if(food_choice == 2)
    {
     food_order[order_count] = "pm1 combo with barbekyo";
    }
    else if(food_choice == 3)
    {
     food_order[order_count] = "pezza oberload";
    }
    else
    {
     cout << "Invalid food choice!";
    break;
    }

    cout << "Enter quantity: ";
    cin >> quantity[order_count];

    if(quantity[order_count] > 0 && quantity[order_count] <= 50)
    {
        order_status[order_count] = "Received";

        cout << "\n\n\n\n";
        cout << "ORDER DETAILS";
        cout << "\n\n\n";
        cout << "Order ID:ORD00";
        cout << order_number;
        cout << "\n";
        cout << "Customer: " << name[order_count];
        cout << "\n";
        cout << "Food: " << food_order[order_count];
        cout << "\n";
        cout << "Quantity: " << quantity[order_count];
        cout << "\n";
        cout << "Order status: " << order_status[order_count];
        cout << "\n\n\n";
        cout << "Order successfully received!!!" << "\n\n";

        order_number++;
        order_count++;
        }
        else
        {
        cout << "Invalid quantity!";
        cout << "\n";
        cout << "Please enter a quantity between 1 to 50.";
        }
        }
        else
        {
        cout << "Maximum number of orders reached!";
        }

        break;
    
         case 2:

         if(order_count == 0)
         {
          cout << "No orders available.";
         }
         else
         {
          cout << "Enter Order Number (1-3): ";
          cin >> selected_order;

       if(selected_order > 0 && selected_order <= order_count)
       {
       index = selected_order - 1;

        cout << "Current Status: " << order_status[index];

       if(order_status[index] == "Received")
       {
        order_status[index] = "Cooking";
       }
       else if(order_status[index] == "Cooking")
       {
        order_status[index] = "Out for Delivery";
       }
       else if(order_status[index] == "Out for Delivery")
       {
        order_status[index] = "Delivered";
       }
       else
       {
        cout << "\nOrder is already delivered.";
       }

       cout << "\nUpdated Status: " << order_status[index];
      }
      else
      {
       cout << "Invalid Order Number!";
      }
     }

     break;

     case 3:

     if(order_count == 0)
     {
      cout << "No orders available.";
     }
     else
     {
      cout << "\nALL ORDERS";
      cout << "\n\n";

      for(int i = 0; i < order_count; i++)
      {
       cout << "Order ID: ORD00" << i + 1;
       cout << "\n";
       cout << "Customer: " << name[i];
       cout << "\n";
       cout << "Food: " << food_order[i];
       cout << "\n";
       cout << "Quantity: " << quantity[i];
       cout << "\n";
       cout << "Order status: " << order_status[i];
       cout << "\n\n";
      }
     }

     break;

     case 4:

     cout << "Exiting program...";
     break;

     default:

     cout << "Invalid choice!!";
    }

    cout << "\n\n";

    }
    while(choice !=4);

    return 0;
}
