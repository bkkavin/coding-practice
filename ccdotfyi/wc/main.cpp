/*if (std::string_view(argv[1])=="-foo"){
  std::cout<<"Hello, bkk!\n";
    return 0;}
   else if(std::string_view(argv[1])=="-bkk"){
     std::cout<<"blah, bkk!\n";
     return 0;}

*/





  /* step 1 -c find bits in a file. using bitset.
     step2 -l find newlines and count lines. using regex
     step 3 -w find single white spaces between words + 1 using regex.
     step 4 -m find bytes and divide by locale bit count
 */
#include <iostream>
#include <fstream>
#include<string>

int main()
  {
    std::ifstream file{"test.txt"};
    if (!file)
      {
        std::cerr<<"no test.txt\n";
        return 1;
      }
    std::string strinput{};
    while (file >> strinput)
      std::cout << strinput <<"\n";
          return 0;
  }
