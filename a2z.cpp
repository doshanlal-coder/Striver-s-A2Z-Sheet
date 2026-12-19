// Given an array arr of n elements. The task is to reverse the given array. The reversal of array should be inplaca

// class Solution{
// public:
//     void reverse(vector<int>& arr){
//         int n = arr.size();
//         int left = 0;
//         int right = n-1;
//         while(left<=right){
//             swap(arr[left],arr[right]);
//             left++;
//             right--;
//         }

//     }
// };

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

// Patern

// #include <iostream>
// using namespace std;
// int main()
// {
//     int n = 5;
//     for (int i = 0; i < n; i++)
//     {
//         for (int j = 0; j < n - i; j++)
//         {
//             cout << "*";
//         }
//         for (int j = 0; j < 2*i ; j++)
//         {
//             cout << " ";
//         }

//         for (int j = 0; j < n - i; j++)
//         {
//             cout << "*";
//         }
//         cout<<endl;
//     }
//     for (int i = 0; i < n; i++)
//     {
//         for (int j = 0; j <i+1; j++)
//         {
//             cout << "*";
//         }
//         for (int j = 0; j < 2*(n-i)-2 ; j++)
//         {
//             cout << " ";
//         }

//         for (int j = 0; j < 1+i; j++)
//         {
//             cout << "*";
//         }
//         cout<<endl;
//     }
// }

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

// What is C++ STL?
// C++ is one of the most popular high-level programming language which is used extensively for a long time by developers and has always been loved by all programmers, especially competitive programmers because of its faster execution time.

// STL is one of the unique abilities of C++ which makes it stand out from every other programming language. STL stands for standard template library which contains a lot of pre-defined templates in terms of containers and classes which makes it very easy for developers or programmers to implement different data structures easily without having to write complete code and worry about space-time complexities.

// If you dive a little deeper into STL, you will have to understand everything about templates and how they work, which is one of the most power full tools when it comes to C++ programming language.

// However, in this tutorial we will stick to some of the most popular STL containers and algorithms, and its useful functions which is used by programmers very frequently in day to day programming.

// unordered_set in C++ STL
// Vector in C++ STL
// Set in C++ STL
// unordered_multiset in C++ STL
// multiset in C++ STL
// unordered_map in C++ STL
// map in C++ STL
// unordered_multimap in C++ STL
// queue in C++ STL
// stack in C++ STL
// deque in C++ STL
// priority_queue in C++ STL
// multimap in C++ STL
// list in C++ STL
// next_permutation in STL
// __builtin_popcount() in STL
// sort() in C++ STL
// min_element() in C++ STL
// max_element() in C++ STL

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

////You are given an integer n. Return the integer formed by placing the digits of n in reverse order.

// Example 1

// Input: n = 25

// Output: 52

// Explanation: Reverse of 25 is 52.
//
// #include <iostream>
// using namespace std;

// class Solution {
// public:
//     int reverseNumber(int n) {

//         int temp = n;
//         int ans = 0;
//         while (temp > 0)
//         {
//             ans = ans * 10 + temp % 10;

//             temp = temp/ 10;
//         }

//         return ans;

//     }
// };
// int main()
// {
//     Solution r;
//     cout<<r.reverseNumber(12300);
//     return 0;
// }

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

// Given an integer n, write a function to print all numbers from 1 to n (inclusive) using recursion.

// You must not use any loops such as for, while, or do-while.
// The function should print each number on a separate line, in increasing order from 1 to n.

// #include <iostream>
// using namespace std;

// class Solution {
//   public:
//     void printNumbers(int n) {
//         if(n == 0) return ;
//         printNumbers(n-1);
//         cout<<n<<"\n";

//     }
// };
// int main (){
//     Solution s1;
//     s1.printNumbers(10);
//     return 0;
// }

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

// Given an integer n, write a function to print all numbers from n to 1 (inclusive) using recursion.

// You must not use any loops such as for, while, or do-while.
// The function should print each number on a separate line, in decreasing order from n to 1

// #include <iostream>
// using namespace std;

// class Solution
// {
// public:
//     void printNumbers(int n)
//     {
//         if (n == 0)
//             return;
//         cout << n << "\n";

