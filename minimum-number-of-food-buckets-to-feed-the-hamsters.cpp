class Solution {
public:
    int minimumBuckets(string hamsters) {
        int foodBuckets = 0;

        if(hamsters.size() > 0 && hamsters[0] == 'H'){
            if(hamsters.size() > 1 && hamsters[1] == '.'){
                hamsters[1] = 'f';
                foodBuckets++;
            }
            else
                return -1;
        }

        for(int i = 1; i < hamsters.size()-1; i++){
            if(hamsters[i] == '.' || hamsters[i] == 'f')
                continue;

            //at this point it must be a hamster and it must eat
            if(hamsters[i - 1] == 'f')
                continue;

            if(hamsters[i + 1] == 'H'){
                if(hamsters[i - 1] != '.')
                    return -1;
            }
            else
                hamsters[i + 1] = 'f';

            foodBuckets++;
        }

        if(hamsters[hamsters.size()-1] == 'H'){
            if(hamsters[hamsters.size()-2] == '.')
                foodBuckets++;
            else if(hamsters[hamsters.size()-2] == 'H')
                return -1;
        }

        return foodBuckets;
    }
};