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
    std::cerr<< "usage blah\n";



  std::ifstream file("test.txt");
  if (!file){
    std::cerr<<" error";
    return 1;
  }

  std::bitset<8> bits;
  file>>bits;
  std::cout << bits.size()<<"\n";

    return 1;
  }

/*if (std::string_view(argv[1])=="-foo"){
  std::cout<<"Hello, bkk!\n";
    return 0;}
   else if(std::string_view(argv[1])=="-bkk"){
     std::cout<<"blah, bkk!\n";
     return 0;}

*/

}



  /* step 1 -c find bits in a file. using bitset.
     step2 -l find newlines and count lines. using regex
     step 3 -w find single white spaces between words + 1 using regex.
     step 4 -m find bytes and divide by locale bit count
 */
