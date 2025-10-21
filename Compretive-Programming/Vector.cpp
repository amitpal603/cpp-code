#include"iostream"
#include"vector"

using namespace std;
void display(vector<int> &v){
    for(int i = 0; i<v.size(); i++){
        
        cout<<v[i]<<" ";
            }
            cout<<endl;
}

int main(){
    vector< int > vec;
    int Elemet;
    int size;
    cout<<"Enter the size of Vector..";
    cin>>size;

    for(int i =0; i<size; i++){
        cout<<"Insert Element of Vector "<<i+1<<" : ";
        cin>>Elemet;
        vec.push_back(Elemet);
    }
    display(vec);
    vector <int> ::iterator iter = vec.begin();
    vec.insert(iter+1,9,9);
    display(vec);
    
}