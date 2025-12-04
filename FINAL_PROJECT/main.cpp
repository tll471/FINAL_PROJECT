#include <iostream>
#include <vector>
using namespace std;

class Continent
{
	
};
class Africa : public Continent
{

};
class North_America : public Continent
{

};

class Animal
{
public:
	virtual void Print() = 0;
	virtual void Meals_herbivores()
	{

	}
	virtual void Nutrition_carnivores()
	{

	}
};

class Herbivore : public Animal//травоядные
{
public:
	//virtual void Eat_Grass() = 0;
};
class Wildebeest : public Herbivore, public Africa
{
	int weight;
	int life;
public:
	Wildebeest() {}
	Wildebeest(int w, int l)
	{
		weight = w;
		life = l;
	}
	void Print()
	{
		cout << "---Wildebeest info---" << endl;
		cout << "Weight: " << weight << endl;
		cout << "Life: " << life << endl;
		cout << endl;
	}
	void Meals_herbivores()
	{
		cout << "Wildebeest покушал, к весу прибавилось +10 " << endl;
		weight += 10;
	}
	int GetLife()
	{
		return life;
	}
	int GetWeight()
	{
		return weight;
	}
	void SetLife(int l)
	{
		life = l;
	}
};
class Bison : public Herbivore, public North_America
{
	int weight;
	int life;
public:
	Bison() {}
	Bison(int w, int l)
	{
		weight = w;
		life = l;
	}
	void Print()
	{
		cout << "---Bison info---" << endl;
		cout << "Weight: " << weight << endl;
		cout << "Life: " << life << endl;
		cout << endl;
	}
	void Meals_herbivores()
	{
		cout << "Bison покушал, к весу прибавилось +10 " << endl;
		weight += 10;
	}
	int GetLife()
	{
		return life;
	}
	int GetWeight()
	{
		return weight;
	}
	void SetLife(int l)
	{
		life = l;
	}

};


class Carnivore : public Animal //плотоядные
{
public:
	/*virtual void Eat() = 0;*/
};
class Lion : public Carnivore, public Africa
{
	int power;
public:
	Lion(){}
	Lion(int p)
	{
		power = p;
	}
	void Print()
	{
		cout << "---Lion info---" << endl;
		cout << "Power: " << power << endl;
		cout << endl;
	}
	//void Eat()
	//{
	//	Animal::Nutrition_carnivores();
	//	cout << "Eat" << endl;;
	//}
	void Nutrition_carnivores(Wildebeest& obj1)
	{
		if (obj1.GetWeight() < GetPower())
		{
			power += 10;
			obj1.SetLife(obj1.GetLife() - 50);
			cout << "Хищник оказался сильнее, сила увеличилась на 10!" << endl;
		}
		else if (obj1.GetWeight() > GetPower())
		{
			power -= 10;
			cout << "Хищник оказался слабее, сила уменьшилась на 10!" << endl;
		}
		else
		{
			cout << "Травоядное животное съедено! " << endl;
		}
	}
	int GetPower()
	{
		return power;
	}
	void SetPower(int p)
	{
		power = p;
	}
};
class Wolf : public Carnivore, public North_America
{
	int power;
public:
	Wolf() {}
	Wolf(int p)
	{
		power = p;
	}
	void Print()
	{
		cout << "---Wolf info---" << endl;
		cout << "Power: " << power << endl;
		cout << endl;
	}
	//void Eat()
	//{
	//	Animal::Nutrition_carnivores();
	//	cout << "Eat" << endl;
	//}
	void Nutrition_carnivores(Bison& obj1)
	{
		if (obj1.GetWeight() < GetPower())
		{
			power += 10;
			obj1.SetLife(obj1.GetLife() - 50);
			cout << "Хищник оказался сильнее, сила увеличилась на 10!" << endl;
		}
		else if (obj1.GetWeight() > GetPower())
		{
			power -= 10;
			cout << "Хищник оказался слабее, сила уменьшилась на 10!" << endl;
		}
		else
		{
			cout << "Травоядное животное съедено! " << endl;
		}
	}
	int GetPower()
	{
		return power;
	}
	void SetPower(int p)
	{
		power = p;
	}
};



int main()
{
	vector<Animal*> animals;
	animals.push_back(new Bison(50, 100));
	animals.push_back(new Wildebeest(60, 100));
	animals.push_back(new Wolf(35));
	animals.push_back(new Lion(75));

	for (size_t i = 0; i < animals.size(); i++)
	{
		animals[i]->Print();
	}
	for (size_t i = 0; i < animals.size(); i++)
	{
		animals[i]->Meals_herbivores();
	}

	Bison obj0(50, 100);
	Wildebeest obj01(60, 100);
	Wolf obj1(35);
	Lion obj2(75);
	obj1.Nutrition_carnivores(obj0);
	obj2.Nutrition_carnivores(obj01);

	obj0.Print();
	obj01.Print();
	obj1.Print();
	obj2.Print();

}
