#pragma once 
#include <cstdlib>
#include<iostream>
#include <string>
namespace LeeSeoHyeon2649026
{
    class book
    {
        protected:
    std::string title;
        int id; //id:1~1000
        int price; //price: 0~50000 won
        void testID()
        {
            if(id<1||id>1000){
                std::cout<<"Invalid book id\n";
                std::exit(1);
            }
        }
        void testPrice()
        {
if(price<0||price>50000){
    std::cout<<"Invalid book price\n";
    std::exit(1);
}
        }
        
public: 
book(const std::string& t = "no title yet", int d = 1, int p = 0):title{t}, id{d},price{p}{
    testID(); testPrice();
}
    void input(std::istream& is = std::cin)//book b; b.input
    {
        std::cout << "Enter book title: ";
        std::getline(is >> std::ws, title);
        std::cout << "Enter book id: ";
        is >> id; testID();
        std::cout << "Enter book price: ";
        is >> price; testPrice();
    }
    friend std::istream& operator>>(std::istream& is, book& b)
    {
        b.input(is);
        return is;
    }
    void setID(int d){id = d; testID();}
    void setPrice(int p){price = p; testPrice();}
     }
    friend std::ostream& operator<<(std::ostream& os, const book& b)
    {
        b.print(os);
        return os;
    }
    const std::string& getTitle() const {return title;}
    int getID() const {return id;}
        int getPrice()const{return price;}
      
        book& operator++(){
           
            ++(this->price);
            return *this;
        }
         book operator++(int){
           book temp(*this);
          ++(*this);
            return temp;
        }
friend bool operator==(const book&b1,const book&b2)
{
    return b1.id == b2.id && b1.price == b2.price;

}
friend int operator+(const book&b1,const book&b2){
    return b1.price+b2.price;
}
    book& operator +=(int p) {
    this->price += p;
    return *this;
}
       virtual ~book(){}
    };
}