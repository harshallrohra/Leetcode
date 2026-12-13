class MinStack {
public:
    MinStack() {
    }

    void push(int value) {
        int low = data.empty() ? value : min(value, data.back().second);
        data.push_back({value, low});
    }

    void pop() {
        data.pop_back();
    }

    int top() {
        return data.back().first;
    }

    int getMin() {
        return data.back().second;
    }

private:
    vector<pair<int, int>> data;
};
