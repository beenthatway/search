#ifndef __Dict_PRODUCER_H__
#define __Dict_PRODUCER_H__
#include <vector>
#include <string>
#include <set>
#include <utility>
#include <map>
using std::string;
using std::vector;
using std::set;
using std::pair;
using std::map;

class DictProducer {
public:
	DictProducer(string);
	void BuildEnDict();
	void buildCnDict();
	void createIndex();
	void store();

private:
	vector<string> _file;
	vector<pair<string, int>> _dict;
	map<string, set<int>> _index;
	//SplitTool* _cuttor;
};
#endif
