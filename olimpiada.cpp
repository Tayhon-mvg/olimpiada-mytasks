#include <bits/stdc++.h>
#include <windows.h>
using namespace std;
typedef long long ll;
int bin(string &bin){
    int r = 0;
    for (char c : bin) {
        r = r * 2 + (c - '0');
    }
    return r;
}
int main(){
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);
    string s;
    cin >> s;
    cout << bin(s) << endl;
    /*int main(){
        SetConsoleOutputCP(65001);
        SetConsoleCP(65001);
        string s;
        int flag = 0;
        cin >> s;
        for (int i = 0; i < s.size(); i++){
            if (s[i] >= '0' &&s[i] <= '8' && bin(s) % 8 == 0){
                flag++;
            }
            else{
                flag = 0;
            }
        }
        if (flag > 0){
            cout << "YES!";
        }
        else{
            cout << "NO!";
        }*/
    /*int n, sm = 0, num = 0;
    int mx = -1e7;
    cin >> n;
    for (int i = 0; i < n; i++){
        cin >> num;
        if(num % 3 == 0){
            mx = max(mx, num);
        }
        if(num % 2 == 0){
            sm += num * 2;
        }
        if(num % 2 != 0){
            sm += num;
        }
    }
    if (mx != -1e7){
        cout << sm - mx << endl;
    }
    else {
        cout << sm << endl;
    }
*/
    /*int f8(string &oct){
        int r = 0;
        for (char c : oct) {
            r = r * 8 + (c - '0');
        }
        return r;
    }
    int main(){
        SetConsoleOutputCP(65001);
        SetConsoleCP(65001);
        string s;
        int flag = 0;
        cin >> s;
        for (int i = 0; i < s.size();i++){
            if (s[i] >= '0' && s[i] <= '7' && f8(s) % 7 == 0){
                flag++;
            }
            else {
                flag = 0;
            }
        }
        if(flag > 0){
            cout << "YES";
        }
        else{
            cout << "NO";
        }
    */
    // double g = 9.8;
    /*ll spf(ll n){
        if (n % 2 == 0)
            return 2;
        for (ll p = 3; p * p <= n;p+=2){
            if (n % p == 0)
                return p;
        }
        return n;
    }
    int main(){
        SetConsoleOutputCP(65001);
        SetConsoleCP(65001);
        int t;
        ll n;
        int k = 0;
        cin >> t;
        for (int i = 0; i < t;i++){
            cin >> n;
            if (n == 1)
                k = 1;
            else if (n % 2 == 0){
                k = n / 2;
            }
            else if (n % 3 == 0){
                k = n / 3;
            }
            else {
                ll p = spf(n);
                if (p == n){
                    if (n >= 31)
                        k = 3;
                    else
                        k = 1;
                } else {
                    k = n / p;
                }
            }
        }
        cout << k << endl;
        */
    /*ifstream file("24.txt");
    string s;
    getline(file, s);
    int k = 1, mx = 0;
    for (size_t i = 1; i < s.size(); i++) {
        char c2 = s[i-1];
        char c1 = s[i];
        if ((c2 == 'K' && c1 == 'L') || (c2 == 'L' && c1 == 'K')) {
            if (k > mx) mx = k;
            k = 1;
        } else {
            k++;
        }
    }
    if (k > mx) mx = k;
    cout << mx;
    return 0;
    */
    /*int n;
    cin >> n;
    int sm = 0;
    for (int i = 0; i < n; i++) {
        string s;
        cin >> s;
        try {
            if (s == "add") {
                int num;
                cin >> num;
                if (num <= 0) {
                    throw invalid_argument("Ошибка, сумма должна быть больше нуля");
                }
                sm += num;
                cout << "Баланс пополнен" << endl;
            }
            else if (s == "pay") {
                int num;
                cin >> num;
                if (num <= 0) {
                    throw invalid_argument("Ошибка, сумма должна быть больше нуля");
                }
                if (sm < num) {
                    throw runtime_error("Ошибка, недостаточно средств");
                }
                sm -= num;
                cout << "Покупка выполнена" << endl;
            }
            else if (s == "check") {
                cout << "Баланс " << sm << endl;
            }
        }
        catch (const exception& e) {
            cout << e.what() << endl;
        }
    }
    return 0;
    */
    /*double m, v0, t = 0;
    cin >> m >> v0;
    double h = v0 * t - g * t * t / 2;
    double ek = m * v0 * v0 / 2;
    double ep = m * g * h;
    double v = v0 - g * t;
    cout << "t" << '\t' << "Ek" << '\t' << "Ep" << endl;
    cout << t << '\t' << ek << '\t' << ep << endl;
    while (true){
        t += 0.5;
        h = v0 * t - g * t * t / 2;
        v = v0 - g * t;
        ek = m * v * v / 2;
        ep = m * g * h;
        if (h <= 0) break;
        cout << t << '\t' << ek << '\t' << ep << endl;
    }
*/

    /*
    struct turtle{
        ll x, y;
        turtle(ll x, ll y){
            this -> x = x;
            this -> y = y;
        }
    };
    ll x, y;
    cin >> x >> y;
    turtle t((x * 10 - 30 + 144 / 3), (y - 80 * 2 / 4 + 1030 / 3));
    cout << t.x << " " << t.y << endl;
    return 0;
*/
    /*
    string s;
    cin >> s;
    ll a = 0, b = 0, c = 0;
    vector<string> v;
    string cur = "";
    for (int i = 0; i < s.size(); i++) {
        if (s[i] == '=') break;
        if ((s[i] == '+' || s[i] == '-') && i > 0) {
            v.push_back(cur);
            cur = "";
        }
        cur += s[i];
    }
    if (cur != "") v.push_back(cur);
    for (string p : v) {
        ll pos = -1;
        bool kv = false;

        for (int i = 0; i < p.size(); i++) {
            if (p[i] == 'x') {
                pos = i;
                if (i + 3 < p.size() && p.substr(i, 4) == "x**2") {
                    kv = true;
                }
                break;
            }
        }
        if (pos == -1) {
            c += stoll(p);
        } else {
            string num = p.substr(0, pos);
            ll k = 1;
            if (num == "" || num == "+") k = 1;
            else if (num == "-") k = -1;
            else k = stoll(num);

            if (kv) a += k;
            else b += k;
        }
    }
    ll d = (b * b) - 4 * a * c;
    if (d > 0){
        ll x1 = ((-b + sqrt(d) / (2 * a)));
        ll x2 = ((-b - sqrt(d) / (2 * a)));
        cout << "a = " << a << endl;
        cout << "b = " << b << endl;
        cout << "c = " << c << endl;
        cout << "x1 = " << x1 << endl;
        cout << "x2 = " << x2 << endl;
    }
    else if (d == 0){
        ll x = (-b / (2 * a));
        cout << "a = " << a << endl;
        cout << "b = " << b << endl;
        cout << "c = " << c << endl;
        cout << "x = " << x << endl;
    }
    else {
        cout << "Для: a = " << a << " " << "b = " << b << " " << "c = " << c << endl;
        cout << "Корней нет" << endl;
    }
    return 0;
*/

    /*
    struct browser{
        stack<ll> back;
        stack<ll> forward;
        browser(){
            back.push(0);
        }
        void go(ll p){
            back.push(p);
            while (!forward.empty()){
                forward.pop();
            }
        }
        void backs(){
            if(!back.size()>1){
                forward.push(back.top());
                back.pop();
            }
        }
        void forwards(){
            if(!forward.empty()){
                back.push(forward.top());
                forward.pop();
            }
        }
    };
    int main() {
        SetConsoleOutputCP(65001);
        SetConsoleCP(65001);
        browser vxop;
        int s;
        cout << "Вы в браузере: Vxop.ru" << endl;
        cout << "Действия:" << endl
             << "1. Переход на новую страницу по номеру." << endl
             << "2. Назад." << endl
             << "3. Вперед." << endl
             << "0. Выход." << endl;
        cin >> s;
        if (s==0)   return 0;
        if (s==1){
            ll p;
            cout << "Номер страницы:" << endl;
            cin >> p;
            vxop.go(p);
        }
        else if (s==2){
            vxop.backs();
        }
        else if (s==3){
            vxop.forwards();
        }
        return 0;
    */
    /*ll k = 0;
    vector<ll> unv(6, 0);
    string s;
    cin >> s;
    for (char i : s) {
        if (i >= '0' && i <= '5') {
            ll d = i - '0';
            unv[d]++;
            k++;
        }
    }
    if (k == 0) {
        cout << "-1" << endl;
        return 0;
    }
    ll nc = 0;
    string s1 = "";
    for (ll i = 0; i <= 5; i++) {
        if (unv[i] % 2 != 0) {
            nc++;
            s1 = to_string(i);
        }
    }
    if (nc > 1) {
        cout << "-1" << endl;
        return 0;
    }
    string v = "";
    for (ll i = 5; i >= 0; i--) {
        for (ll j = 0; j < unv[i] / 2; j++) {
            v += to_string(i);
        }
    }
    string v1 = v;
    reverse(v1.begin(), v1.end());
    string r = v + s1 + v1;
    if (r.size() > 1 && r[0] == '0') {
        cout << "-1" << endl;
    } else {
        cout << r << endl;
    }
    return 0;
*/
    /*ifstream file("koordinats.txt");
    ofstream file1("klaster1.txt");
    ofstream file2("klaster2.txt");

    if (!file.is_open()) {
        cout << "Script error" << endl;
        return 0;
    }

    string sx, sy;
    vector<pair<double, double>> pts;

    while (file >> sx >> sy) {
        replace(sx.begin(), sx.end(), ',', '.');
        replace(sy.begin(), sy.end(), ',', '.');
        pts.push_back({stod(sx), stod(sy)});
    }

    int n = pts.size();
    vector<bool> u(n, false);
    vector<vector<pair<double, double>>> cl;

    for (int i = 0; i < n; i++) {
        if (!u[i]) {
            vector<pair<double, double>> cur;
            queue<int> q;
            q.push(i);
            u[i] = true;

            while (!q.empty()) {
                int v = q.front();
                q.pop();
                cur.push_back(pts[v]);

                for (int j = 0; j < n; j++) {
                    double d = hypot(pts[v].first - pts[j].first,
                                     pts[v].second - pts[j].second);
                    if (!u[j] && d <= 2.0) {
                        u[j] = true;
                        q.push(j);
                    }
                }
            }
            cl.push_back(cur);
        }
    }

    if (cl.size() >= 1) {
        for (auto p : cl[0]) file1 << p.first << " " << p.second << "\n";
    }
    if (cl.size() >= 2) {
        for (auto p : cl[1]) file2 << p.first << " " << p.second << "\n";
    }

    double sumX = 0, sumY = 0;
    for (auto& c : cl) {
        double minSum = 1e18;
        pair<double, double> ctr;
        for (auto& p1 : c) {
            double s = 0;
            for (auto& p2 : c) {
                s += hypot(p1.first - p2.first, p1.second - p2.second);
            }
            if (s < minSum) {
                minSum = s;
                ctr = p1;
            }
        }
        sumX += ctr.first;
        sumY += ctr.second;
    }

    double px = sumX / cl.size();
    double py = sumY / cl.size();

    cout << "Кластеров: " << cl.size() << endl;
    cout << (long long)(abs(px) * 10000) << " "
         << (long long)(abs(py) * 10000) << endl;

    file.close();
    file1.close();
    file2.close();
*/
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

    vector<ll> v(n + 1, 0);
    for (ll i = 1; i <= q; i++) {
        cin >> num;
        v[num] = i;
    }

    for (ll x = 1; x <= n; x++) {
        if (v[x] == 0) {
            cout << x << " ";
        }
    }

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
