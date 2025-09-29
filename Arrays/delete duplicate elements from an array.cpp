sort(arr.begin(),arr.end());
auto duplicate=unique(arr.begin(),arr.end());
arr.erase(duplicate,arr.end());