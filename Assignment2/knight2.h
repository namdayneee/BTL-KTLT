#ifndef __KNIGHT2_H__
#define __KNIGHT2_H__

#include "main.h"

class BaseKnight;
class BaseItem;
class Events;

enum ItemType { ItemAntidote = 0, ItemPhoenixDownI, ItemPhoenixDownII, ItemPhoenixDownIII, ItemPhoenixDownIV };

class BaseBag
{
protected:
	struct Node
	{
		BaseItem* items;
		Node* next;
		Node(BaseItem* items, Node* next)
		{
			this->items = items;
			this->next = next;
		}
	};
	BaseKnight* knight;
	Node* first;
	int quantityItems;
	int maximumItems;
public:
	BaseBag(BaseKnight* knight, int antidote, int phoenixdownI);
	~BaseBag();

	virtual bool insertFirst(BaseItem* item);
	virtual BaseItem* get(ItemType itemType);
	virtual string toString() const;
	virtual BaseItem* checkHP();
	virtual bool useItem(ItemType itemType);
	virtual void remove();
};
class PaladinBag : public BaseBag
{
public:
	PaladinBag(BaseKnight* knight, int antidote, int phoenixdownI);
};
class LancelotBag : public BaseBag
{
public:
	LancelotBag(BaseKnight* knight, int antidote, int phoenixdownI);
};
class DragonBag : public BaseBag
{
public:
	DragonBag(BaseKnight* knight, int antidote, int phoenixdownI);
};
class NormalBag : public BaseBag
{
public:
	NormalBag(BaseKnight* knight, int antidote, int phoenixdownI);
};

enum OpponentType { MadBearOpponent = 1, BanditOpponent, LordLupinOpponent, ElfOpponent, TrollOpponent, TornberyOpponent, QueenOfCardsOpponent, NinaDeRingsOpponent, DurianGardenOpponent, OmegaWeaponOpponent, HadesOpponent };

class BaseOpponent
{
public:
	virtual OpponentType Type() = 0;
};
class MadBear : public BaseOpponent
{
public:
	OpponentType Type() override;
};
class Bandit : public BaseOpponent
{
public:
	OpponentType Type() override;
};
class LordLupin : public BaseOpponent
{
public:
	OpponentType Type() override;
};
class Elf : public BaseOpponent
{
public:
	OpponentType Type() override;
};
class Troll : public BaseOpponent
{
public:
	OpponentType Type() override;
};
class Tornbery : public BaseOpponent
{
public:
	OpponentType Type() override;
};
class QueenOfCards : public BaseOpponent
{
public:
	OpponentType Type() override;
};
class NinaDeRings : public BaseOpponent
{
public:
	OpponentType Type() override;
};
class DurianGarden : public BaseOpponent
{
public:
	OpponentType Type() override;
};
class OmegaWeapon : public BaseOpponent
{
public:
	OpponentType Type() override;
};
class Hades : public BaseOpponent
{
public:
	OpponentType Type() override;
};

enum KnightType { PALADIN = 0, LANCELOT, DRAGON, NORMAL };

class BaseKnight
{
protected:
	int id;
	int hp;
	int maxhp;
	int level;
	int gil;
	int antidote;
	BaseBag* bag;
	KnightType knightType;

	bool knightIsPoisoned = false;
public:
	int getHp();
	int getLevel();
	int getMaxHP();
	int getGil();
	bool getPoisoned();
	BaseBag* getBag();
	KnightType getKnightType();

	void setHp(int hp);
	void setLevel(int level);
	void setPoisoned(bool knightIsPoisoned);
	void setGil(int gil);
	bool setBag(BaseItem* item);
public:
	BaseKnight(int id, int maxhp, int level, int gil, int antidote, int phoenixdownI);
	~BaseKnight();

	static BaseKnight* create(int id, int maxhp, int level, int gil, int antidote, int phoenixdownI);
	string toString() const;

	virtual int knightBaseDamage() = 0;
};
class PaladinKnight : public BaseKnight
{
public:
	PaladinKnight(int id, int maxhp, int level, int gil, int antidote, int phoenixdownI);
	int knightBaseDamage() override;
};
class LancelotKnight : public BaseKnight
{
public:
	LancelotKnight(int id, int maxhp, int level, int gil, int antidote, int phoenixdownI);
	int knightBaseDamage() override;
};
class DragonKnight : public BaseKnight
{
public:
	DragonKnight(int id, int maxhp, int level, int gil, int antidote, int phoenixdownI);
	int knightBaseDamage() override;
};
class NormalKnight : public BaseKnight
{
public:
	NormalKnight(int id, int maxhp, int level, int gil, int antidote, int phoenixdownI);
	int knightBaseDamage() override;
};

class ArmyKnights
{
private:
	int order = 0;
	int n;
	BaseKnight** knights;
	bool knightIsHasPaladinShield = false;
	bool knightIsHasLancelotSpear = false;
	bool knightIsHasGuinevereHair = false;
	bool knightIsHasExcaliburSword = false;
public:
	static bool isWinOmegaWeapon;
	static bool isWinHades;
public:
	ArmyKnights(const string& file_armyknights);
	~ArmyKnights();

	bool fight(BaseOpponent* opponent);
	bool adventure(Events* events);
	int count() const;
	BaseKnight* lastKnight() const;

	bool hasPaladinShield() const;
	bool hasLancelotSpear() const;
	bool hasGuinevereHair() const;
	bool hasExcaliburSword() const;

	void printInfo() const;
	void printResult(bool win) const;
};

class BaseItem
{
protected:
	ItemType itemType;
public:
	virtual bool canUse(BaseKnight* knight) = 0;
	virtual void use(BaseKnight* knight) = 0;
	virtual ItemType Type()
	{
		return itemType;
	}
};
class Antidote : public BaseItem
{
public:
	Antidote();
	bool canUse(BaseKnight* knight) override;
	void use(BaseKnight* knight) override;
};
class PhoenixDownI : public BaseItem
{
public:
	PhoenixDownI();
	bool canUse(BaseKnight* knight) override;
	void use(BaseKnight* knight) override;
};
class PhoenixDownII : public BaseItem
{
public:
	PhoenixDownII();
	bool canUse(BaseKnight* knight) override;
	void use(BaseKnight* knight) override;
};
class PhoenixDownIII : public BaseItem
{
public:
	PhoenixDownIII();
	bool canUse(BaseKnight* knight) override;
	void use(BaseKnight* knight) override;
};
class PhoenixDownIV : public BaseItem
{
public:
	PhoenixDownIV();
	bool canUse(BaseKnight* knight) override;
	void use(BaseKnight* knight) override;
};

class Events
{
private:
	int e;
	int* arr_events;
public:
	Events(const string& file_events);
	~Events();

	int count() const;
	int get(int i) const;
};

class KnightAdventure
{
private:
	ArmyKnights* armyKnights;
	Events* events;
public:
	KnightAdventure();
	~KnightAdventure(); // TODO:

	void loadArmyKnights(const string&);
	void loadEvents(const string&);
	void run();
};

#endif // __KNIGHT2_H__