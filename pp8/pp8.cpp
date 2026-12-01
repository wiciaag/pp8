// pp8.cpp : Ten plik zawiera funkcję „main”. W nim rozpoczyna się i kończy wykonywanie programu.
//

#include <iostream>
using namespace std;
struct prostokat {
	int a = 0;
	int b = 0;
};
struct trojkat {
	int a = 0;
	int b = 0;
	int c = 0;
};
int obwod(prostokat j);
void tr(trojkat troj1, trojkat* troj2);
int main()
{
	/*zadanie1
	struct punkt {
		int x=0;
		int y=0;
	};
	punkt jeden;
	jeden.x = 2;
	jeden.y = 7;
	cout<< "pierwsza wspolrzedna: "<<jeden.x<<" druga wspolrzedna: "<<jeden.y<<endl;
	*/
	
	
	/*zadanie2mialo byc pole ale jest obwod
	prostokat p;
	p.a = 4;
	p.b = 7;
	cout << obwod(p);
	*/
	/*zadanie3*/
	trojkat t;
	t = { 3,4,6 };
	trojkat t2 = { 4,3,5 };
	tr(t2, &t);

}
int obwod(prostokat j) {
	int ob = j.a * 2 + j.b * 2;
	return ob;
}
void tr(trojkat troj1, trojkat* troj2) {
	troj1.a = (*troj2).a;
	troj1.b = (*troj2).b;
	troj1.c = (*troj2).c;
	cout << troj1.a << " " << troj1.b << " " << troj1.c << endl;
}