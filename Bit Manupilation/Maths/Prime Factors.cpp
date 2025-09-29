//OPTIMAL
class Solution{
	public:
	vector<int>AllPrimeFactors(int N) {
	    // Code here
	    vector<int>prime;
	    for (int i = 2; i <= sqrt(N); i++) {
            if (N % i == 0) {
                prime.push_back(i);
                while (N % i == 0) {
                    N /= i;
                }
            }
        }
        if (N > 1) { 
            prime.push_back(N);
        }
        return prime;
    }
};

//BETTER
class Solution{
	public:
	vector<int>AllPrimeFactors(int N) {
	    // Code here
	    vector<int>prime;
	    for(int i=2;i<=N;i++)
	    {
	        if(N%i==0)
	        {
	            prime.push_back(i);
	            while(N%i==0)
	                N=N/i;
	        }
	    }
	    return prime;
	}
};

//BRUTE
class Solution{
	public:
	bool primeFunc(int n)
	{
	    for(int i=2;i<n;i++)
	    {
	        if(n%i==0)
	            return false;
	    }
	    return true;
	}
	vector<int>AllPrimeFactors(int N) {
	    // Code here
	    vector<int>prime;
	    for(int i=2;i<=N;i++)
	    {
	        if(N%i==0)
	        {
	            if(primeFunc(i))
	                prime.push_back(i);
	        }
	    }
	    return prime;
	}
};