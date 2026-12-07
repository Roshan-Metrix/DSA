class Solution {
public:
    int minimumBuckets(string hamsters) {
    for (int i = 0; i < hamsters.length(); ++i)
      if (hamsters[i] == 'H') {
        if (i > 0 && hamsters[i - 1] == 'B')
          continue;
        if (i + 1 < hamsters.length() && hamsters[i + 1] == '.')
          hamsters[i + 1] = 'B';
        else if (i > 0 && hamsters[i - 1] == '.')
          hamsters[i - 1] = 'B';
        else
          return -1;
      }

    return ranges::count(hamsters, 'B');
    }
};