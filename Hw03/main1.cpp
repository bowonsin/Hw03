#include "Inventory.h"

void main()
{
	Inventory<Item>* itemInventory = new Inventory<Item>();
	for (int i = 10; i >= 0; i--)
	{
		itemInventory->AddItem(Item("Item" + to_string(i), i * 100));
	}
	itemInventory->PrintAllItems();

	Inventory<Item> Inven2_ = *itemInventory;
	itemInventory->Assign(Inven2_);
	//delete Inven2_; 생각해보기 ㅋ

	itemInventory->SortItems();
	itemInventory->RemoveLastItem();

	itemInventory->PrintAllItems();

	delete itemInventory;
	
}