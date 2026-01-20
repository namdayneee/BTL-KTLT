#include "knight2.h"

bool isPrime(int n)
{
    if (n <= 1)
    {
        return false;
    }
    for (int i = 2; i <= sqrt(n); i++)
    {
        if (n % i == 0)
        {
            return false;
        }
    }
    return true;
}
bool isPythagoras(int n)
{
    if (n < 100 || n > 999)
    {
        return false;
    }
    int a, b, c;
    a = n / 100;
    n %= 100;
    b = n / 10;
    c = n % 10;
    if (a * a + b * b == c * c || a * a + c * c == b * b || b * b + c * c == a * a)
    {
        return true;
    }
    return false;
}

/* * * BEGIN implementation of class BaseBag * * */
BaseBag::BaseBag(BaseKnight* knight, int antidote, int phoenixdownI)
{
    this->knight = knight;
    this->first = nullptr;
    this->maximumItems = 0;
    this->quantityItems = 0;
}
BaseBag::~BaseBag()
{
    Node* curr = first;
    while (curr != nullptr)
    {
        Node* next = curr->next;

        curr->next = nullptr;
        delete curr;

        curr = next;
    }
}
bool BaseBag::insertFirst(BaseItem* item)
{
    if (quantityItems == maximumItems)
    {
        return false;
    }
    first = new Node(item, first);
    quantityItems++;
    return true;
}
BaseItem* BaseBag::get(ItemType itemType)
{
    if (quantityItems == 0)
    {
        return nullptr;
    }
    for (Node* curr = first; curr != nullptr; curr = curr->next)
    {
        if (curr->items->Type() == itemType)
        {
            BaseItem* itemToReturn = curr->items;
            curr->items = first->items;
            first->items = itemToReturn;
            return itemToReturn;
        }
    }
    return nullptr;
}
string BaseBag::toString() const
{
    if (quantityItems == 0)
    {
        return "Bag[count=0;]";
    }
    string result = "Bag[count=" + to_string(quantityItems) + ";";
    Node* curr = first;
    while (curr != nullptr)
    {
        ItemType itemType = curr->items->Type();
        switch (itemType)
        {
        case ItemAntidote:
            result += "Antidote,";
            break;
        case ItemPhoenixDownI:
            result += "PhoenixI,";
            break;
        case ItemPhoenixDownII:
            result += "PhoenixII,";
            break;
        case ItemPhoenixDownIII:
            result += "PhoenixIII,";
            break;
        case ItemPhoenixDownIV:
            result += "PhoenixIV,";
            break;
        }
        curr = curr->next;
    }
    result[result.length() - 1] = ']';
    return result;
}
BaseItem* BaseBag::checkHP()
{
    if (quantityItems == 0)
    {
        return nullptr;
    }
    for (Node* curr = first; curr != nullptr; curr = curr->next)
    {
        if (curr->items->canUse(knight))
        {
            BaseItem* usableItem = curr->items;
            curr->items = first->items;
            first->items = usableItem;
            return usableItem;
        }
    }
    return nullptr;
}
bool BaseBag::useItem(ItemType itemType)
{
    BaseItem* isItem = nullptr;
    if (itemType == ItemAntidote)
    {
        isItem = get(itemType);
    }
    else
    {
        isItem = checkHP();
    }

    if (isItem != nullptr)
    {
        first->items->use(knight);
        remove();
        return true;
    }
    return false;
}
void BaseBag::remove()
{
    if (quantityItems == 0)
    {
        return;
    }

    quantityItems--;

    Node* curr = first;
    first = first->next;

    curr->next = nullptr;
    delete curr;
}
// PaladinBag
PaladinBag::PaladinBag(BaseKnight* knight, int antidote, int phoenixdownI) : BaseBag(knight, antidote, phoenixdownI)
{
    this->maximumItems = -1;
    for (; this->quantityItems != this->maximumItems && phoenixdownI > 0; phoenixdownI--)
    {
        this->insertFirst(new PhoenixDownI());
    }
    for (; this->quantityItems != this->maximumItems && antidote > 0; antidote--)
    {
        this->insertFirst(new Antidote());
    }
}
// LancelotBag
LancelotBag::LancelotBag(BaseKnight* knight, int antidote, int phoenixdownI) : BaseBag(knight, antidote, phoenixdownI)
{
    this->maximumItems = 16;
    for (; this->quantityItems < this->maximumItems && phoenixdownI > 0; phoenixdownI--)
    {
        this->insertFirst(new PhoenixDownI());
    }
    for (; this->quantityItems < this->maximumItems && antidote > 0; antidote--)
    {
        this->insertFirst(new Antidote());
    }
}
// DragonBag
DragonBag::DragonBag(BaseKnight* knight, int antidote, int phoenixdownI) : BaseBag(knight, antidote, phoenixdownI)
{
    this->maximumItems = 14;
    for (; this->quantityItems < this->maximumItems && phoenixdownI > 0; phoenixdownI--)
    {
        this->insertFirst(new PhoenixDownI());
    }
}
// NormalBag
NormalBag::NormalBag(BaseKnight* knight, int antidote, int phoenixdownI) : BaseBag(knight, antidote, phoenixdownI)
{
    this->maximumItems = 19;
    for (; this->quantityItems < this->maximumItems && phoenixdownI > 0; phoenixdownI--)
    {
        this->insertFirst(new PhoenixDownI());
    }
    for (; this->quantityItems < this->maximumItems && antidote > 0; antidote--)
    {
        this->insertFirst(new Antidote());
    }
}
/* * * END implementation of class BaseBag * * */

