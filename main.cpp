// 4. main.cpp: 테스트

// -slicing problem

// 클래스3 객체를 원하는 값으로 초기화하여 선언한 후 print함수 호출

// 클래스1 객체를 클래스3 객체로 초기화하여 선언한 후 print함수 호출

// -slicing problem defeated (pointer)

// 클래스3 객체를 가리키는 포인터변수 선언한 후 print함수 호출

// 클래스1을 가리키는 포인터변수를 선언, 클래스3 객체를 가리키는 포인터변수를 할당 후 print함수 호출

// -slicing problem defeated (dynamic)

// 클래스1을 가리키는 포인터변수를 선언, 클래스3으로 동적할당, print함수 호출, 동적할당 해제

// -slicing problem defeated (smart pointer)

// 스마트포인터로도 테스트
#include "eBook.h"
#include <memory>
#include <vector>
int main(){
    using namespace LeeSeoHyeon2649026;
    eBook e{"Programming",1,30000,80}; e.print();
    book b{e}; b.print();
    eBook*ePtr(&e); ePtr->print();
    book*bPtr(ePtr); bPtr->print();
    std::cout<< std::endl;
    book* dbPtr{new eBook{"Engineering",2,20000.90}}; dbPtr->print();
    delete dbPtr;
    std::unique_ptr<book> auto up{std::make_unique<book>{"C++",3,30000,70}};
    up->print();
    std::vector<book*> v2;
    v2.push_back()
    return 0;
}