//         printNumbers(n - 1);
//     }
// };
// int main()
// {
//     Solution s1;
//     s1.printNumbers(10);
//     return 0;
// }

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
// Given an integer N, return the sum of first N natural numbers. Try to solve this using recursion.

// #include <iostream>
// using namespace std;
// class Solution{
// 	public:
// 		int NnumbersSum(int N){
//             if(N == 1) return N;
//             return N + NnumbersSum(N-1);
// 		}
// };
// int main(){
//     Solution s1;
//     cout<<s1.NnumbersSum(100);
// }

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

// Given an integer array nums, move all the 0's1 to the end of the array. The relative order of the other elements must remain the same.

// This must be done in place, without making a copy of the array.

// #include <iostream>
// using namespace std;
// #include <vector>

// class Solution
// {
// public:
//     void moveZeroes(vector<int> &nums)
//     {
//         int insertPos = 0;

//         for (int i = 0; i < nums.size(); i++)
//         {
//             if (nums[i] != 0)
//             {
//                 swap(nums[insertPos], nums[i]);
//                 insertPos++;
//             }
//         }
//     }
// };
// int main()
// {

// }

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
// #include <iostream>
// using namespace std;
// #include <vector>

// class Solution
// {
// public:
//     vector<int> unionArray(vector<int> &nums1, vector<int> &nums2)
//     {
//         int n1 = 0;
//         int n2 = 0;
//         vector<int> uni = {};
//         while (n1 < nums1.size() and n2 < nums2.size())
//         {
//             if (nums1[n1] < nums2[n2])
//             {
//                 if (uni.empty() or uni.back() != nums1[n1])
//                 {
//                     uni.push_back(nums1[n1]);
//                 }
//                 n1++;
//             }
//             else if (nums1[n1] > nums2[n2])
//             {
//                 if (uni.empty() or uni.back() != nums2[n2])
//                 {
//                     uni.push_back(nums2[n2]);
//                 }
//                 n2++;
//             }
//             else if (nums1[n1] == nums2[n2])
//             {
//                 if (uni.empty() or uni.back() != nums1[n1])
//                 {
//                     uni.push_back(nums1[n1]);
//                 }
//                 n1++;
//                 n2++;
//             }
//         }
//         while (n1 < nums1.size())
//         {
//             if (uni.empty() or uni.back() != nums1[n1])
//             {
//                 uni.push_back(nums1[n1]);
//             }
//             n1++;
//         }
//         while (n2 < nums2.size())
//         {
//             if (uni.empty() or uni.back() != nums2[n2])
//             {
//                 uni.push_back(nums2[n2]);
//             }
//             n2++;
//         }
//         return uni;
//     }
// };
// int main()
// {
//     Solution s1;
//     vector<int> num1 = {1, 2, 3, 4, 5, 6, 7};
//     vector<int> num2 = {4, 5, 6, 7, 8};
//     vector<int> result = s1.unionArray(num1, num2);
//     for (int val : result)
//         cout << val << " ";
// }

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
// Given an array of nums of n integers. Every integer in the array appears twice except one integer. Find the number that appeared once in the array.

// Example 1

// Input : nums = [1, 2, 2, 4, 3, 1, 4]

// Output : 3

// Explanation : The integer 3 has appeared only once.

// Example 2

// Input : nums = [5]

// Output : 5

// #include <bits/stdc++.h>
// using namespace std;
// class Solution
// {
// public:
//     int singleNumber(vector<int> &nums)
//     {
//         // XOR of any element with zero is the element itself ie 8^0 = 8
//         // XOR of element with itself is always zero it 8^8 = 0

//         int XORR = 0;       // initilizing
//         for (int i = 0; i < nums.size(); i++)
//         {
//             XORR = XORR ^ nums[i]; //adding all values
//             //at the end the pairs will be cancelled       //eg      a^b^c^d^e^f^f^c^b^a^d = e     it is commutative
//         }
//         //at the end only single value will remain
//         return XORR;
//     }
// };
// int main()
// {
//     vector<int> arr = {4, 1, 2, 1, 2};

//     Solution obj;
//     int ans = obj.singleNumber(arr);

//     cout << "The single element is: " << ans << endl;

