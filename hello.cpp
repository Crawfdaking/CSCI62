#include <iostream>
#include "myclass.h"

using namespace std;

void test(){
	cout << "This is a test" << endl;
}

int main () {
  cout << "Hello World, does this work right?" << endl;

  MyClass a(5);
  cout << a.getX() << endl;
}



