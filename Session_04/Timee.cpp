#include <iostream>
using namespace std;

class Timee
{
	int hh, mm, ss;

public:
	void accept_time()
	{
		cout<< "Enter the time in HH MM SS format: ";
		cin >> hh >> mm >> ss;
	}

	void display_time()
	{
		cout << " " << hh << " : " << mm << " : " << ss << " ";
	}
};

int main()
{
	Timee t1;
	t1.accept_time();
	t1.display_time();
	return 0;
}
