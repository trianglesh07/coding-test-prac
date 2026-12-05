#include <iostream>
#include <map>

using namespace std;

int main()
{
    int tmp;
    map<int, int> v {};
    cin >> tmp;
    bool flag = false;
    while (cin >> tmp){
        auto t=v.find(tmp);
        if (t == v.end() && tmp > 0 && 100 > tmp){
            v.insert({tmp,1});
            flag = true;
        }
        else{
            t->second++;
        }
    }
    int max_appear_num = 0, max_appear_count = 0;
    for (auto i=v.begin(); i!=v.end(); i++) {
        if (i->second >= max_appear_count){
            max_appear_count = i->second;
            max_appear_num = i->first;
        }
    }
    cout << (flag ? max_appear_num:0);
    return 0;
}