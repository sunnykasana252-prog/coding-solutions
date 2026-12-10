class Solution {
  public:
  void MaxHeapify(vector<int>&A,int i,int n){
      while(2*i+1<n){
          int M=2*i+1;
          if(M+1<n){
              if(A[M+1]>A[M])
              M=M+1;
          }
          if(A[M]>A[i]){ 
          swap(A[M],A[i]);
          i=M;}
          else{
              break;
          }
      }
  }
    void buildHeap(vector<int>& A) {
       int n=A.size();
       for(int i=(n-2)/2;i>=0;i--){
           MaxHeapify(A,i,n);
       }
        
    }
};