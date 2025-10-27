#include <iostream>
#include "myclass.h"

using namespace std;

void test(){
	cout << "This is a test" << endl;
}

int main () {
  cout << "Hello World, how are you doing today?" << endl;
 

  MyClass a(5);
  cout << a.getX() << endl;
}



