#pragma once
#include "Item.h"
bool compareItemsByPrice(const Item& a, const Item& b)
{
	return a.GetPrice() < b.GetPrice();
}

template <typename T>
class Inventory
{
private:
	int size_inventory_; // 인벤토리 현제 사이즈 
	int capacity_; // 인벤토리 최대 사이즈 
	T* pItems_;
public:
	
	Inventory(int capacity = 10)
	{
		if (capacity <= 0)
			capacity_ = 1;
		else
			capacity_ = capacity;

		size_inventory_ = 0;
		pItems_ = new T[capacity];
	}
	Inventory(const Inventory<T>& other) {
		capacity_ = other.capacity_;
		size_inventory_ = other.size_inventory_;
		pItems_ = new T[capacity_];
		for (int i = 0; i < size_inventory_; ++i) {
			pItems_[i] = other.pItems_[i];
		}
		cout << "인벤토리 복사 완료" << endl;
	}
	~Inventory() 
	{
		delete[] pItems_;
		pItems_ = nullptr;
	}

	// size_++을 활용하여 아이템을 배열에 배치
  // - 예외처리 : capacity_를 초과한다면?
	void AddItem(const T& item)
	{
		if (size_inventory_ < capacity_)
		{
			pItems_[size_inventory_] = item;
			size_inventory_++;
		}
		else
		{
			cout << " 인벤토리가 꽉 찾습니다. . " << endl;
			Resiez();
		}
	}
	void RemoveLastItem()         // size_--을 활용하여 마지막 아이템을 Clear
	{
		if (size_inventory_ == 0)
		{
			cout << " 인벤토리가 비어있습니다. " << endl;
		}
		else
		{
			size_inventory_--;
		}
	}
	int GetSize() const          // size_
	{
		return size_inventory_;
	}
	int GetCapacity() const       // capacity_
	{
		return capacity_;
	}
	void PrintAllItems() const    // size_만큼 for를 돌면서 item의 정보를 출력
	{
		for (int i = 0; i < size_inventory_; i++)
		{
			cout << pItems_[i].GetName() << " : " << pItems_[i].GetPrice() <<  endl;
		}
	}
	void Assign(const Inventory<T>& other)
	{
		if (this == &other) // 복사전 확인 절차
			return;

		delete[] pItems_;

		capacity_ = other.GetCapacity(); // 전체 사즈이 값 받아서 초기화 
		size_inventory_ = other.GetSize(); // 현제 사이즈 값 받아서 초기화 

		pItems_ = new T[capacity_]; // 새로 메모리 할당

		for (int i = 0; i < size_inventory_; i++)
		{
			pItems_[i] = other.pItems_[i]; // 받은 값들 복사
		}
	}

	void Resiez()
	{
		capacity_ *= 2;
		T* Change = new T[capacity_];
		for (int i = 0; i < size_inventory_; i++)
			Change[i] = pItems_[i];

		delete[] pItems_; // 기존에 있던 배열 삭제
		pItems_ = Change; //
	}
	
	void SortItems()
	{
		sort(pItems_, pItems_ + size_inventory_,compareItemsByPrice);
	}
};


