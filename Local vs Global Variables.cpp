// Local vs Global Variables.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>

using namespace std;

int x = 300;

void Myfan() {

	int x = 500;

	cout << "The valuo of x in Myfan :" << x%2<<endl;

}


int main(){

	int x = 900;

	cout << "The valuo of x in main :" << x/54 << endl;

	Myfan();

	cout << "The valuo of x in Global  :" << ::x*13;







}

