#include <iostream>
#include <string>

int
main()
{
  // Read the user name from input.
  std::string name;
  std::cout << "Enter your name: ";
  std::getline(std::cin, name);
  // Print the greeting to the console.
  std::cout << "Hello world from " << name << std::endl;
  return 0;
}
