#include <iostream>
#include <fstream>
#include <string>
using namespace std;

// Функція, яка обчислює число входжень групи букв "while" у текстовий файл.
// fname – ім'я файлу.
// Результат: кількість входжень; якщо файл відкрити не вдалося – повертає -1.
int CountWhile(const char* fname)
{
	ifstream f(fname);		// відкрили файл для зчитування
	if (!f)				// перевірка успішності відкриття файлу
		return -1;

	string s;			// прочитаний рядок
	int k = 0;			// кількість входжень групи "while"

	while (getline(f, s))		// поки можна прочитати рядок
	{				// скануємо його і шукаємо групу "while"
		for (unsigned i = 0; i + 4 < s.length(); i++)
			if (s[i] == 'w' && s[i + 1] == 'h' && s[i + 2] == 'i'
				&& s[i + 3] == 'l' && s[i + 4] == 'e')
				k++;
	}

	return k;
}

int main()
{
	char fname[100];		// ім'я текстового файлу
	cout << "enter file name: "; cin >> fname;

	int k = CountWhile(fname);
	if (k == -1)
		cout << "file \"" << fname << "\" not found" << endl;
	else
		cout << "k(while) = " << k << endl;

	return 0;
}