//     return 0;
// }

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
// Given an array nums consisting of only 0, 1, or 2. Sort the array in non-decreasing order.

// The sorting must be done in-place, without making a copy of the original array.

// Example 1

// Input: nums = [1, 0, 2, 1, 0]

// Output: [0, 0, 1, 1, 2]

// Explanation:

// The nums array in sorted order has 2 zeroes, 2 ones and 1 two

// #include <bits/stdc++.h>
// #include <vector>
// using namespace std;
// class Solution{
//     public:
//     void sortZeroOneTwo(vector<int>& nums) {

//         int low = 0, high = nums.size() - 1, mid = 0;

//         while(mid <= high){
//             if(nums[mid] == 0){
//                 swap(nums[mid], nums[low]);
//                 mid++;
//                 low++;
//             }else if(nums[mid]==1){
//                 mid++;
//             }else{
//                 swap(nums[high], nums[mid]);
//                 high--;
//             }
//         }
//     }
// };
// int main (){
//     Solution s1;
//     vector <int> nums = {1, 0, 2, 1, 0};
//     s1.sortZeroOneTwo(nums);
//     for(int val : nums) cout<<val<<" ";
// }

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
// Given an integer array nums of size n, return the majority element of the array.
// The majority element of an array is an element that appears more than n/2 times in the array. The array is guaranteed to have a majority element.

// #include <bits/stdc++.h>
// using namespace std;
// class Solution{
//     public:
//     int sol(vector <int> & nums){
//         vector <int> m(10);
//         for(int val : nums){
//             m[val]++;
//         }
//         int max = m[0];
//         int itr = 0;
//         for(int i = 0 ; i< m.size() ; i++){
//             if(max<= m[i]){
//                 max = m[i];
//                 itr = i;
//             }
//         }
//         return itr;
//     }
// };
// int main(){
//     Solution s1;
//     vector <int> nums = {1, 1, 1, 2, 1, 2};
//     cout<<s1.sol(nums);
// }

/// selection sort

// #include <bits/stdc++.h>
// #include <vector>

// using namespace std;
// class Solution
// {
// public:
//     vector<int> select(vector<int> &arr)
//     {
//         for (int i = 1; i < arr.size(); i++)
//         {
//             for (int j = i - 1; j >= 0; j--)
//             {
//                 if (arr[j + 1] < arr[j])
//                 {
//                     swap(arr[j + 1], arr[j]);
//                 }else{
//                     break;
//                 }
//             }
//         }
//         return arr;
//     }
// };
// int main()
// {
//     Solution s1;
//     vector<int> RR = {29, 10, 14, 37, 13, 45, 56, 0, 0, 1, 89, 454654};
//     s1.select(RR);
// for (int i = 0; i < RR.size(); i++)
// {
//     cout << RR[i] << " ";
// }
// }

////BUBBLE SORT ALGORITHM

// #include <bits/stdc++.h>
// using namespace std;
// class Solution
// {
// public:
//     vector<int> sorter(vector<int> &nums)
//     {
//         int n = nums.size();
//         bool flag = true;
//         while (flag)
//         {
//             flag = false;
//             for (int i = 0; i < n - 1; i++)
//             {
//                 if (nums[i] > nums[i + 1])
//                 {
//                     swap(nums[i], nums[i + 1]);
//                     flag = true;
//                 }
//             }
//             n--; // the last element is huaranteed to be sorted each time
//         }

//         return nums;
//     }
// };
// int main()
// {
//     Solution s1;
//     vector<int> nums = {1, 5, 8, 7, 3, 789, 582, 12, 3, 1, 0, 121545, 01};
//     s1.sorter(nums);
//     for (int result : nums)
//         cout << result << " ";
// }

/////////////////////////

// Given an integer array nums, return a list of all the leaders in the array.

// A leader in an array is an element whose value is strictly greater than all elements to its right in the given array. The rightmost element is always a leader. The elements in the leader array must appear in the order they appear in the nums array.

// Example 1:
// Input: nums = [1, 2, 5, 3, 1, 2]

// Output: [5, 3, 2]