/* * * BEGIN implementation of class BaseOpponent * * */
// MadBear
OpponentType MadBear::Type()
{
    return MadBearOpponent;
}
// Bandit
OpponentType Bandit::Type()
{
    return BanditOpponent;
}
// LordLupin
OpponentType LordLupin::Type()
{
    return LordLupinOpponent;
}
// Elf
OpponentType Elf::Type()
{
    return ElfOpponent;
}
// Troll
OpponentType Troll::Type()
{
    return TrollOpponent;
}
// Tornbery
OpponentType Tornbery::Type()
{
    return TornberyOpponent;
}
// Queen Of Cards
OpponentType QueenOfCards::Type()
{
    return QueenOfCardsOpponent;
}
// NinaDeRings
OpponentType NinaDeRings::Type()
{
    return NinaDeRingsOpponent;
}
// Durian Garden
OpponentType DurianGarden::Type()
{
    return DurianGardenOpponent;
}
// OmegaWeapon
OpponentType OmegaWeapon::Type()
{
    return OmegaWeaponOpponent;
}
// Hades
OpponentType Hades::Type()
{
    return HadesOpponent;
}
/* * * END implementation of class BaseOpponent * * */

/* * * BEGIN implementation of class BaseKnight * * */
BaseKnight* BaseKnight::create(int id, int maxhp, int level, int gil, int antidote, int phoenixdownI)
{
    if (isPrime(maxhp))
        return new PaladinKnight(id, maxhp, level, gil, antidote, phoenixdownI);
    else if (maxhp == 888)
        return new LancelotKnight(id, maxhp, level, gil, antidote, phoenixdownI);
    else if (isPythagoras(maxhp))
        return new DragonKnight(id, maxhp, level, gil, antidote, phoenixdownI);
    else
        return new NormalKnight(id, maxhp, level, gil, antidote, phoenixdownI);
}
BaseKnight::BaseKnight(int id, int maxhp, int level, int gil, int antidote, int phoenixdownI)
{
    this->id = id;
    this->hp = maxhp;
    this->level = level;
    this->gil = gil;
    this->maxhp = maxhp;
}
BaseKnight::~BaseKnight()
{
    delete bag;
}
string BaseKnight::toString() const
{
    string typeString[4] = { "PALADIN", "LANCELOT", "DRAGON", "NORMAL" };
    // inefficient version, students can change these code
    //      but the format cout must be the same
    string s("");
    s += "[Knight:id:" + to_string(id)
        + ",hp:" + to_string(hp)
        + ",maxhp:" + to_string(maxhp)
        + ",level:" + to_string(level)
        + ",gil:" + to_string(gil)
        + "," + bag->toString()
        + ",knight_type:" + typeString[knightType]
        + "]";
    return s;
}
int BaseKnight::getHp()
{
    return hp;
}
int BaseKnight::getLevel()
{
    return level;
}
int BaseKnight::getMaxHP()
{
    return maxhp;
}
int BaseKnight::getGil()
{
    return gil;
}
bool BaseKnight::getPoisoned()
{
    return knightIsPoisoned;
}
BaseBag* BaseKnight::getBag()
{
    return bag;
}
KnightType BaseKnight::getKnightType()
{
    return knightType;
}

