import std;

std::vector<int> merge(const std::vector<int>& v1, const std::vector<int>& v2) {
	std::vector<int> res;
	res.reserve(v1.size() + v2.size());
	size_t i = 0;
	size_t j = 0;
	while ((i < v1.size()) && (j < v2.size())) {
		if (v1[i] < v2[j]) {
			res.push_back(v1[i]);
			++i;
		}
		else {
			res.push_back(v2[j]);
			++j;
		}
	}
	while (i < v1.size()) {
		res.push_back(v1[i]);
		++i;
	}
	while (j < v2.size()) {
		res.push_back(v2[j]);
		++j;
	}
	return res;
}

int binary_search(const std::vector<int>& vect, int target) {
	int low = 0;
	int high = vect.size() - 1;
	while (low <= high) {
		int mid = low + (high - low) / 2;
		if (vect[mid] == target) {
			return mid;
		}
		else if (vect[mid] < target) {
			low = mid + 1;
		}
		else {
			high = mid - 1;
		}
	}
	return -1;
}

std::vector<int> quick_sort(const std::vector<int>& v) {
	if (v.size() < 2) return v;
	int pivot = v[v.size() / 2];
	std::vector<int> left;
	std::vector<int> middle;
	std::vector<int> right;
	for (int i = 0; i < v.size(); ++i) {
		if (v[i] < pivot) {
			left.push_back(v[i]);
		}
		else if (v[i] == pivot) {
			middle.push_back(v[i]);
		}
		else {
			right.push_back(v[i]);
		}
	}
	std::vector<int> sorted_left = quick_sort(left);
	std::vector<int> sorted_right = quick_sort(right);
	std::vector<int> res;
	res.reserve(v.size());
	res.insert(res.end(), sorted_left.begin(), sorted_left.end());
	res.insert(res.end(), middle.begin(), middle.end());
	res.insert(res.end(), sorted_right.begin(), sorted_right.end());
	return res;
}

void selection_sort(std::vector<int>& v) {
	if (v.size() < 2) return;
	for (int i = 0; i < v.size(); ++i) {
		int idx = i;
		for (int j = i + 1; j < v.size(); ++j) {
			if (v[j] < v[idx]) {
				idx = j;
			}
		}
		std::swap(v[i], v[idx]);
	}
}

void sort_insertion(std::vector<int>& v) {
	for (int i = 1; i < v.size(); ++i) {
		int val = v[i];
		int j = i - 1;
		while ((j >= 0) && (v[j] > val)) {
			v[j + 1] = v[j];
			--j;
		}
		v[j + 1] = val;
	}
}

