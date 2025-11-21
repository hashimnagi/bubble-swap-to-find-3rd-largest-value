//#include <iostream>
//#include<iomanip>
//using namespace std;
//
//int main() {
//	int option;
//	while (true) {
//		cout << "\nSelect a shape to print:\n";
//		cout << "1. Square (special pattern)\n";
//		cout << "2. Rectangle (number shift pattern)\n";
//		cout << "3. Rhombus\n";
//		cout << "4. Triangle (number decreasing)\n";
//		cout << "5. Hollow Triangle\n";
//		cout << "6. Pascal Triangle\n";
//		cout << "7. Diamond\n";
//		cout << "Enter -1 to exit\n";
//		cout << "Enter option: ";
//		cin >> option;
//
//		if (option == -1) {
//			cout << "Program ended.\n";
//			break;
//		}
//
//		int rows,num=6;
//
//		switch (option) {
//		case 1: {
//			cout << "Enter side length: ";
//			cin >> rows;
//			for (int i = 1; i <= rows; i++) {
//				int p = num;
//				for (int j = 1; j <= rows; j++) {
//					cout << setw(5) << p;
//					p = p + i + j;
//				}
//				cout << endl;
//				num = num + i;
//			}
//break;
//		}
//
//		case 2: {
//			cout << "Enter size: ";
//			cin >> rows;
//			int k = 0;
//			for (int i = 0; i < rows; i++) {
//				for (int j = 0; j < rows; j++) {
//					k = (i + j) % rows + 1;
//					cout << k << " ";
//				}
//				cout << endl;
//			}
//			break;
//		}
//
//		case 3: {
//			cout << "Enter size of rhombus: ";
//			cin >> rows;
//			for (int i = 1; i <= rows; i++) {
//				for (int j = rows; j > i; j--) {
//					cout << " ";
//				}
//				for (int k = 1; k <= rows; k++) {
//					cout << "*";
//				}
//				cout << endl;
//			}
//			break;
//		}
//
//		case 4: {
//			cout << "Enter side length: ";
//			cin >> rows;
//			int x = 0;
//			for (int i = 1; i <= rows; i++) {
//				for (int j = rows; j > i; j--) {
//					cout << " ";
//				}
//				for (int k = 1; k <= i; k++) {
//					cout << i - x;
//					x++;
//				}
//				x = 0;
//				cout << endl;
//			}
//			break;
//		}
//
//		case 5: {
//		
//			cout << "Enter height of hollow triangle: ";
//			cin >> rows;
//			for (int i = 1; i <= rows; i++) {
//				for (int j = i; j >= 1; j--) {
//					if (j == 1 || j == i || i == rows) {
//						cout << "*";
//					}
//					else
//						cout << " ";
//				}
//				cout << endl;
//			}
//			break;
//		}
//
//
//
//		case 6: {
//			cout << "Enter number of rows: ";
//			cin >> rows;
//			for (int i = 0; i < rows; i++) {
//				cout << setw(rows - i + 1) << "";
//				int x = 1;
//				for (int j = 0; j <= i; j++) {
//					cout << setw(4) << x;
//					x = x * ((i - j) / (j + 1));
//				}
//				cout << endl;
//			}
//			break;
//		}
//
//
//		case 7: {
//			cout << "Enter size of diamond: ";
//			cin >> rows;
//			for (int i = 1; i <= rows; i++) {
//				for (int j = 1; j <= (rows - i); j++)
//					cout << " ";
//				for (int k = 1; k <= 2 * i - 1; k++)
//					cout << "*";
//				cout << endl;
//			}
//
//			for (int i = (rows - 1); i >= 1; i--) {
//				for (int j = 1; j <= (rows - i); j++)
//					cout << " ";
//				for (int k = 1; (k <= 2 * i - 1); k++)
//					cout << "*";
//				cout << endl;
//			}
//			break;
//		}
//
//
//		default:
//			cout << "Invalid option. Try again.\n";
//		}
//	}
//
//	system("pause");
//	return 0;
//}