void BaseKnight::setHp(int hp)
{
    this->hp = hp;
}
void BaseKnight::setLevel(int level)
{
    this->level = (level > 10) ? 10 : level;
}
void BaseKnight::setPoisoned(bool knightIsPoisoned)
{
    this->knightIsPoisoned = knightIsPoisoned;
}
void BaseKnight::setGil(int gil)
{
    this->gil = gil;
}
bool BaseKnight::setBag(BaseItem* item)
{
    return bag->insertFirst(item);
}
// Paladin Knight
PaladinKnight::PaladinKnight(int id, int maxhp, int level, int gil, int antidote, int phoenixdownI) : BaseKnight(id, maxhp, level, gil, antidote, phoenixdownI)
{
    this->knightType = PALADIN;
    this->bag = new PaladinBag(this, antidote, phoenixdownI);
}
int PaladinKnight::knightBaseDamage()
{
    return 0.06 * level * hp;
}
// Lancelot Knight
LancelotKnight::LancelotKnight(int id, int maxhp, int level, int gil, int antidote, int phoenixdownI) : BaseKnight(id, maxhp, level, gil, antidote, phoenixdownI)
{
    this->knightType = LANCELOT;
    this->bag = new LancelotBag(this, antidote, phoenixdownI);
}
int LancelotKnight::knightBaseDamage()
{
    return 0.05 * level * hp;
}
// Dragon Knight
DragonKnight::DragonKnight(int id, int maxhp, int level, int gil, int antidote, int phoenixdownI) : BaseKnight(id, maxhp, level, gil, antidote, phoenixdownI)
{
    this->knightType = DRAGON;
    this->bag = new DragonBag(this, antidote, phoenixdownI);
}
int DragonKnight::knightBaseDamage()
{
    return 0.075 * level * hp;
}
// Normal Knight
NormalKnight::NormalKnight(int id, int maxhp, int level, int gil, int antidote, int phoenixdownI) : BaseKnight(id, maxhp, level, gil, antidote, phoenixdownI)
{
    this->knightType = NORMAL;
    this->bag = new NormalBag(this, antidote, phoenixdownI);
}
int NormalKnight::knightBaseDamage()
{
    return 0;
}
/* * * END implementation of class BaseKnight * * */

/* * * BEGIN implementation of class BaseItem * * */
// Antidote
Antidote::Antidote()
{
    itemType = ItemAntidote;
}
bool Antidote::canUse(BaseKnight* knight)
{
    return knight->getPoisoned();
}
void Antidote::use(BaseKnight* knight)
{
    knight->setPoisoned(false);
}
// PhoenixDownI
PhoenixDownI::PhoenixDownI()
{
    itemType = ItemPhoenixDownI;
}
bool PhoenixDownI::canUse(BaseKnight* knight)
{
    return knight->getHp() <= 0;
}
void PhoenixDownI::use(BaseKnight* knight)
{
    knight->setHp(knight->getMaxHP());
}
// PhoenixDownII 
PhoenixDownII::PhoenixDownII()
{
    itemType = ItemPhoenixDownII;
}
bool PhoenixDownII::canUse(BaseKnight* knight)
{
    int MaxHP = knight->getMaxHP();
    int HP = knight->getHp();
    return HP < MaxHP / 4;
}
void PhoenixDownII::use(BaseKnight* knight)
{
    knight->setHp(knight->getMaxHP());
}
// PhoenixDownIII 
PhoenixDownIII::PhoenixDownIII()
{
    itemType = ItemPhoenixDownIII;
}
bool PhoenixDownIII::canUse(BaseKnight* knight)
{
    int MaxHP = knight->getMaxHP();
    int HP = knight->getHp();
    return HP < MaxHP / 3;
}
void PhoenixDownIII::use(BaseKnight* knight)
{
    int MaxHP = knight->getMaxHP();
    int HP = knight->getHp();
    if (HP <= 0)
    {
        knight->setHp(MaxHP / 3);
    }
    else
    {
        knight->setHp(HP + MaxHP / 4);
    }
}
// PhoenixDownIV
PhoenixDownIV::PhoenixDownIV()
{
    itemType = ItemPhoenixDownIV;
}
bool PhoenixDownIV::canUse(BaseKnight* knight)
{
    int MaxHP = knight->getMaxHP();
    int HP = knight->getHp();
    return HP < MaxHP / 2;
}
void PhoenixDownIV::use(BaseKnight* knight)
{
    int MaxHP = knight->getMaxHP();
    int HP = knight->getHp();
    if (HP <= 0)
    {
        knight->setHp(MaxHP / 2);
    }
    else
    {
        knight->setHp(HP + MaxHP / 5);
    }
}
/* * * END implementation of class BaseItem * * */

