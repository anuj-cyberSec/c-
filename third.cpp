// you are given a list of point x,y coordinates
// write a comparator to sort this list first according to x thereafter according to y

bool compare(const pair<int, int> &a, const pair<int, int> &b){
    if(a.first == b.first){
        return a.second < b.second;      //sorting 

    }
    return a.first
}