// #include <bits/stdc++.h>
// using namespace std;
// class Solution {
// public:
//     vector<int> leaders(vector<int>& nums) {
//         vector <int> leader;
//         for(int i = 0; i< nums.size(); i++){
//             bool h =true;
//             for(int j = i+1; j<nums.size(); j++){
//                 if(nums[i]<nums[j]){
//                     h = false;
//                     break;
//                 }
//             }
//             if(h){
//             leader.push_back(nums[i]);
//             }
//         }
//         return leader;

//     }
// };
// int main()
// {
//     Solution s1;
//     vector<int> nums = {-3, 4, 5, 1, -4, -5};
//     for(int result: s1.leaders(nums)) cout<<result<<" ";
// }
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

// Roman numerals are represented by seven different symbols:

// I = 1
// V = 5
// X = 10
// L = 50
// C = 100
// D = 500
// M = 1000
// Roman numerals are typically written from largest to smallest, left to right. However, in specific cases, a smaller numeral placed before a larger one indicates subtraction.

// The following subtractive combinations are valid:

// I before V (5) and X (10) → 4 and 9
// X before L (50) and C (100) → 40 and 90
// C before D (500) and M (1000) → 400 and 900
// Given a Roman numeral, convert it to an integer.

// #include <bits/stdc++.h>
// using namespace std;
// int main()
// {
//     string s1 = "III";
//     int number = 0;
//     vector<int> arr;
//     for (int i = 0; i < s1.length(); i++)
//     {
//         if (s1[i] == 'I')
//             arr.push_back(1);
//         else if (s1[i] == 'V')
//             arr.push_back(5);
//         else if (s1[i] == 'X')
//             arr.push_back(10);
//         else if (s1[i] == 'L')
//             arr.push_back(50);
//         else if (s1[i] == 'C')
//             arr.push_back(100);
//         else if (s1[i] == 'D')
//             arr.push_back(500);
//         else if (s1[i] == 'M')
//             arr.push_back(1000);
//     }
//     arr.push_back(0);
//     for (int i = 0; i < arr.size() - 1; i++)
//     {
//         if (arr[i + 1] > arr[i])
//         {
//             number -= arr[i];
//         }
//         else
//         {
//             number += arr[i];
//         }
//     }
//     cout << number;
//     return 0;
// }

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

// converting string to integer;
//  #include <bits/stdc++.h>
//  using namespace std;
//  int main (){
//      string s1 ="1234567890";
//      int num = stoi(s1);
//      cout<<num+10;
//  }

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

// 420. Remove Outermost Parentheses
// A valid parentheses string is defined by the following rules:

// It is the empty string "".
// If A is a valid parentheses string, then so is "(" + A + ")".
// If A and B are valid parentheses strings, then A + B is also valid.
// A primitive valid parentheses string is a non-empty valid string that cannot be split into two or more non-empty valid parentheses strings.

// Given a valid parentheses string s1, consider its primitive decomposition: s1 = P1 + P2 + ... + Pk, where Pi are primitive valid parentheses strings.

// Return s1 after removing the outermost parentheses of every primitive string in the primitive decomposition of s1.

// Example 1:
// Input: s1 = "((()))"

// Output: "(())"

// #include <iostream>
// using namespace std;
// class Solution
// {
// public:
//     string paren(string s1)
//     {
//         string s2 = s1;
//         string s3 = "";
//         int count = 0;
//         for (int i = 0; i < s1.length(); i++)
//         {
//             if (s1[i] == '(')
//             {
//                 count++;
//                 if (count != 1)
//                 {
//                     s3 += s1[i];
//                 }
//             }
//             if(s1[i] == ')'){
//                 count--;
//                 if(count != 0){
//                     s3+= s1[i];
//                 }
//             }
//         }
//         return s3;
//     }
// };
// int main(){
//     Solution s1;
//     string s1 = "()(()())(())";
//     cout<<s1.paren(s1);
//     return 0;
// }

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

// Max depth search in a binary tree
//  #include <bits/stdc++.h>
//  using namespace std;
//  struct TreeNode{
//      int data;
//      struct TreeNode *left;
//      struct TreeNode *right;
//      TreeNode(int data){
//          this->data = data;
//          left = right = nullptr;
//      }
//  };
//  class Solution {
//  public:
//      int maxDepth(TreeNode* root1) {
//          //your code goes here
//          if(root1 == nullptr) return 0;

