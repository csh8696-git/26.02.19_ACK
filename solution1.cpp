#include <string>
#include <vector>

using namespace std;

string solution(vector<string> survey, vector<int> choices) {
	string answer = "";
	vector<int> score(8, 0);
	vector<char> types = { 'R', 'T', 'C', 'F', 'J', 'M', 'A', 'N' };

	for (int i = 0; i < choices.size(); i++)
	{
		if (choices[i] < 4)
		{
			for (int j = 0; j < types.size(); j++)
			{
				if (survey[i][0] == types[j])
				{
					score[j] += 4 - choices[i];
					break;
				}
			}
		}
		else if (choices[i] > 4)
		{
			for (int j = 0; j < types.size(); j++)
			{
				if (survey[i][1] == types[j])
				{
					score[j] += choices[i] - 4;
					break;
				}
			}
		}
	}
	for (int i = 0; i < types.size(); i += 2)
	{
		if (score[i] >= score[i + 1])
			answer += types[i];
		else
			answer += types[i + 1];
	}
	return answer;
}

#include <string>
#include <vector>
#include <map>

using namespace std;

char MBTI[4][2] = {
	{'R','T'},
	{'C','F'},
	{'J','M'},
	{'A','N'}
};

string solution(vector<string> survey, vector<int> choices) {
	string ans = "";
	map<char, int> score;

	for (int i = 0; i < survey.size(); ++i) {
		if (choices[i] < 4) {
			score[survey[i][0]] += (4 - choices[i]);
		}
		else {
			score[survey[i][1]] += (choices[i] - 4);
		}
	}

	for (int i = 0; i < 4; ++i) {
		if (score[MBTI[i][0]] >= score[MBTI[i][1]]) ans += MBTI[i][0];
		else ans += MBTI[i][1];
	}

	return ans;
}