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
struct DataUrodzenia {
	string dzien;
	string miesiac;
	string rok;
};
struct Osoba {
	DataUrodzenia data;
	string imie;
	string nazwisko;
};
struct czlowiek {
	string imie;
	int rodzenstwo;
	int potomstwo;
};
struct punkt {
	int x;
	int y;
};
struct pracownik {
	string imie;
	string nazwisko;
	double pensja;
};
struct samochod {
	string marka;
	string model;
	int rok;
	double przebieg;
};
void podwyzka(pracownik* osoba, double procent);
punkt utworzpunkt(int x, int y);
produkt* znajdzprodukt(produkt* tab, int n, string nazwa);
void zadanie8();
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
	/*zadanie6
	student q, w, e, r, t;
	q.imie = "witold";
	q.nazwisko = "gar";
	q.ocena = 4;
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
	student tab[5] = { q,w,e,r,t };
	double srednia = 0;
	double max = q.ocena;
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
	*/
	/*zadanie7
	Osoba darek;
	darek.imie = "Dariusz";
	darek.nazwisko = "Marek";
	darek.data.dzien = "27";
	darek.data.miesiac = "11";
	darek.data.rok = "2003";
	cout << "Dane osobowe: " << endl;
	cout << darek.imie << " " << darek.nazwisko << " \n" << darek.data.dzien << "." << darek.data.miesiac << "." << darek.data.rok << endl;
	*/
	/*zadanie8
	zadanie8();*/
	/*zadanie9
	pracownik jarek;
	jarek.imie = "jarek";
	jarek.nazwisko = "kowalski";
	jarek.pensja = 10.0;
	double procent;
	cout << "ile procent podwyzki dostanie jarek? ", cin >> procent;
	cout << "pensja jarka przed podwyzka: " << jarek.pensja << endl;
	podwyzka(&jarek, procent);
	cout << "pensja jarka po podwyzce: " << jarek.pensja << endl;*/
	/*zadanie10
samochod* car = new samochod;
cout << "jakiej marki jest twoje auto? ", cin>>car->marka;
car->model = "mondeo";
car->rok = 2010;
car->przebieg=3.500;
cout << "marka samochodu: " << car->marka << "\nmodel: " << car->model << "\nrok produkcji: " << car->rok << "\nprzebieg: " << car->przebieg << endl;
delete car;*/
/*zadanie11 //wykorzystam juz gotowa strukture z innego zadania
int liczba;
cout << "ile jest pracownikow w twojej firmie? ", cin >> liczba;
pracownik* tab = new pracownik[liczba];
int wynagrodzeniesr = 0;
for (int i = 0;i < liczba;i++) {
	cout << "podaj imie: ", cin >> tab[i].imie;
	cout << "podaj nazwisko: ", cin >> tab[i].nazwisko;
	cout << "podaj pensje: ", cin >> tab[i].pensja;
	wynagrodzeniesr = wynagrodzeniesr + tab[i].pensja;
}
wynagrodzeniesr = wynagrodzeniesr / liczba;
for (int i = 0;i < liczba;i++) {
	cout << tab[i].imie << " " << tab[i].nazwisko << " " << tab[i].pensja << endl;
}
cout << "srednie wynagrodzenie w tej firmie wynosi: " << wynagrodzeniesr;*/
/*zadanie12
int licz;
cout << "ile produktow chcesz wpisac na liste? ", cin >> licz;
produkt* tab = new produkt[licz];
for (int i = 0;i < licz;i++) {
	cout << "podaj nazwe " << i + 1 << " produktu: ", cin >> tab[i].nazwa;
	cout << "podaj cene " << i + 1 << " produktu: ", cin >> tab[i].cena;
	cout << "podaj liczbe sztuk w magazynie " << i + 1 << " produktu: ", cin >> tab[i].magazyn;
}
string szukam;
cout << "podaj poszukiwany produkt: ", cin >> szukam;
if (znajdzprodukt(tab, licz, szukam) == nullptr) {
	cout << "nie znaleziono produktu";
}
else {
	cout << "znaleziono produkt: " << znajdzprodukt(tab, licz, szukam)->nazwa << "\ncena: " << znajdzprodukt(tab, licz, szukam)->cena << "\nilosc w magazynie: " << znajdzprodukt(tab, licz, szukam)->magazyn << endl;

}

delete[]tab;*/
/*zadanie13
student a, b, c, d;
a.imie = "albert";
a.nazwisko = "as";
a.ocena = 4.55;
b.imie = "bartosz";
b.nazwisko = "bananowski";
b.ocena = 3.89;
c.imie = "czarek";
c.nazwisko = "cezarski";
c.ocena = 1.45;
d.imie = "dorota";
d.nazwisko = "drozdaski";
d.ocena = 4.90;
student tab[4] = { a,b,c,d };
student tmp = { "0","0",0 };
for (int j = 0;j < 3;j++) {
	for (int i = 0;i < 3;i++) {
		if (tab[i].ocena > tab[i + 1].ocena) {
			tmp = tab[i];
			tab[i] = tab[i + 1];
			tab[i + 1] = tmp;
		}
	}
}
for (int i = 0;i < 4;i++) {
	cout << tab[i].imie << " ";
}*/
/*zadanie14*/
czlowiek tab[4];
for (int i = 0;i < 4;i++) {
	cout << "podaj imie " << i + 1 << " osoby: ", cin >> tab[i].imie;
	cout << "podaj liczbe rodzenstwa tej osoby: ", cin >> tab[i].rodzenstwo;
	cout << "podaj ile dzieci ma ta osoba: ", cin >> tab[i].potomstwo;
	if (tab[i].rodzenstwo + 1 == tab[i].potomstwo) {
		cout << tab[i].imie << " ma tyle samo potomstwa co rodzenstwa: "<<tab[i].potomstwo<<endl;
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
punkt utworzpunkt(int x, int y) {
	punkt p;
	p.x = x;
	p.y = y;
	return p;
}
void zadanie8() {
	int a, b;
	cout << "podak pierwsza wspolrzedna punktu: ", cin >> a;
	cout << "podaj druga wspolrzedna punktu: ", cin >> b;
	cout << "(" << utworzpunkt(a, b).x << "," << utworzpunkt(a, b).y << ")" << endl;
}
void podwyzka(pracownik* osoba, double procent) {
	osoba->pensja = osoba->pensja *(1 + (0.01 * procent));
}
produkt* znajdzprodukt(produkt* tab, int n, string nazwa) {
	produkt* wsk=nullptr;
	for (int i = 0;i < n;i++) {
		if (tab[i].nazwa == nazwa) {
			wsk = &tab[i];
		}
	}
	return wsk;
}