/* * * BEGIN implementation of class ArmyKnights * * */
bool ArmyKnights::isWinHades = false;
bool ArmyKnights::isWinOmegaWeapon = false;

ArmyKnights::ArmyKnights(const string& file_armyknights)
{
    ifstream file_two(file_armyknights);
    file_two >> n;
    knights = new BaseKnight * [n];

    for (int i = 0; i < n; i++)
    {
        int hp, level, gil, antidote, phoenixdownI;
        file_two >> hp >> level >> phoenixdownI >> gil >> antidote;
        const int maxhp = hp;

        this->knights[i] = BaseKnight::create(i + 1, maxhp, level, gil, antidote, phoenixdownI);
    }
}
ArmyKnights::~ArmyKnights()
{
    for (int i = 0; i < n; i++)
    {
        delete knights[i];
    }
    delete[] knights;
}
int ArmyKnights::count() const
{
    int knights_remain = 0;
    for (int i = 0; i < n; i++)
    {
        if (knights[i] != nullptr)
        {
            knights_remain++;
        }
    }
    return knights_remain;
}
BaseKnight* ArmyKnights::lastKnight() const
{
    if (this->count() > 0)
    {
        return knights[this->count() - 1];
    }
    return nullptr;
}
void ArmyKnights::printInfo() const
{
    cout << "No. knights: " << this->count();
    if (this->count() > 0)
    {
        BaseKnight* lknight = lastKnight(); // last knight
        cout << ";" << lknight->toString();
    }
    cout << ";PaladinShield:" << this->hasPaladinShield()
        << ";LancelotSpear:" << this->hasLancelotSpear()
        << ";GuinevereHair:" << this->hasGuinevereHair()
        << ";ExcaliburSword:" << this->hasExcaliburSword()
        << endl
        << string(50, '-') << endl;
}
void ArmyKnights::printResult(bool win) const
{
    cout << (win ? "WIN" : "LOSE") << endl;
}
bool ArmyKnights::fight(BaseOpponent* opponent)
{
    int eventNumBer = int(opponent->Type());
    BaseKnight* lk = lastKnight();
    if (eventNumBer >= 1 && eventNumBer <= 5)
    {
        int level0 = (order + eventNumBer) % 10 + 1;
        if (lk->getKnightType() == PALADIN || lk->getKnightType() == LANCELOT || lk->getLevel() >= level0)
        {
            switch (eventNumBer)
            {
            case 1:
                lk->setGil(lk->getGil() + 100);
                break;
            case 2:
                lk->setGil(lk->getGil() + 150);
                break;
            case 3:
                lk->setGil(lk->getGil() + 450);
                break;
            case 4:
                lk->setGil(lk->getGil() + 750);
                break;
            case 5:
                lk->setGil(lk->getGil() + 800);
                break;
            }
            if (lk->getGil() > 999)
            {
                lk->setGil(999);
            }
        }
        else
        {
            switch (eventNumBer)
            {
            case 1:
                lk->setHp(lk->getHp() - 10 * (level0 - lk->getLevel()));
                break;
            case 2:
                lk->setHp(lk->getHp() - 15 * (level0 - lk->getLevel()));
                break;
            case 3:
                lk->setHp(lk->getHp() - 45 * (level0 - lk->getLevel()));
                break;
            case 4:
                lk->setHp(lk->getHp() - 75 * (level0 - lk->getLevel()));
                break;
            case 5:
                lk->setHp(lk->getHp() - 95 * (level0 - lk->getLevel()));
                break;
            }
            lk->getBag()->useItem(ItemPhoenixDownII);
        }
    }
    else if (eventNumBer == 6)
    {
        int level0 = (order + eventNumBer) % 10 + 1;
        if (lk->getLevel() >= level0)
        {
            lk->setLevel(lk->getLevel() + 1);
        }
        else if (lk->getKnightType() != DRAGON)
        {
            lk->setPoisoned(true);
            if (lk->getPoisoned())
            {
                lk->getBag()->useItem(ItemAntidote);
                if (lk->getPoisoned())
                {
                    lk->setPoisoned(false);
                    for (int i = 0; i < 3; i++)
                    {
                        lk->getBag()->remove();
                    }
                    lk->setHp(lk->getHp() - 10);
                    lk->getBag()->useItem(ItemPhoenixDownII);
                }
            }
        }
    }
    else if (eventNumBer == 7)
    {
        int level0 = (order + eventNumBer) % 10 + 1;
        if (lk->getLevel() >= level0)
        {
            lk->setGil(lk->getGil() * 2);
            for (int i = this->count() - 1; i >= 0; i--)
            {
                int residualGil = knights[i]->getGil() - 999;
                if (residualGil <= 0)
                {
                    break;
                }
                knights[i]->setGil(999);
                if (i > 0)
                {
                    knights[i - 1]->setGil(knights[i - 1]->getGil() + residualGil);
                }
            }
        }
        else if (lk->getKnightType() != PALADIN)
        {
            lk->setGil(lk->getGil() / 2);
        }
    }
    else if (eventNumBer == 8 && (lk->getHp() < lk->getMaxHP() / 3))
    {
        if (lk->getKnightType() == PALADIN || lk->getGil() >= 50)
        {
            if (lk->getKnightType() == PALADIN)
            {
                lk->setHp(lk->getHp() + lk->getMaxHP() / 5);
            }
            else
            {
                lk->setGil(lk->getGil() - 50);
                lk->setHp(lk->getHp() + lk->getMaxHP() / 5);
            }
        }
    }
    else if (eventNumBer == 9)
    {
        lk->setHp(lk->getMaxHP());
    }
    else if (eventNumBer == 10)
    {
        if (!isWinOmegaWeapon)
        {
            if ((lk->getLevel() == 10 && lk->getHp() == lk->getMaxHP()) || lk->getKnightType() == DRAGON)
            {
                lk->setLevel(10);
                lk->setGil(999);
                isWinOmegaWeapon = true;
            }
            else
            {
                lk->setHp(0);
                lk->getBag()->useItem(ItemPhoenixDownII);
            }
        }
    }
    else if (eventNumBer == 11)
    {
        if (!isWinHades)
        {
            if (lk->getLevel() == 10 || (lk->getKnightType() == PALADIN && lk->getLevel() >= 8))
            {
                isWinHades = true;
            }
            else
            {
                lk->setHp(0);
                lk->getBag()->useItem(ItemPhoenixDownII);
            }
        }
    }
    if (isWinHades)
    {
        knightIsHasPaladinShield = true;
    }
    if (lk->getHp() > lk->getMaxHP())
    {
        lk->setHp(lk->getMaxHP());
    }
    if (lk->getHp() <= 0 && lk->getGil() >= 100)
    {
        lk->setGil(lk->getGil() - 100);
        lk->setHp(lk->getMaxHP() / 2);
    }
    if (lk->getHp() <= 0)
    {
        knights[this->count() - 1] = nullptr;
    }
    if (this->count() > 0)
    {
        return true;
    }
    else
    {
        return false;
    }
}
bool ArmyKnights::adventure(Events* events)
{
    for (order = 0; order < events->count(); order++)
    {
        int event_num = events->get(order);
        switch (event_num)
        {
        case 1:
            this->fight(new MadBear());
            break;
        case 2:
            this->fight(new Bandit());
            break;
        case 3:
            this->fight(new LordLupin());
            break;
        case 4:
            this->fight(new Elf());
            break;
        case 5:
            this->fight(new Troll());
            break;
        case 6:
            this->fight(new Tornbery());
            break;
        case 7:
            this->fight(new QueenOfCards());
            break;
        case 8:
            this->fight(new NinaDeRings());
            break;
        case 9:
            this->fight(new DurianGarden());
            break;
        case 10:
            this->fight(new OmegaWeapon());
            break;
        case 11:
            this->fight(new Hades());
            break;
        case 95:
            this->knightIsHasPaladinShield = true;
            break;
        case 96:
            this->knightIsHasLancelotSpear = true;
            break;
        case 97:
            this->knightIsHasGuinevereHair = true;
            break;
        case 98:
            if (this->hasPaladinShield() && this->hasLancelotSpear() && this->hasGuinevereHair())
            {
                this->knightIsHasExcaliburSword = true;
            }
            break;
        case 99:
            if (this->hasExcaliburSword())
            {
                this->printInfo();
                return true;
            }
            else if (this->hasGuinevereHair() && this->hasLancelotSpear() && this->hasPaladinShield())
            {
                int HpUltimecia = 5000;
                int knightsAlive = this->count();

                while (knightsAlive > 0)
                {
                    BaseKnight* knight = lastKnight();
                    HpUltimecia -= knight->knightBaseDamage();
                    if (knight->knightBaseDamage() == 0)
                    {
                        knightsAlive--;
                        delete knight;
                        knights[this->count() - 1] = nullptr;
                    }
                    else
                    {
                        if (HpUltimecia <= 0)
                        {
                           this->printInfo();
                           return true;
                        }
                        knightsAlive--;
                        delete knight;
                        knights[this->count() - 1] = nullptr;
                    }
                }
                this->printInfo();
                return false;
            }
            else
            {
                for (int i = 0; i < this->count(); i++)
                {
                    if (knights[i] != nullptr)
                    {
                        delete knights[i];
                        knights[i] = nullptr;
                    }
                }
                this->printInfo();
                return false;
            }
            break;
        case 112:
        case 113:
        case 114:
            BaseItem * item = nullptr;
            if (event_num == 112)
            {
                item = new PhoenixDownII();
            }
            else if (event_num == 113)
            {
                item = new PhoenixDownIII();
            }
            else if (event_num == 114)
            {
                item = new PhoenixDownIV();
            }
            bool insert = false;
            for (int j = this->count() - 1; j >= 0; j--)
            {
                if (insert = knights[j]->setBag(item))
                {
                    break;
                }
            }
            if (!insert)
            {
                delete item;
            }
            break;
        }
        this->printInfo();
        if (this->count() == 0)
        {
            return false;
        }
    }
    return true;
}
bool ArmyKnights::hasPaladinShield() const
{
    return knightIsHasPaladinShield;
}
bool ArmyKnights::hasLancelotSpear() const
{
    return knightIsHasLancelotSpear;
}
bool ArmyKnights::hasGuinevereHair() const
{
    return knightIsHasGuinevereHair;
}
bool ArmyKnights::hasExcaliburSword() const
{
    return knightIsHasExcaliburSword;
}
/* * * END implementation of class ArmyKnights * * */

/* * * BEGIN implementation of class Events * * */
Events::Events(const string& file_events)
{
    ifstream file_one(file_events);
    file_one >> e;
    arr_events = new int[e];
    for (int i = 0; i < e; i++)
    {
        file_one >> arr_events[i];
    }
    file_one.close();
}
int Events::count() const
{
    return e;
}
int Events::get(int i) const
{
    return arr_events[i];
}
Events::~Events()
{
    delete[] arr_events;
}
/* * * END implementation of class Events * * */

/* * * BEGIN implementation of class KnightAdventure * * */
KnightAdventure::KnightAdventure()
{
    armyKnights = nullptr;
    events = nullptr;
}
KnightAdventure::~KnightAdventure()
{
    delete armyKnights;
    delete events;
}
void KnightAdventure::loadArmyKnights(const string& file_armyknights)
{
    armyKnights = new ArmyKnights(file_armyknights);
}
void KnightAdventure::loadEvents(const string& file_events)
{
    events = new Events(file_events);
}
void KnightAdventure::run()
{
    bool isWin = armyKnights->adventure(events);
    armyKnights->printResult(isWin);
}
/* * * END implementation of class KnightAdventure * * */