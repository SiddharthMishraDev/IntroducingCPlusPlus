#include <sstream>
#include<cassert>
#include<istream>
#include<iostream>

[[nodiscard]] bool get_some_number(std::istream &input_stream,double &number){
    input_stream >> number;
    if(input_stream){
        return true;
    }
    return false;
}

void test_code(){
    double value{};
    std::stringstream some_input{"1"};
    const bool ok=get_some_number(some_input,value);
    assert(ok);
    assert(value==1);

    double unused{};
    std::stringstream bad_input{"q"};
    const bool not_ok = get_some_number(bad_input, unused);
    assert(!not_ok);
}
int main(){
    test_code();
    double number;
    std::cout<<"Please enter a number";
    if(get_some_number(std::cin,number)){
        std::cout << "Got " << number << ", thanks!\n";
    }else{
        std::cout<<"Something went wrong";
    }
}