//         return 1 + max(maxDepth(root1->left), maxDepth(root1->right));
//     }
// };
// int main(){
//     Solution s1;
//     struct TreeNode *root1 = new TreeNode(1);

//     root1->left = new TreeNode(2);
//     root1->right = new TreeNode(3);

//     root1->left->left = new TreeNode(4);
//     root1->left->left->right = new TreeNode(5);
//     root1->left->left->right->right = new TreeNode(6);

//     cout<< s1.maxDepth(root1);
//     return 0;
// }

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
// To check Whether the two given Binary Trees Are same or not

// #include <bits/stdc++.h>
// using namespace std;
// struct TreeNode
// {
//     int data;
//     struct TreeNode *left;
//     struct TreeNode *right;
//     TreeNode(int data)
//     {
//         this->data = data;
//         left = right = nullptr;
//     }
// };

// class Solution
// {
// public:
//     void help(TreeNode *root1, TreeNode *root2, int &check)
//     {
//         if (check == 0)
//             return;
//         if (root1 == nullptr and root2 == nullptr)
//             return;
//         if (root1 == nullptr and root2 != nullptr)
//         {
//             check = 0;
//             return;
//         }
//         if (root1 != nullptr and root2 == nullptr)
//         {
//             check = 0;
//             return;
//         }

//         if (root1->data != root2->data)
//         {
//             check = 0;
//             return;
//         }

//         help(root1->left, root2->left, check);
//         help(root1->right, root2->right, check);
//     }

//     bool isSameTree(TreeNode *p, TreeNode *q)
//     {
//         int check = 1;
//         help(p, q, check);
//         return check == 1;
//     }
// };

// int main()
// {
//     Solution s1;
//     struct TreeNode *root1 = new TreeNode(1);

//     root1->left = new TreeNode(2);
//     root1->right = new TreeNode(3);

//     root1->left->left = new TreeNode(4);
//     root1->left->left->right = new TreeNode(5);
//     root1->left->left->right->right = new TreeNode(6);

//     struct TreeNode *root2 = new TreeNode(1);

//     root2->left = new TreeNode(2);
//     root2->right = new TreeNode(3);

//     root2->left->left = new TreeNode(4);
//     root2->left->left->right = new TreeNode(5);
//     // root2->left->left->right->right = new TreeNode(6);

//     cout<< s1.isSameTree(root1, root2);
//     return 0;
// }

////optimizing above code

// #include <bits/stdc++.h>
// using namespace std;
// struct TreeNode
// {
//     int data;
//     struct TreeNode *left;
//     struct TreeNode *right;
//     TreeNode(int data)
//     {
//         this->data = data;
//         left = right = nullptr;
//     }
// };
// class Solution{
//     public:
//     bool isSameTree(TreeNode *p, TreeNode *q){
//         //  !p  for any pointer means p == nullptr
//         if()
//     }

// };

// int main()
// {
//     Solution s1;
//     struct TreeNode *root1 = new TreeNode(1);

//     root1->left = new TreeNode(2);
//     root1->right = new TreeNode(3);

//     root1->left->left = new TreeNode(4);
//     root1->left->left->right = new TreeNode(5);
//     root1->left->left->right->right = new TreeNode(6);

//     struct TreeNode *root2 = new TreeNode(1);

//     root2->left = new TreeNode(2);
//     root2->right = new TreeNode(3);

//     root2->left->left = new TreeNode(4);
//     root2->left->left->right = new TreeNode(5);
//     // root2->left->left->right->right = new TreeNode(6);

//     cout<< s1.isSameTree(root1, root2);
//     return 0;
// }

// //////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
// //////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

// Revering the stack  using recursion

// #include <bits/stdc++.h>
// using namespace std;
// class Solution
// {
// public:
//     void rev(stack<int> &st, stack<int> &temp)
//     {
//         if (st.empty())
//             return;

//         temp.push(st.top());
//         st.pop();
//         rev(st, temp);
//     }
//     void reverseStack(stack<int> &st)
//     {
//         if (st.empty())
//             return;
//         stack<int> temp;
//         rev(st, temp);
//         st = temp;
//         return;
//     }
// };
// int main()
// {
//     Solution s;
//     stack<int> st;
//     st.push(10);
//     st.push(2);
//     s.reverseStack(st);
// }

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

