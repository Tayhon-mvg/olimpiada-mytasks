#include <bits/stdc++.h>
#include <windows.h>
using namespace std;
typedef long long ll;
int main(){
    ifstream file("koordinats.txt");
    ofstream file1("klaster1.txt");
    ofstream file2("klaster2.txt");
    if(file.is_open()){
        string s;
        double mn = 1e7;
        vector<double> v;
        vector<vector<double>> v1(1);
        while (file >> s){
            replace(s.begin(), s.end(), ',', '.');
            double n = stod(s);
            n = trunc(n * 1000.00) / 1000.00;
            v.push_back(n);
        }
        if (!v.empty()) {
            v1[0].push_back(v[0]);
        }
        sort(v.begin(), v.end());
        for (int i = 0; i < int(v.size()) - 1; i++){
            if (v[i + 1] - v[i] <= 2){
                v1.back().push_back(v[i + 1]); 
            }
            else{
                v1.push_back({v[i + 1]}); 
            }
        }
        if (v1.size() >= 1){
            for (double x : v1[0]) file1 << x << endl;
        }
        if (v1.size() >= 2) {
            for (double x : v1[1]) file2 << x << endl;
        }
    cout << fixed << setprecision(3) << endl;
    file.close();
    file1.close();
    file2.close();
}
else{
    cout << "Script error" << endl;
}
    /*
        //изменение кодировки из-за некорректнной работы setlocale
        SetConsoleOutputCP(65001);
        SetConsoleCP(65001);

        ifstream file("students.txt");
        ofstream file1("best_students.txt");

        if (file.is_open()) {
            string s;
            while (getline(file, s)) {
                if (s.empty()) continue;
                stringstream ss(s);
                string name, mark;
                getline(ss, name, ';');

                double sm = 0;
                int k = 0;

                while (getline(ss, mark, ';')) {
                    sm += stoi(mark);
                    k++;
                }

                if (k > 0 && sm / k > 4.0) {
                    file1 << name << " " << sm / k << endl;
                    cout << name << " " << sm / k << endl;
                }
            }

            file.close();
            file1.close();
        }

        return 0;
    */
    /*
    ifstream file("numbers.txt");
    if(file.is_open()){
        ofstream file1("even.txt");
        ofstream file2("odd.txt");
        int x;
        while ((file >> x)){
            cout << x << " ";
            if (x % 2 == 0){
                file1 << x << " ";
            }
                else {
                    file2 << x << " ";
                }
        }
    }
    file.close();
*/
    /*ofstream file("lesson.txt", ios_base::out);
    if(file.is_open()){
        file << "Hello world" << endl;
        file.close();
    }
    cout << "Ready" << endl;
*/
    /*ll percent(ll a, ll b){
        return (a * (100 - b) + 99) / 100; // 0.7
    }
    int main(){
        ll n;
        ll sum = 0;
        ll mx = 0;
        ll mx1 = 0;
        ll mx2 = 0;
        cin >> n;
        vector<ll> v;
        for (int i = 0; i < n; i++) {
            ll x;
            cin >> x;
            sum += x;
            if (x > 100) {
                v.push_back(x);
            }
        }
        sort(v.begin(), v.end());
        for (int i = 0; i < v.size() / 2; i++) {
            mx = max(mx, v[i]);
            mx2 += v[i];
        }
        sum -= mx2;
        mx1 = percent(mx2, 30);//269 * 0.7 + 1 = 189
        sum += mx1; //1314
        cout << sum << endl
             << mx << endl;
        return 0;
    */

    /*ll minim(int *m, int len){
        int min = *m;
        for (int i = 0; i < len;i++){
            if(m[i] < min){
                min = m[i];
            }
        }
        return min;
    }

    int main(){
        int k;
        int m[5];
        for (int i = 0; i < 5;i++){
            cin >> m[i];
            int k = minim(m, 5);
        }
            cout << k << endl;
        return 0;
    */
    /*ios::sync_with_stdio(false);
    cin.tie(nullptr);
    ll n, q, num;
    cin >> n >> q;
    // v[x] хранит номер последнего запроса, когда песню x перенесли в конец
    vector<ll> v(n + 1, 0);
    for (ll i = 1; i <= q; i++) {
        cin >> num;
        v[num] = i;
    }
    // Сначала выводим песни, которые ни разу не двигали
    for (ll x = 1; x <= n; x++) {
        if (v[x] == 0) {
            cout << x << " ";
        }
    }
    // Собираем перемещённые песни в пары {время_запроса, номер_песни}
    vector<pair<ll, ll>> res;
    for (ll x = 1; x <= n; x++) {
        if (v[x] > 0) {
            res.push_back({v[x], x});
        }
    }
    sort(res.begin(), res.end());
    for (auto x : res) {
        cout << x.second << " ";
    }
    return 0;
    */
    /*ll n;
    ll k;
    string s;
    cin >> n;
    map<char, int> s1 = {
        {'a', 1}, {'b', 1}, {'c', 1},
        {'d', 2}, {'e', 2},
        {'f', 3}, {'g', 3}, {'h', 3},
        {'i', 4}, {'j', 4},
        {'k', 5}, {'l', 5}, {'m', 5},
        {'n', 6}, {'o', 6},
        {'p', 7}, {'q', 7}, {'r', 7},
        {'s', 8}, {'t', 8},
        {'u', 9}, {'v', 9}, {'w', 9},
        {'x', 0}, {'y', 0}, {'z', 0}};
    set<string> num;//множество уникальных номеров
    for (int i = 0; i < n;i++){
        cin >> s;
        string n = "";//сборка номера
        for(char j:s){
            n += s1[j];
        }
        num.insert(n);
    }
    cout << num.size() << endl;
    return 0;
    */

    /*ll n;
cin>>n;
ll w = n / 7;
ll d = n % 7;
ll work = w * 5 + min(d, 5ll);
ll t = work * (work + 1) / 2;
cout<< t << endl;
return 0;*/
}
