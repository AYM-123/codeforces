#include <iostream>
#include <vector>

#define mod 1000000007;

using namespace std;

typedef unsigned long long u64;
template <typename T> class Matrix {
  public:
    u64 rows;
    u64 cols;
    vector<T> data;

    Matrix(u64 n) : data(n * n) {
        rows = n;
        cols = n;
    }

    Matrix(u64 n, u64 m) : data(n * m) {
        rows = n;
        cols = m;
    }

    T &operator()(u64 row, u64 col) { return data[row * rows + col]; }

    void fill(T value) {
        for (u64 i = 0; i < data.size(); i++) {
            data[i] = value;
        }
    }

    void print() {
        for (u64 i = 0; i < rows; i++) {
            for (u64 j = 0; j < cols; j++) {
                cout << (*this)(i, j) << ' ';
            }
            cout << endl;
        }
    }

    Matrix operator*(Matrix &other) {
        Matrix res(this->rows, other.cols);
        for (int i = 0; i < this->rows; i++) {
            for (int j = 0; j < other.cols; j++) {
                for (int k = 0; k < this->rows; k++) {
                    res(i, j) += (*this)(i, k) * other(k, j);
                    res(i, j) %= mod;
                }
            }
        }

        return res;
    }

    Matrix identity(u64 n) {
        Matrix result(n);

        for (u64 i = 0; i < n; i++) {
            result(i, i) = 1;
        }

        return result;
    }

    Matrix pow(u64 exp) {
        Matrix res = Matrix::identity(this->rows);
        Matrix base = *this;

        while (exp != 0) {
            if (exp & 1)
                res = res * base;
            base = base * base;
            exp >>= 1;
        }

        return res;
    }

    T sum() {
        T sum = 0;
        for (int i = 0; i < data.size(); i++) {
            sum += data[i];
            sum %= mod;
        }

        return sum;
    }
};

int char_to_idx(char c) {
    if ('a' <= c && c <= 'z')
        return c - 'a';
    return c - 'A' + 26;
}

int main() {
    u64 n, m, k;
    cin >> n >> m >> k;
    getchar(); // clear '\n'

    Matrix<u64> mat(m);
    mat.fill(1);

    string s;
    for (int i = 0; i < k; i++) {
        getline(cin, s);
        int start_nucl = char_to_idx(s[0]);
        int end_nucl = char_to_idx(s[1]);
        mat(start_nucl, end_nucl) = 0;
    }

    Matrix<u64> result = mat.pow(n - 1);
    cout << result.sum() << endl;
}
