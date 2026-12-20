#include <bitset>
#include <filesystem>
#include <fstream>
#include <iomanip>
#include <regex>
#include <sstream>
#include <iostream>
#include <string_view>


int main(int argc, char** argv)
{

  if (argc<2){
    std::cerr<< "usage" <<argv[0]<<"blah\n";
    return 1;
  }

if (std::string_view(argv[1])=="-foo"){
  if (argc<2){
    std::cerr<<"Error\n";
    return 1;
  }
    std::cout<<"Hello, bkk!\n";
    return 0;}
}
