#include<iostream>
#include "hashTable.h"
using namespace std ;
int main()
{
    Hashtable<int> price_menu ;
    price_menu.insert("Burger", 120) ;
    price_menu.insert("Pizza", 200) ;
    price_menu.insert("Coke", 40) ;
    price_menu.insert("EggNoodles", 60) ;
    price_menu.insert("Pepsi", 35) ;
    price_menu["Dosa"] = 60 ;
    price_menu["Dosa"] += 10 ;
    cout << price_menu["Dosa"] ;
   

    
    

}