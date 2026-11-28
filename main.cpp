#include <iostream>
#include <vector>
#include <string>
#include <unordered_map>
#include <queue>
#include <algorithm>
using namespace std;

struct Edge {
    int to;
    int fare;
    int time;
};

// গ্লোবাল ভেরিয়েবল
unordered_map<string, int> nameToId;
unordered_map<int, string> idToName;
vector<vector<Edge>> adj;
int nodeCount = 0;

// গন্তব্য সবসময় বরেন্দ্র বিশ্ববিদ্যালয়
const string DESTINATION = "Varendra University";

// ছোট হাতের অক্ষরে রূপান্তর (ইউজার যেভাবে খুশি টাইপ করতে পারবে)
string toLower(string s) {
    for (char &c : s) c = tolower(c);
    return s;
}

// নতুন লোকেশন গ্রাফে যুক্ত করা
void addLocation(string name) {
    if (nameToId.find(name) == nameToId.end()) {
        nameToId[name] = nodeCount;
        idToName[nodeCount] = name;
        adj.push_back(vector<Edge>());
        nodeCount++;
    }
}

// দুটি লোকেশনের মাঝে দ্বিমুখী রাস্তা (Route) যোগ করা
void addRoute(string u, string v, int fare, int time) {
    addLocation(u);
    addLocation(v);
    int idU = nameToId[u];
    int idV = nameToId[v];
    adj[idU].push_back({idV, fare, time});
    adj[idV].push_back({idU, fare, time});
}

// ইউজারের ইনপুট থেকে সঠিক লোকেশন আইডি বের করা
int findNodeId(string input) {
    string lower = toLower(input);
    if (lower == "vu" || lower == "varendra" || lower == "kharkhari") {
        return nameToId[DESTINATION];
    }
    if (lower == "ruet") return nameToId["Kazla"];
    if (lower == "ru" || lower == "varsity") return nameToId["Binodpur"];

    for (const auto& pair : nameToId) {
        if (toLower(pair.first) == lower) {
            return pair.second;
        }
    }
    return -1; // পাওয়া না গেলে
}


int main() {

  

    return 0;
}
