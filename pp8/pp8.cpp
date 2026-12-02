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
struct ksiazka {
	string tytul;
	string autor;
	int rok;
	int strony;
};
struct produkt {
	string nazwa;
	double cena;
	int magazyn;
};
struct student {
	string imie;
	string nazwisko;
	double ocena;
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
	/*zadanie3
	trojkat t;
	t = { 3,4,6 };
	trojkat t2 = { 4,3,5 };
	tr(t2, &t);
	*/
	/*zadanie4
	ksiazka pierwsza = { "kot","pies",1984,123 };
	ksiazka druga = { "harry potter","jk",2001,798 };
	cout << "tytul ksiazki: " << pierwsza.tytul << " autor: " << pierwsza.autor << " rok wydania: " << pierwsza.rok << " liczba stron: " << pierwsza.strony << endl;
	cout << "tytul ksiazki: " << druga.tytul << " autor: " << druga.autor << " rok wydania: " << druga.rok << " liczba stron: " << druga.strony << endl;
	*/
	/*zadanie5
	produkt p, d, t, c, e;
	produkt tab[5] = { p,d,t,c,e };
	for (int i = 0;i < 5;i++) {
		cout << "podaj nazwe " << i + 1 << " produktu: ", cin >> tab[i].nazwa;
		cout << "podaj cene " << i + 1 << " produktu: ", cin >> tab[i].cena;
		cout << "podaj liczbe sztuk w magazynie " << i + 1 << " produktu: ", cin >> tab[i].magazyn;
	}
	double suma=0;
	for (int i = 0;i < 5;i++) {
		suma = suma + (tab[i].magazyn * tab[i].cena);
	}
	cout << "laczna wartosc produktow na magazynie to: " << suma << endl;
	*/
	/*zadanie6*/
	student q, w, e, r, t;
	student tab[5] = { q,w,e,r,t };
	q.imie = "witold";
	q.nazwisko = "gar";
	q.ocena = 5;
	w.imie = "ala";
	w.nazwisko = "jakies";
	w.ocena = 4.5;
	e.imie = "romek";
	e.nazwisko = "lewy";
	e.ocena = 3;
	r.imie = "ania";
	r.nazwisko = "formanowicz";
	r.ocena = 5;
	t.imie = "julia";
	t.nazwisko = "kot";
	t.ocena = 2.5;
	int srednia = 0;
	int max = q.ocena;
	string najstudent = q.imie +" "+ q.nazwisko;
	for (int i = 0;i < 5;i++) {
		srednia = srednia + tab[i].ocena;
		if (tab[i].ocena > max) {
			max = tab[i].ocena;
			najstudent = tab[i].imie + " " + tab[i].nazwisko;
		}
	}
	srednia = srednia / 5;
	cout << "srednia ocen studentow: " << srednia << endl;
	cout << "uczen z najwyzsza ocena: " << najstudent << endl;
	cout << "uczniowie z srednia wyzsza od sredniej: " << endl;
	for (int i = 0;i < 5;i++) {
		if (tab[i].ocena > srednia) {
			cout << tab[i].imie << " " << tab[i].nazwisko <<"\n";
		}
	}

	}
int obwod(prostokat j) {
	int ob = j.a * 2 + j.b * 2;
	return ob;
}
void tr(trojkat troj1, trojkat* troj2) {
	troj1.a = (*troj2).a;
	troj1.b = (*troj2).b;
	troj1.c = (*troj2).c;
	cout << troj1.a << " " << troj1.b << " " << troj1.c;
}