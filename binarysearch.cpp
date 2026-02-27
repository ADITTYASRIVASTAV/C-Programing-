#include <iostream>
using namespace std;
int binarysearch(int arr[], int n, int key)
{

  int start = 0, end = n - 1, mid;
  while (start <= end)
  {
    // mid find
    mid = (start + end) / 2;
    // arrray mid
    if (arr[mid] == key)
      return mid;
    // array mid < key
    else if (arr[mid] < key)
      start = mid + 1;
    // array mid < key
    else
      // (arr[mid]>key)
      end = mid - 1;
  }
  return -1;
}

int main()
{
  // first sorted the array
  int arr[1000];
  int n;
  cout << "enter the size of arry..";
  cin >> n;
  cout << "enter the element..";
  for (int i = 0; i < n; i++)
    cin >> arr[i];
  int key;
  cout << "enter the key..";
  cin >> key;
  cout << binarysearch(arr, n, key);
  return 0;
}
// time complexcity..) average case -- O(log n)
//  32 , 16 ,8 ,4
//  best case O(1)
//  space complexcity..O(1)