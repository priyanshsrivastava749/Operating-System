#include<iostream>
using namespace std;
class process{
  public:
  int Pno;
  int At;
  int Bt;
  int Ct;
  int Wt;
  int Tat;
};
void swap(process &a,process &b){
  process temp = a;
  a = b;
  b = temp;
}
int main(){
  int n;
  cout<<"Enter the number of process you want to have: ";
  cin>>n;
  process p_arr[n];
  for(int i=0;i<n;i++){
    cout<<"Enter the pno of process "<<" : ";
    cin>>p_arr[i].Pno;
    cout<<endl;
    cout<<"Enter the At for process "<<p_arr[i].Pno<<" : ";
    cin>>p_arr[i].At;
    cout<<endl;
    cout<<"Enter the Bt for process "<<p_arr[i].Pno<<" : ";
    cin>>p_arr[i].Bt;
    cout<<endl;
  }
  for(int i=0;i<n-1;i++){
    for(int j=0; j < n - 1 - i;j++){
      if(p_arr[j].At>p_arr[j+1].At){
        swap(p_arr[j],p_arr[j+1]);
      }
    }
  }
  cout<<"Pno At Bt"<<endl;
  for(int i=0;i<n;i++){
    cout<<p_arr[i].Pno<<" "<<p_arr[i].At<<" "<<p_arr[i].Bt<<endl;
  }
  float Total_tat = 0;
  float Total_wt = 0;
  for(int i=0;i<n;i++){
    if(i==0){
      p_arr[i].Ct = p_arr[i].At + p_arr[i].Bt;
    }
    else{
      p_arr[i].Ct = max(p_arr[i].At,p_arr[i-1].Ct) + p_arr[i].Bt;
    }
    p_arr[i].Tat = p_arr[i].Ct - p_arr[i].At;
    p_arr[i].Wt = p_arr[i].Tat - p_arr[i].Bt;
    Total_tat += p_arr[i].Tat;
    Total_wt += p_arr[i].Wt;
  }
  cout<<"Here is the process followed by all the details: "<<endl;
  cout<<"Pno"<<" "<<"At Bt Ct Tat Wt"<<endl;
  for(int i=0;i<n;i++){
    cout<<p_arr[i].Pno<<" "<<p_arr[i].At<<" "<<p_arr[i].Bt<<" "<<p_arr[i].Ct<<" "<<p_arr[i].Tat<<" "<<p_arr[i].Wt<<endl;
  }
  cout<<endl<<"The Average TAT IS : "<<Total_tat/n;
  cout<<endl<<"The Average WAITING TIME IS : "<<Total_wt/n;
  return 0;
}