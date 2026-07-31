#include <bits/stdc++.h>
using namespace std;

void merge(vector<int>& c, int leftMost, int mid, int rightMost){
   vector<int> temp;
   int left = leftMost;
   int right = mid+1;

   while (left<=mid && right<=rightMost){
      if (c[left] <= c[right]){
        temp.push_back(c[left++]);
      }
      else{
        temp.push_back(c[right++]);
      }
   }

   //leftover
   while (left<=mid){
    temp.push_back(c[left++]);
   }
   while(right<=rightMost){
    temp.push_back(c[right++]);
   }
   for (int i=0; i<rightMost-leftMost+1;i++){
    c[leftMost+i] = temp[i];
   }
}

void mergeSort(vector<int>& a, int leftMost, int rightMost){
 if (leftMost == rightMost) return;
 int mid = leftMost + (rightMost-leftMost)/2;
  mergeSort(a, leftMost, mid);
  mergeSort(a,mid+1, rightMost);
merge(a,leftMost,mid,rightMost);
}
int main(){
    vector<int> ola = {5, 12, 2, -2, -100, 3};
    queue<int>f; f. 
    for (const auto& f:ola) cout << f << " "; cout << '\n';
    mergeSort(ola,0,5);
    for (const auto& f:ola) cout << f << " "; cout << '\n';
}
/*

1 3
5 7

a = 0, left = 0, k = 1, right = 2, b = 3
temp{}
while (left<=k && right<=b) or (0<=1 * && 2<=3 *)
{
if (ar[left]<=ar[right]) or (1 <= 5*){
temp.add(1)
left++; -> left = 1
}
}
while (1<=1* && 2<=3*){
if (3<=5*){
temp.add(3)
left++; -> left = 2
}
} 

1 3 4 5 7 119 120 121


5 1 2 4 3
5 push
1 pass
2 pass
4 push
3 pass



*/