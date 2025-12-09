#include<bits/stdc++.h>
using namespace std;
void insert_in_heap(vector<int> &v,int val)
{
    v.push_back(val);
    int current_index = v.size() - 1;
    while(current_index != 0){
        int parent_index = (current_index - 1)/2;
        if(v[current_index] > v[parent_index]){
            swap(v[parent_index],v[current_index]);
        }
        else{
            break;
        }
        current_index  = parent_index;
    }

}
void delete_in_heap(vector<int> &v)
{
    v[0] = v.back();
    v.pop_back();
    int parent_index = 0;
    while(true){
        int left_index = parent_index * 2 + 1;
        int right_index = parent_index * 2 + 2;
        int left_val = INT_MIN;
        int right_val = INT_MIN;
        if(left_index < v.size()){
            left_val = v[left_index];
        }
        if(right_index < v.size()){
            right_val = v[right_index];
        }
        if(left_val > right_val && left_val > v[parent_index]){
            swap(v[left_index],v[parent_index]);
            parent_index = left_index ;
        }
        else if(right_val > left_val && right_val > v[parent_index]){
            swap(v[right_index],v[parent_index]);
            parent_index = right_index ;
        }
        else
        {
            break;
        }
    }
    

}
void print_heap(vector<int> v)
{
    for(int x : v)
    {
        cout << x << " ";
    }
    cout<< endl;
}
int main()
{
    int n;
    cin >> n;
    vector<int>v;
    for(int i = 0;i<n;i++){
        int val;
        cin >> val;
        insert_in_heap(v,val);
    }
    delete_in_heap(v);
    print_heap(v);
    return 0;
}