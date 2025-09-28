#include <iostream>
#include <cstring>
#include "MyString.h"

using namespace std;

int main() {
	MyString str1;
	str1.input();
	str1.print();
	MyString str2(50);
	str2.input();
	str2.print();
	MyString str3("Hello, World!");
	str3.print();
	str1.MyStrcpy(str3);
	str1.print();
	cout << "Substring 'World' found: " << (str1.MyStrStr("World") ? "Yes" : "No") << endl;
	char ch = 'o';
	int pos = str1.MyChr(ch);
	if (pos != -1)
		cout << "Character '" << ch << "' found at position: " << pos << endl;
	else
		cout << "Character '" << ch << "' not found." << endl;
	cout << "Length of str1: " << str1.MyStrLen() << endl;
	str1.MyStrCat(str2);
	cout << "After concatenation: ";
	str1.print();
	str1.MyDelChr('l');
	cout << "After deleting 'l': ";
	str1.print();
	int cmpResult = str1.MyStrCmp(str3);
	if (cmpResult == 0)
		cout << "str1 is equal to str3" << endl;
	else if (cmpResult < 0)
		cout << "str1 is less than str3" << endl;
	else
		cout << "str1 is greater than str3" << endl;
	return 0;
}