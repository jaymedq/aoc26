#include <iostream>
#include <unordered_map>
#include <vector>
#include <algorithm>

class Solution {
	public:
		long long solve()
		{
			std::unordered_map<long long, int> counts;
			long long id;
			while(std::cin >> id)
			{
				counts[id]++;
			}
			
			std::vector<std::pair<int, long long>> frequency_list;
			frequency_list.reserve(counts.size());
			for (const auto& entry: counts)
			{
				frequency_list.push_back({entry.second, entry.first});	
			}

			std::sort(frequency_list.rbegin(), frequency_list.rend());

			if(frequency_list.size() >=3)
			{
				return frequency_list[0].second * frequency_list[1].second * frequency_list[2].second;
			}
			else
			{
				return 1;
			}
		}
};

int main()
{
	Solution solution;
	std::cout << "Solution: " << solution.solve() << std::endl;
}