// Highest occuring element

// #include <bits/stdc++.h>
// using namespace std;
// class Solution {
// public:
//     int mostFrequentElement(vector<int>& nums) {
//         map <int, int> mp;

//         int s = nums.size();

//         for(int i = 0 ; i < s ; i++){
//             if(mp.find(nums[i]) == mp.end()){
//                 mp.insert({nums[i], 1});
//             }else{
//                 mp[nums[i]]++ ;
//             }
//         }
//         int maxKey = 0;
//         int times = 0;

//         map <int, int> :: iterator itr;
//         for(itr = mp.begin() ; itr != mp.end() ; itr++){
//             if((*itr).second > times){
//                 times = (*itr).second;
//                 maxKey = (*itr).first;
//             }
//             else if((*itr).second == times){
//                 times = (*itr).second;
//                 maxKey = min(maxKey,(*itr).first);

//             }
//         }
//         cout<<maxKey<<"\n";

//     }
// // };
// int main(){
//     //code
// }

/// sorting elements based on there frequency

// #include <bits/stdc++.h>
// using namespace std;

// class Solution{
// 	public:
// 		vector<char> frequencySort(string& s){
// 			map <char, int> mp;
//             int siz = s.length();

//             for(int i = 0 ; i < siz ; i++){
//                 if(mp.find(s[i]) != mp.end()){
//                     mp[s[i]]++;
//                 } else{
//                     mp.insert({s[i], 1});
//                 }
//             }

//             map <int, char> vecFreq;

//             map <char, int> :: iterator itr;
//             for(itr = mp.begin() ; itr != mp.end()  ; itr++){
//                 vecFreq.insert({(*itr).second, (*itr).first});
//             }

//             map <int, char> :: iterator itrF;
//             vector <char> v;

//             for(itrF = vecFreq.begin() ; itrF != vecFreq.end() ; itrF++){
//                 v.insert(v.begin(), (*itrF).second);
//             }

//             return v;

// 		}
// };

#include <bits/stdc++.h>
using namespace std;

// class Solution{
// 	public:
// 		bool anagramStrings(string &s,string &t){
// 			//your code goes here
//             if(s.length()!= t.length()) return false;
//             map <char, int> mp;
//             for(int i = 0 ; i < s.length() ; i++){
//                 mp[s[i]]++;
//                 mp[t[i]]--;
//             }
//             bool check = true;
//             for(auto itr: mp){
//                 if((itr).second != 0){
//                     check = false;
//                     break;
//                 }
//             }
//             return check;
// 		}
// };
// class Solution {
// public:
//     bool isomorphicString(string s, string t) {
//     	//your code goes here
//         if(s.length() != t.length()) return false;

//         map <char, int> mp1;
//         map <char, int> mp2;

//         vector <int> v1;
//         vector <int> v2;

//         for(int i = 0 ; i < s.length() ; i++){
//             mp1[s[i]]++;
//             mp2[t[i]]++;
//         }
//         for(auto itr1 : mp1){
//             v1.push_back(itr1.second);
//         }
//         for(auto itr2: mp2){
//             v2.push_back(itr2.second);
//         }
//         sort(v1.begin(), v1.end());
//         sort(v2.begin(), v2.end());
//         for(int i = 0 ; i < v1.size() ; i++){
//             if(v1[i] != v2[i]){
//                 return false;
//             }
//         }
//         return true;
//     }
// };

#include <bits/stdc++.h>
using namespace std;

class ListNode{
  public:
    int data;
    ListNode *next;
    ListNode() : data(0), next(nullptr) {}
    ListNode(int x) : data(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : data(x), next(next) {}
};


class Solution {
    public:
        ListNode* deleteNodeWithValueX(ListNode* &head, int X) {
            //your code goes here
            if(head == nullptr) return head;
            else if(head->data == X){
                head = head->next;
            }else{
                
                ListNode *temp = head;
                while(temp->next != nullptr and temp->next->data != X){
                    temp = temp->next;
                }
                temp->next = temp->next->next;
            }

            return head;
        }
};