class Solution {
public:
    void setZeroes(vector<vector<int>>& matrix) {
        //better (marking all the columm and rows as marked)
        int n=matrix.size();
        int m=matrix[0].size();
        vector<int> col(m);
        vector<int> row(n);
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(matrix[i][j]==0){
                    col[j]=1;
                    row[i]=1;
                }
            }
        }
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(col[j]==1||row[i]==1){
                    matrix[i][j]=0;
                }
            }
        }
















        //brutee
    //     void markrow(int i,int m,vector<vector<int>>& matrix){
    //     for(int j=0;j<m;j++){
    //         if(matrix[i][j]!=0){
    //             matrix[i][j]=-1;
    //         }
    //     }
    // }
    // void markcolumn(int j,int n,vector<vector<int>>& matrix){
    //     for(int i=0;i<n;i++){
    //         if(matrix[i][j]!=0){
    //             matrix[i][j]=-1;
    //         }
    //     }
    // }
    //     int n=matrix.size();
    //     int m=matrix[0].size();
    //     int z=0;
    //     int r=0;
    //     for(int i=0;i<n;i++){
    //         for(int j=0;j<m;j++){
    //             if(matrix[i][j]==0){
    //                 markrow(i,m,matrix);
    //                 markcolumn(j,n,matrix);
    //             }
    //         }
    //     }
    //     for(int i=0;i<n;i++){
    //         for(int j=0;j<m;j++){
    //             if(matrix[i][j]==-1){
    //                 matrix[i][j]=0;
    //             }
    //         }
    //     }
        





























        // int n=matrix.size();
        // int m=matrix[0].size();
        // int z=0;
        // int r=0;
        // for(int i=0;i<n;i++){
        //     for(int j=0;j<m;j++){
        //         if(matrix[i][j]==0){
        //             z=j;
        //             r=i;
        //         }
        //     }
        // }
        // for(int i=0;i<n;i++){
        //     for(int j=0;j<m;j++){
        //         matrix[i][z]=0;
        //     }
        // }
        // for(int i=0;i<n;i++){
        //     for(int j=0;j<m;j++){
        //         matrix[r][j]=0;
        //     }
        // }
    }
};