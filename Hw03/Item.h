#include <string>
#include <iostream>
#include <algorithm>
using namespace std;

// Item class 정의
class Item
{
public:
	Item() {}
	Item(const string& name, int price) // 각 멤버 변수를 세팅
	{
		name_ = name;
		price_ = price;
	}

	const string& GetName() const
	{
		return name_;
	}
	int GetPrice() const
	{
		return price_;
	}

	void Clear()
	{
		name_ = "";
		price_ = 0;
	}

private:
	string name_;
	int price_;
};
