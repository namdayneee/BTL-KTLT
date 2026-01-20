#include "knight.h"

void display(int HP, int level, int remedy, int maidenkiss, int phoenixdown, int rescue)
{
    cout << "HP=" << HP
        << ", level=" << level
        << ", remedy=" << remedy
        << ", maidenkiss=" << maidenkiss
        << ", phoenixdown=" << phoenixdown
        << ", rescue=" << rescue << endl;
}
bool isPrime(int n)
{
    if (n < 2)
    {
        return false;
    }
    int count = 0;
    for (int i = 2; i <= sqrt(n); i++)
    {
        if (n % i == 0)
        {
            count++;
        }
    }
    if (count == 0)
    {
        return true;
    }
    else
    {
        return false;
    }
}
void adventureToKoopa(string file_input, int& HP, int& level, int& remedy, int& maidenkiss, int& phoenixdown, int& rescue)
{
    ifstream input(file_input);
    if (input.is_open())
    {
        string line;
        getline(input, line);
        istringstream iss(line);
        iss >> HP >> level >> remedy >> maidenkiss >> phoenixdown;
        getline(input, line);
        istringstream iss2(line);
        int arr[100];
        int count = 0;
        while (iss2 >> arr[count])
        {
            count++;
        }
        getline(input, line);
        istringstream iss3(line);
        string file_mush_ghost, file_asclepius_pack, file_merlin_pack;
        getline(iss3, file_mush_ghost, ',');
        getline(iss3, file_asclepius_pack, ',');
        getline(iss3, file_merlin_pack);

        const int MaxHP = HP;
        bool ech = false;
        bool tihon = false;
        int level1;
        int dem = 0;
        int dem1 = 0;
        bool lay18 = false;
        bool lay19 = false;
        for (int i = 0; i < count; i++)
        {
            if (arr[i] == 0)
            {
                rescue = 1;
                display(HP, level, remedy, maidenkiss, phoenixdown, rescue);
                break;
            }
            else if (arr[i] >= 1 && arr[i] <= 5)
            {
                if (MaxHP == 999)
                {
                    if (level < 10)
                    {
                        level = level + 1;
                    }
                    if (i != count - 1)
                    {
                        rescue = -1;
                        display(HP, level, remedy, maidenkiss, phoenixdown, rescue);
                    }
                }
                else if (isPrime(MaxHP))
                {
                    if (level < 10)
                    {
                        level = level + 1;
                    }
                    if (i != count - 1)
                    {
                        rescue = -1;
                        display(HP, level, remedy, maidenkiss, phoenixdown, rescue);
                    }
                }
                else
                {
                    int kiemtra;
                    int level0;
                    int b;
                    b = (i + 1) % 10;
                    level0 = (i + 1) > 6 ? (b > 5 ? b : 5) : b;
                    if (level > level0)
                    {
                        if (level < 10)
                        {
                            level = level + 1;
                        }
                        if (i != count - 1)
                        {
                            rescue = -1;
                            display(HP, level, remedy, maidenkiss, phoenixdown, rescue);
                        }
                    }
                    else if (level == level0)
                    {
                        if (i != count - 1)
                        {
                            rescue = -1;
                            display(HP, level, remedy, maidenkiss, phoenixdown, rescue);
                        }
                    }
                    else if (level < level0)
                    {
                        int damage;
                        double baseDamage;
                        switch (arr[i])
                        {
                        case 1:
                            baseDamage = 1;
                            break;
                        case 2:
                            baseDamage = 1.5;
                            break;
                        case 3:
                            baseDamage = 4.5;
                            break;
                        case 4:
                            baseDamage = 7.5;
                            break;
                        case 5:
                            baseDamage = 9.5;
                            break;
                        }
                        damage = baseDamage * level0 * 10;
                        HP = HP - damage;
                        kiemtra = HP + damage;
                        if (HP != kiemtra && HP > 0)
                        {
                            if (i != count - 1)
                            {
                                rescue = -1;
                                display(HP, level, remedy, maidenkiss, phoenixdown, rescue);
                            }
                        }
                        else if (HP <= 0)
                        {
                            if (phoenixdown == 0)
                            {
                                rescue = 0;
                                display(HP, level, remedy, maidenkiss, phoenixdown, rescue);
                                break;
                            }
                            else if (phoenixdown >= 1)
                            {
                                HP = MaxHP;
                                phoenixdown = phoenixdown - 1;
                                if (i != count - 1)
                                {
                                    rescue = -1;
                                    display(HP, level, remedy, maidenkiss, phoenixdown, rescue);
                                }
                            }
                        }
                    }
                }
            }
            else if (arr[i] == 6)
            {
                if (MaxHP == 999)
                {
                    if (level == 9)
                        level = 10;
                    else if (level < 9)
                        level = level + 2;
                    if (i != count - 1)
                    {
                        rescue = -1;
                        display(HP, level, remedy, maidenkiss, phoenixdown, rescue);
                    }
                }
                else if (isPrime(MaxHP))
                {
                    if (level == 9)
                        level = 10;
                    else if (level < 9)
                        level = level + 2;
                    if (i != count - 1)
                    {
                        rescue = -1;
                        display(HP, level, remedy, maidenkiss, phoenixdown, rescue);
                    }
                }
                else
                {
                    if (!tihon && !ech)
                    {
                        int level0;
                        int b;
                        b = (i + 1) % 10;
                        level0 = (i + 1) > 6 ? (b > 5 ? b : 5) : b;
                        if (level > level0)
                        {
                            if (level == 9)
                                level = 10;
                            else if (level < 9)
                                level = level + 2;
                            if (i != count - 1)
                            {
                                rescue = -1;
                                display(HP, level, remedy, maidenkiss, phoenixdown, rescue);
                            }
                        }
                        else if (level == level0)
                        {
                            if (i != count - 1)
                            {
                                rescue = -1;
                                display(HP, level, remedy, maidenkiss, phoenixdown, rescue);
                            }
                        }
                        else if (level < level0)
                        {
                            tihon = true;
                            if (HP < 5)
                            {
                                HP = 1;
                                if (remedy == 0)
                                {
                                    if (i != count - 1)
                                    {
                                        rescue = -1;
                                        display(HP, level, remedy, maidenkiss, phoenixdown, rescue);
                                    }
                                }
                                else if (remedy >= 1)
                                {
                                    tihon = false;
                                    HP = MaxHP;
                                    remedy = remedy - 1;
                                    if (i != count - 1)
                                    {
                                        rescue = -1;
                                        display(HP, level, remedy, maidenkiss, phoenixdown, rescue);
                                    }
                                }
                            }
                            else if (HP >= 5)
                            {
                                HP = HP / 5;
                                if (remedy == 0)
                                {
                                    if (i != count - 1)
                                    {
                                        rescue = -1;
                                        display(HP, level, remedy, maidenkiss, phoenixdown, rescue);
                                    }
                                }
                                else if (remedy >= 1)
                                {
                                    tihon = false;
                                    HP = MaxHP;
                                    remedy = remedy - 1;
                                    if (i != count - 1)
                                    {
                                        rescue = -1;
                                        display(HP, level, remedy, maidenkiss, phoenixdown, rescue);
                                    }
                                }
                            }
                        }
                    }
                    else
                    {
                        if (i != count - 1)
                        {
                            rescue = -1;
                            display(HP, level, remedy, maidenkiss, phoenixdown, rescue);
                        }
                    }
                }
            }
            if (tihon)
            {
                dem++;
            }
            if (dem == 4)
            {
                tihon = false;
                HP = HP * 5;
                if (HP > MaxHP)
                {
                    HP = MaxHP;
                }
                if (i != count - 1)
                {
                    rescue = -1;
                    display(HP, level, remedy, maidenkiss, phoenixdown, rescue);
                }
            }
            else if (arr[i] == 7)
            {
                if (MaxHP == 999)
                {
                    if (level == 9)
                        level = 10;
                    else if (level < 9)
                        level = level + 2;
                    if (i != count - 1)
                    {
                        rescue = -1;
                        display(HP, level, remedy, maidenkiss, phoenixdown, rescue);
                    }
                }
                else if (isPrime(MaxHP))
                {
                    if (level == 9)
                        level = 10;
                    else if (level < 9)
                        level = level + 2;
                    if (i != count - 1)
                    {
                        rescue = -1;
                        display(HP, level, remedy, maidenkiss, phoenixdown, rescue);
                    }
                }
                else
                {
                    if (!tihon && !ech)
                    {
                        level1 = level;
                        int level0;
                        int b;
                        b = (i + 1) % 10;
                        level0 = (i + 1) > 6 ? (b > 5 ? b : 5) : b;
                        if (level > level0)
                        {
                            if (level == 9)
                                level = 10;
                            else if (level < 9)
                                level = level + 2;
                            if (i != count - 1)
                            {
                                rescue = -1;
                                display(HP, level, remedy, maidenkiss, phoenixdown, rescue);
                            }
                        }
                        else if (level == level0)
                        {
                            if (i != count - 1)
                            {
                                rescue = -1;
                                display(HP, level, remedy, maidenkiss, phoenixdown, rescue);
                            }
                        }
                        else if (level < level0)
                        {
                            ech = true;
                            level = 1;
                            if (maidenkiss == 0)
                            {
                                if (i != count - 1)
                                {
                                    rescue = -1;
                                    display(HP, level, remedy, maidenkiss, phoenixdown, rescue);
                                }
                            }
                            if (maidenkiss >= 1)
                            {
                                ech = false;
                                level = level1;
                                maidenkiss = maidenkiss - 1;
                                if (i != count - 1)
                                {
                                    rescue = -1;
                                    display(HP, level, remedy, maidenkiss, phoenixdown, rescue);
                                }
                            }
                        }
                    }
                    else
                    {
                        if (i != count - 1)
                        {
                            rescue = -1;
                            display(HP, level, remedy, maidenkiss, phoenixdown, rescue);
                        }
                    }
                }
            }
            if (ech)
            {
                dem1++;
            }
            if (dem1 == 4)
            {
                ech = false;
                level = level1;
                if (i != count - 1)
                {
                    rescue = -1;
                    display(HP, level, remedy, maidenkiss, phoenixdown, rescue);
                }
            }
            else if (arr[i] == 11)
            {
                int n1 = ((level + phoenixdown) % 5 + 1) * 3;
                int odd_nums[45];
                int num = 11;
                for (int e = 0; e < 45; e++)
                {
                    odd_nums[e] = num;
                    num += 2;
                }
                for (int e = 0; e < 45 - 1; e++)
                {
                    for (int f = e + 1; f < 45; f++)
                    {
                        if (odd_nums[f] > odd_nums[e])
                        {
                            int temp = odd_nums[e];
                            odd_nums[e] = odd_nums[f];
                            odd_nums[f] = temp;
                        }
                    }
                }
                int s1 = 0;
                for (int e = 0; e < n1; e++)
                {
                    s1 += odd_nums[e];
                }
                HP += s1 % 100;
                int nextPrime = HP + 1;
                while (!isPrime(nextPrime))
                {
                    nextPrime++;
                }
                HP = nextPrime;
                if (HP > MaxHP)
                {
                    HP = MaxHP;
                }
                if (i != count - 1)
                {
                    rescue = -1;
                    display(HP, level, remedy, maidenkiss, phoenixdown, rescue);
                }
            }
            else if (arr[i] == 12)
            {
                if (HP > 1)
                {
                    int a = 0, b = 1, c = 1;
                    while (c < HP)
                    {
                        a = b;
                        b = c;
                        c = a + b;
                    }
                    HP = b;
                    if (i != count - 1)
                    {
                        rescue = -1;
                        display(HP, level, remedy, maidenkiss, phoenixdown, rescue);
                    }
                }
                else if (HP == 1)
                {
                    HP = 1;
                    if (i != count - 1)
                    {
                        rescue = -1;
                        display(HP, level, remedy, maidenkiss, phoenixdown, rescue);
                    }
                }
            }
            else if (arr[i] == 15)
            {
                if (remedy < 99)
                    remedy = remedy + 1;
                if (tihon)
                {
                    tihon = false;
                    HP = MaxHP;
                    remedy = remedy - 1;
                }
                if (i != count - 1)
                {
                    rescue = -1;
                    display(HP, level, remedy, maidenkiss, phoenixdown, rescue);
                }
            }
            else if (arr[i] == 16)
            {
                if (maidenkiss < 99)
                    maidenkiss = maidenkiss + 1;
                if (ech)
                {
                    ech = false;
                    level = level1;
                    maidenkiss = maidenkiss - 1;
                }
                if (i != count - 1)
                {
                    rescue = -1;
                    display(HP, level, remedy, maidenkiss, phoenixdown, rescue);
                }
            }
            else if (arr[i] == 17)
            {
                if (phoenixdown < 99)
                    phoenixdown = phoenixdown + 1;
                if (i != count - 1)
                {
                    rescue = -1;
                    display(HP, level, remedy, maidenkiss, phoenixdown, rescue);
                }
            }
            else if (arr[i] == 18)
            {
                if (!lay18)
                {
                    lay18 = true;
                    ifstream infile2(file_merlin_pack);
                    int n9;
                    infile2 >> n9;
                    infile2.ignore();
                    for (int s = 0; s < n9; s++) 
                    { 
                        string line;
                        infile2 >> line; 
                        if (line.find("merlin") != string::npos || line.find("Merlin") != string::npos) 
                        {
                            HP += 3; 
                        }
                        else if (line.find("Merlin") == string::npos && line.find("merlin") == string::npos && (line.find("m") != string::npos || line.find("M") != string::npos) && (line.find("e") != string::npos || line.find("E") != string::npos) && (line.find("r") != string::npos || line.find("R") != string::npos) && (line.find("l") != string::npos || line.find("L") != string::npos) && (line.find("i") != string::npos || line.find("I") != string::npos) && (line.find("n") != string::npos || line.find("N") != string::npos))
                        {
                            HP += 2; 
                        }
                    }
                    if (HP > MaxHP)
                    {
                        HP = MaxHP;
                    }
                    if (i != count - 1)
                    {
                        rescue = -1;
                        display(HP, level, remedy, maidenkiss, phoenixdown, rescue);
                    }
                    infile2.close();
                }
                else
                {
                    if (i != count - 1)
                    {
                        rescue = -1;
                        display(HP, level, remedy, maidenkiss, phoenixdown, rescue);
                    }
                }
            }
            else if (arr[i] == 19)
            {
                if (!lay19)
                {
                    lay19 = true;
                    int r1, c1;
                    ifstream input_file(file_asclepius_pack);
                    input_file >> r1;
                    input_file >> c1;
                    int data[100][100];
                    for (int u = 0; u < r1; u++)
                    {
                        for (int v = 0; v < c1; v++)
                        {
                            input_file >> data[u][v];
                        }
                    }
                    int count_16 = 0, count_17 = 0, count_18 = 0;
                    for (int u = 0; u < r1; u++)
                    {
                        int count1 = 0;
                        for (int v = 0; v < c1; v++)
                        {
                            if (count1 < 3)
                            {

                                if (data[u][v] == 16)
                                {
                                    count_16++;
                                    count1++;
                                }
                                else if (data[u][v] == 17)
                                {
                                    count_17++;
                                    count1++;
                                }
                                else if (data[u][v] == 18)
                                {
                                    count_18++;
                                    count1++;
                                }
                            }
                            else
                            {
                                break;
                            }
                        }
                    }
                    if (count_16 > 0)
                    {
                        remedy = remedy + count_16;
                        if (remedy > 99)
                            remedy = 99;
                        if (tihon)
                        {
                            tihon = false;
                            HP = MaxHP;
                            remedy = remedy - 1;
                        }
                    }
                    if (count_17 > 0)
                    {
                        maidenkiss = maidenkiss + count_17;
                        if (maidenkiss > 99)
                            maidenkiss = 99;
                        if (ech)
                        {
                            ech = false;
                            level = level1;
                            maidenkiss = maidenkiss - 1;
                        }
                    }
                    if (count_18 > 0)
                    {
                        phoenixdown = phoenixdown + count_18;
                        if (phoenixdown > 99)
                            phoenixdown = 99;
                    }
                    if (i != count - 1)
                    {
                        rescue = -1;
                        display(HP, level, remedy, maidenkiss, phoenixdown, rescue);
                    }
                    input_file.close();
                }
                else
                {
                    if (i != count - 1)
                    {
                        rescue = -1;
                        display(HP, level, remedy, maidenkiss, phoenixdown, rescue);
                    }
                }
            }
            else if (arr[i] == 99)
            {
                if (MaxHP == 999)
                {
                    level = 10;
                    if (i != count - 1)
                    {
                        rescue = -1;
                        display(HP, level, remedy, maidenkiss, phoenixdown, rescue);
                    }
                }
                else if (isPrime(MaxHP))
                {
                    if (level >= 8)
                    {
                        level = 10;
                        if (i != count - 1)
                        {
                            rescue = -1;
                            display(HP, level, remedy, maidenkiss, phoenixdown, rescue);
                        }
                    }
                }
                else if (level == 10)
                {
                    if (i != count - 1)
                    {
                        rescue = -1;
                        display(HP, level, remedy, maidenkiss, phoenixdown, rescue);
                    }
                }
                else
                {
                    rescue = 0;
                    display(HP, level, remedy, maidenkiss, phoenixdown, rescue);
                    break;
                }
            }
            else if (arr[i] > 99)
            {
                const int MAX_SIZE = 100;
                int array[MAX_SIZE];
                int k = 0;
                while (arr[i] > 0) {
                    array[k] = arr[i] % 10;
                    arr[i] /= 10;
                    k++;
                }
                int n2, maxi2 = 0, mini2 = 0, mti = -3, mtx = -2;
                int max2_3x;
                int max2_3i;
                ifstream infile(file_mush_ghost);
                infile >> n2;
                int a[100];
                int b[100];
                int c[100];
                int maxi = n2 - 1;
                int mini = n2 - 1;
                for (int h = 0; h < n2; h++)
                {
                    char delimiter;
                    infile >> a[h] >> delimiter;
                }
                for (int p = k - 3; p >= 0; p--)
                {
                    if (array[p] == 1)
                    {
                        for (int h = n2 - 2; h >= 0; h--)
                        {
                            if (a[h] > a[maxi])
                            {
                                maxi = h;
                            }
                            if (a[h] < a[mini])
                            {
                                mini = h;
                            }
                        }
                        HP = HP - (maxi + mini);
                        if (HP <= 0)
                        {
                            if (phoenixdown == 0)
                            {
                                rescue = 0;
                                display(HP, level, remedy, maidenkiss, phoenixdown, rescue);
                                break;
                            }
                            else if (phoenixdown >= 1)
                            {
                                HP = MaxHP;
                                phoenixdown = phoenixdown - 1;
                            }
                        }
                        else if (HP > MaxHP)
                        {
                            HP = MaxHP;
                        }
                    }
                    else if (array[p] == 2)
                    {
                        int max;
                        int vitri = 0;
                        int dem132 = 0;
                        int dem133 = 0;
                        max = a[0];
                        for (int h = 1; h < n2; h++)
                        {
                            if (a[h] > max)
                            {
                                max = a[h];
                                vitri = h;
                            }
                        }
                        for (int t = 0; t < vitri; t++)
                        {
                            if (a[t] < a[t + 1])
                            {
                                dem132++;
                            }
                        }
                        for (int t = vitri; t < n2 - 1; t++)
                        {
                            if (a[t] > a[t + 1])
                            {
                                dem133++;
                            }
                        }
                        if ((dem132 + dem133) == n2 - 1)
                        {
                            mtx = max;
                            mti = vitri;
                        }
                        HP = HP - (mtx + mti);
                        if (HP <= 0)
                        {
                            if (phoenixdown == 0)
                            {
                                rescue = 0;
                                display(HP, level, remedy, maidenkiss, phoenixdown, rescue);
                                break;
                            }
                            else if (phoenixdown >= 1)
                            {
                                HP = MaxHP;
                                phoenixdown = phoenixdown - 1;
                            }
                        }
                        else if (HP > MaxHP)
                        {
                            HP = MaxHP;
                        }
                    }
                    else if (array[p] == 3)
                    {
                        for (int h = 0; h < n2; h++)
                        {
                            if (a[h] < 0)
                            {
                                b[h] = -a[h];
                            }
                            else
                            {
                                b[h] = a[h];
                            }
                            b[h] = (17 * b[h] + 9) % 257;
                        }
                        for (int h = 1; h < n2; h++)
                        {
                            if (b[h] > b[maxi2])
                            {
                                maxi2 = h;
                            }
                            if (b[h] < b[mini2])
                            {
                                mini2 = h;
                            }
                        }
                        HP = HP - (maxi2 + mini2);
                        if (HP <= 0)
                        {
                            if (phoenixdown == 0)
                            {
                                rescue = 0;
                                display(HP, level, remedy, maidenkiss, phoenixdown, rescue);
                                break;
                            }
                            else if (phoenixdown >= 1)
                            {
                                HP = MaxHP;
                                phoenixdown = phoenixdown - 1;
                            }
                        }
                        else if (HP > MaxHP)
                        {
                            HP = MaxHP;
                        }
                    }
                    else if (array[p] == 4)
                    {
                        for (int h = 0; h < n2; h++)
                        {
                            if (a[h] < 0)
                            {
                                c[h] = -a[h];
                            }
                            else
                            {
                                c[h] = a[h];
                            }
                            c[h] = (17 * c[h] + 9) % 257;
                        }
                        if (n2 >= 3)
                        {
                            if (c[0] > c[1])
                            {
                                if (c[1] > c[2])
                                {
                                    max2_3x = c[1];
                                    max2_3i = 1;
                                }
                                else if (c[2] > c[1])
                                {
                                    if (c[0] > c[2])
                                    {
                                        max2_3x = c[2];
                                        max2_3i = 2;
                                    }
                                    else if (c[0] < c[2])
                                    {
                                        max2_3x = c[0];
                                        max2_3i = 0;
                                    }
                                    else if (c[0] == c[2])
                                    {
                                        max2_3x = c[1];
                                        max2_3i = 1;
                                    }
                                }
                                else if (c[2] == c[1])
                                {
                                    max2_3x = c[1];
                                    max2_3i = 1;
                                }
                            }
                            else if (c[0] < c[1])
                            {
                                if (c[0] > c[2])
                                {
                                    max2_3x = c[0];
                                    max2_3i = 0;
                                }
                                else if (c[2] > c[0])
                                {
                                    if (c[1] > c[2])
                                    {
                                        max2_3x = c[2];
                                        max2_3i = 2;
                                    }
                                    else if (c[1] < c[2])
                                    {
                                        max2_3x = c[1];
                                        max2_3i = 1;
                                    }
                                    else if (c[1] == c[2])
                                    {
                                        max2_3x = c[0];
                                        max2_3i = 0;
                                    }
                                }
                                else if (c[2] == c[0])
                                {
                                    max2_3x = c[0];
                                    max2_3i = 0;
                                }
                            }
                            else if (c[1] == c[0])
                            {
                                if (c[1] > c[2])
                                {
                                    max2_3x = c[2];
                                    max2_3i = 2;
                                }
                                else if (c[1] < c[2])
                                {
                                    max2_3x = c[0];
                                    max2_3i = 0;
                                }
                                else if (c[1] == c[2])
                                {
                                    max2_3x = -5;
                                    max2_3i = -7;
                                }
                            }
                        }
                        else if (n2 == 2)
                        {
                            if (c[0] > c[1])
                            {
                                max2_3x = c[1];
                                max2_3i = 1;
                            }
                            else if (c[0] < c[1])
                            {
                                max2_3x = c[0];
                                max2_3i = 0;
                            }
                            else
                            {
                                max2_3x = -5;
                                max2_3i = -7;
                            }
                        }
                        else if (n2 == 1)
                        {
                            max2_3x = -5;
                            max2_3i = -7;
                        }
                        HP = HP - (max2_3x + max2_3i);
                        if (HP <= 0)
                        {
                            if (phoenixdown == 0)
                            {
                                rescue = 0;
                                display(HP, level, remedy, maidenkiss, phoenixdown, rescue);
                                break;
                            }
                            else if (phoenixdown >= 1)
                            {
                                HP = MaxHP;
                                phoenixdown = phoenixdown - 1;
                            }
                        }
                        else if (HP > MaxHP)
                        {
                            HP = MaxHP;
                        }
                    }
                }
                if (rescue == 0)
                {
                    break;
                }
                if (i != count - 1)
                {
                    rescue = -1;
                    display(HP, level, remedy, maidenkiss, phoenixdown, rescue);
                }
                infile.close();
            }
            if (HP <= 0)
            {
                if (phoenixdown >= 1)
                {
                    HP = MaxHP;
                    phoenixdown = phoenixdown - 1;
                }
                if (i != count - 1)
                {
                    rescue = -1;
                    display(HP, level, remedy, maidenkiss, phoenixdown, rescue);
                }
            }
            if (i == count - 1)
            {
                rescue = 1;
                display(HP, level, remedy, maidenkiss, phoenixdown, rescue);
            }
        }
    }
    input.close();
}