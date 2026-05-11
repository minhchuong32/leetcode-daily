#include <iostream>
#include <vector>
#include <stack>
#include <algorithm>

using namespace std;

vector<int> asteroidCollision(vector<int> &asteroids)
{
    stack<int> st;
    for (int i = 0; i < asteroids.size(); i++)
    {
        bool alive = true; // cờ để biết dấu hiệu có được phép đẩy asteroids[i] vào stack hay không 
        // đc đẩy vào khi bên phải đẩy bên trái
        // ko đc đẩy khi cả 2 va chạm (= nhau || bên trái đẩy bên phải)
        // st.top() > 0 && asteroids[i] < 0 : nguoc huong
        while (alive && !st.empty() && st.top() > 0 && asteroids[i] < 0)
        {
            // -asteroids[i] = abs(asteroids[i])
            // ben phai day ben trai -> continue de duyet phan tu khac trong stack kiem tra co bi day nua khong
            if(st.top() < -asteroids[i]) 
            {
                st.pop();
                continue;
            }
            // va cham truc dien (sum = 0) 
            else if(st.top() == -asteroids[i])
            {
                st.pop();
                alive = false;
                break;
            }
            // ben trai day ben phai (khong xoa st.top()) -> break duyet phan tu khac
            else 
            {
                alive = false;
                break;
            }
        }
        // cung chieu -> push 
        if (alive)
            st.push(asteroids[i]);
    }

    vector<int> res;

    while (!st.empty())
    {
        res.push_back(st.top());
        st.pop();
    }

    for (int i = 0; i < res.size() / 2; i++)
    {
        swap(res[i], res[res.size() - i - 1]);
    }

    return res;
}

int main()
{
    vector<int> v = {-5, -2, -7, 10, 2, 1}; // khong va cham (so am sang trai, duong sang phai)
    vector<int> res = asteroidCollision(v);
    for (int n : res)
        cout << n << ' ';
    return 0;
}