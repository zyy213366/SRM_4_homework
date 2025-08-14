#include <iostream>
#include <vector>
#include <algorithm> // sort, all_of, for_each
using namespace std;

int main() {
    int n;
    cout << "Enter number of students: ";
    cin >> n;

    vector<int> scores(n);
    cout << "Enter scores:\n";
    for (int i = 0; i < n; i++) {
        cin >> scores[i];
    }

    // 1. 使用 Lambda 对分数进行降序排序
    auto cmp1 = [=] (int &a,int &b) { return a > b;};
    sort(scores.begin(), scores.end(),cmp1
         /* TODO: Lambda 表达式，按分数从高到低排序 */);

    // 2. 使用 Lambda 判断是否所有学生分数 >= 60
    auto cmp2 = [=] (int &b) { return b >= 60;};
    bool allPassed = all_of(scores.begin(), scores.end(),cmp2
         /* TODO: Lambda 表达式，判断分数是否 >= 60 */);

    // 3. 如果不是所有人都及格，则使用 Lambda 给低于 60 分的加 5 分
    auto cmp3 = [&] (int &b) { b = (b < 60) ? b+5 : b;};
    if (!allPassed) {
        for_each(scores.begin(), scores.end(),cmp3
                 /* TODO: Lambda 表达式，分数 < 60 时加 5 分 */);
    }

    // 输出排序后的成绩
    cout << "\nSorted scores:\n";
    for (int score : scores) {
        cout << score << " ";
    }
    cout << "\nAll students passed: " << (allPassed ? "Yes" : "No") << endl;

    return 0;
}