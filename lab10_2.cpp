void printO(int N, int M){
    if(N <= 0 || M <= 0){
        cout << "Invalid input\n";
    }else{
        for(int i = 0; i < N; i++){        // จำนวนบรรทัด
            for(int j = 0; j < M; j++){    // จำนวน O ต่อบรรทัด
                cout << "O";
            }
            cout << "\n";
        }
    }
}
