# Hablu & Dablu

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

**Problem Statement** 

Hablu & Dablu are palying a computer game. In the game Hablu has a hero character which health power is and Dablu has monster character.The game goes as follows -

- Hablu's hero character has a special gun.In his move he can fire bullet to each of the alive(whose health power is strictly greater than 0) monster and after performing this all the alive monsters power will decrease by.
- In Dablu's move he can choose any of his alive monster.Then the choosen monster will attack on Hablu's hero character and after attack Hablu's hero character health power will decrease by that monster current health power.

Players take turns in that game.Hablu will make the first move and nobody can skip any move until the game ends.The game ends when the Hablu's hero character health power became less than or all the Dablu's monster character health power became.Hablu and Dablu both wanted to win the game.Determine the winner if both players play optimally.

 **Note - Check the sample input & output for more clarification.** 

 **Input Format** 

- The first line will contain two positive integers n (the number of monsters) and H (the health power of Hablu's hero character)
- The next line will contain the n positive integers (the health power of Dablu's n monsters)

 **Constraints** 

-
-
-

 **Output Format** 

If Hablu win the game print  **Hablu**  otherwise print  **Dablu**.Don't forget to print a newline after each test case.

 **Sample Input 0** 

```
5 26
5 6 4 4 7 

```

 **Sample Output 0** 

```
Hablu

```

 **Explanation 0** 

- First move is Hablu's,he will fire 1 bullet to each of the alive monster.After performing this all the alive monster health power will decrease by 1 and the array will be = [4,5,3,3,6]
- Second move is Dablu's, he will choose one of his alive monster.Suppose,he choose the monster A[2] whose current health power is 5.Now this monster will attack on Hablu's hero character.After attacking Hablu's hero character health power will became 26-5 = 21.
- Third move is Hablu's,he will again fire 1 bullet to each of the alive monster.After performing this all the alive monster health power will decrease by 1 and the array will be = [3,4,2,2,5]
- Fourth move is Dablu's, he will again choose one of his alive monster.Suppose,he choose the monster A[1] whose current health power is 3.Now this monster will attack on Hablu's hero character.After attacking Hablu's hero character health power will became 21-3 = 18.

The game will continue in the above process until the Hablu's hero character health power became less than  **1**  or all the Dablu's monster character health power became  **0** .And It is proven that for this test case if both players play optimally Hablu always win the game.

 **Sample Input 1** 

```
6 22
5 2 8 2 9 9 

```

 **Sample Output 1** 

```
Dablu

```

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-11T16:19:23.207Z  

```cpp
#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n,hero_power;
    cin>>n>>hero_power;
    int monster_power[n];
    int mx_power=0;
    for(int i=0;i<n;i++)
    {
        cin>>monster_power[i];
        mx_power=max(mx_power,monster_power[i]);
    }
    bool flag=true;
    while(hero_power>0)
    {
        if(flag==true)
        {
            flag=false;
            if(mx_power>0)
                mx_power-=1;
            else
                break;
        }
        else
        {
            flag=true;
            hero_power-=mx_power;
        }
    }
 
    if(hero_power<=0)
        cout<<"Dablu"<<endl;
    else
        cout<<"Hablu"<<endl;

    return 0;
}

```

---

[View on HackerRank](https://www.hackerrank.com/challenges/hero-monsters/problem)