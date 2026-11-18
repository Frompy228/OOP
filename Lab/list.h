#pragma once

class List;

class Item
{
public:
	friend class List;
	virtual ~Item();

	const Item* Next() const;
	const Item* Prev() const;

private:
	Item* next = nullptr;
	Item* prev = nullptr;
	List* owner = nullptr;
};

class List
{
public:
	List() = default;
	virtual ~List();

public:
	const Item* Head() const;
	const Item* Tail() const;

	void Add(Item* item);
	void Delete(int number);
	const Item* GetItem(int number) const;
	Item* Remove(int number);
	Item* Remove(Item* item);
	void Insert(Item* item, int number);
	int Count() const;
	void Clear();
	int GetIndex(const Item* item) const;

protected:
	Item* head = nullptr;
	Item* tail = nullptr;
};

