#include <iostream>
#include <string>

using namespace std;

int main() {
	setlocale(LC_ALL, "RU");
	const int MAX_SIZE = 100;
	int matrix[MAX_SIZE][MAX_SIZE];
	int n;

	cout << "Введите размер матрицы (N, не более " << MAX_SIZE << "): ";
	cin >> n;

	if (n > MAX_SIZE || n <= 0) {
		cout << "Ошибка: размер должен быть от 1 до " << MAX_SIZE << endl;
		return 1;
	}

	cout << "Заполните матрицу (" << n << "x" << n << "):" << endl;
	for (int i = 0; i < n; ++i) {
		for (int j = 0; j < n; ++j) {
			cin >> matrix[i][j];
		}
	}

	double sum_main_above = 0;
	double sum_main_below = 0;
	double sum_anti_above = 0;
	double sum_anti_below = 0;

	for (int i = 0; i < n; ++i) {
		for (int j = 0; j < n; ++j) {
			if (j > i) {
				sum_main_above += matrix[i][j];
			}
			if (i > j) {
				sum_main_below += matrix[i][j];
			}

			if (i + j < n - 1) {
				sum_anti_above += matrix[i][j];
			}
			if (i + j > n - 1) {
				sum_anti_below += matrix[i][j];
			}
		}
	}

	cout << "\nРезультаты:" << endl;
	cout << "Сумма выше главной диагонали: " << sum_main_above << endl;
	cout << "Сумма ниже главной диагонали: " << sum_main_below << endl;
	cout << "Сумма выше побочной диагонали: " << sum_anti_above << endl;
	cout << "Сумма ниже побочной диагонали: " << sum_anti_below << endl;

	string text;

	cout << "Введите текст: ";

	cin.ignore(numeric_limits<streamsize>::max(), '\n'); // Очищаем буфер ввода от лишних символов (например, после cin >>)
	getline(cin, text);

	string word = "";
	int count = 0;


	for (size_t i = 0; i < text.length(); ++i) {
		if (text[i] == ' ') {
			if (word.length() > 0) {
				if (word[0] == word[word.length() - 1]) {
					count++;
				}
			}
			word = "";
		}
		else {
			word += text[i];
		}
	}

	if (word.length() > 0) {
		if (word[0] == word[word.length() - 1]) {
			count++;
		}
	}

	cout << "\nКоличество слов с одинаковыми первой и последней буквой: " << count << endl;

	system("pause");
}