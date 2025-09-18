#include <bits/stdc++.h>
using ul = std::uint32_t;
using li = std::int32_t;
using ull = std::uint64_t;
using ll = std::int64_t;

ll gcd(ll a, ll b)
{
	while (b) {
		b ^= a ^= b ^= a %= b;
	}
	return a;
}

class ration {
public:
	ll up = 0;
	ll down = 1;
	ration(ll x = 0): up(x), down(1) {}
	ration(ll x, ll y): up(x), down(y) {
		assert(down);
		if (down < 0) {
			up = -up;
			down = -down;
		}
		ll g = gcd(up, down);
		up /= g;
		down /= g;
	}
	operator bool() const {
		return up;
	}
};

ration operator-(ration a)
{
	return ration(-a.up, a.down);
}

ration operator+(ration a, ration b)
{
	return ration(a.up * b.down + a.down * b.up, a.down * b.down);
}

ration operator-(ration a, ration b)
{
	return ration(a.up * b.down - a.down * b.up, a.down * b.down);
}

ration operator*(ration a, ration b)
{
	return ration(a.up * b.up, a.down * b.down);
}

ration operator/(ration a, ration b)
{
	return ration(a.up * b.down, a.down * b.up);
}

std::ostream& operator<<(std::ostream& os, ration x)
{
	if (x.down == 1) {
		return os << x.up;
	} else {
		return os << x.up << '/' << x.down;
	}
}

class number {
public:
	ration re = 0;
	ration im = 0;
	number(ration x = ration(0)): re(x), im(0) {}
	number(ration x, ration y): re(x), im(y) {}
	operator bool() const {
		return re || im;
	}
};

number operator-(number a)
{
	return number(-a.re, -a.im);
}

number operator+(number a, number b)
{
	return number(a.re + b.re, a.im + b.im);
}

number operator-(number a, number b)
{
	return number(a.re - b.re, a.im - b.im);
}

number operator*(number a, number b)
{
	return number(a.re * b.re - a.im * b.im, a.re * b.im + a.im * b.re);
}

number conjugate(number a)
{
	return number(a.re, -a.im);
}

ration norm2(number a)
{
	return (a * conjugate(a)).re;
}

number operator/(number a, number b)
{
	number u = a * conjugate(b);
	ration v = norm2(b);
	return number(u.re / v, u.im / v);
}

std::ostream& operator<<(std::ostream& os, number a)
{
	if (!a.im) {
		return os << a.re;
	} else if (a.re) {
		return os << a.re << "+(" << a.im << ")i";
	} else {
		return os << '(' << a.im << ")i";
	}
}

const number I = number(0, 1);

class matrix_t {
public:
	number val[5][5];
	matrix_t(number x = number(0)) {
		for (ul i = 1; i <= 4; ++i) {
			for(ul j = 1; j <= 4; ++j) {
				val[i][j] = number(li(i == j)) * x;
			}
		}
	}
	operator bool() const {
		for (ul i = 1; i <= 4; ++i) {
			for (ul j = 1; j <= 4; ++j) {
				if (val[i][j]) {
					return true;
				}
			}
		}
		return false;
	}
};

matrix_t operator-(matrix_t a)
{
	for (ul i = 1; i <= 4; ++i) {
		for (ul j = 1; j <= 4; ++j) {
			a.val[i][j] = -a.val[i][j];
		}
	}
	return a;
}

matrix_t operator+(matrix_t a, const matrix_t& b)
{
	for (ul i = 1; i <= 4; ++i) {
		for (ul j = 1; j <= 4; ++j) {
			a.val[i][j] = a.val[i][j] + b.val[i][j];
		}
	}
	return a;
}

matrix_t operator-(matrix_t a, const matrix_t& b)
{
	for (ul i = 1; i <= 4; ++i) {
		for (ul j = 1; j <= 4; ++j) {
			a.val[i][j] = a.val[i][j] - b.val[i][j];
		}
	}
	return a;
}

matrix_t operator*(const matrix_t& a, const matrix_t& b)
{
	matrix_t ret;
	for (ul i = 1; i <= 4; ++i) {
		for (ul j = 1; j <= 4; ++j) {
			for (ul k = 1; k <= 4; ++k) {
				ret.val[i][j] = ret.val[i][j] + a.val[i][k] * b.val[k][j];
			}
		}
	}
	return ret;
}

matrix_t operator*(number a, matrix_t b)
{
	for (ul i = 1; i <= 4; ++i) {
		for (ul j = 1; j <= 4; ++j) {
			b.val[i][j] = a * b.val[i][j];
		}
	}
	return b;
}

matrix_t operator*(matrix_t b, number a)
{
	for (ul i = 1; i <= 4; ++i) {
		for (ul j = 1; j <= 4; ++j) {
			b.val[i][j] = a * b.val[i][j];
		}
	}
	return b;
}

matrix_t operator/(matrix_t b, number a)
{
	for (ul i = 1; i <= 4; ++i) {
		for (ul j = 1; j <= 4; ++j) {
			b.val[i][j] = b.val[i][j] / a;
		}
	}
	return b;
}

number trace(matrix_t a)
{
	number ret;
	for (ul i = 1; i <= 4; ++i) {
		ret = ret + a.val[i][i];
	}
	return ret;
}

matrix_t conjugate(matrix_t a)
{
	for (ul i = 1; i <= 4; ++i) {
		for (ul j = 1; j <= 4; ++j) {
			a.val[i][j] = conjugate(a.val[i][j]);
		}
	}
	return a;
}

matrix_t transpose(matrix_t a)
{
	for (ul i = 1; i <= 4; ++i) {
		for (ul j = i + 1; j <= 4; ++j) {
			std::swap(a.val[i][j], a.val[j][i]);
		}
	}
	return a;
}

std::ostream& operator<<(std::ostream& os, matrix_t a)
{
	for (ul i = 1; i <= 4; ++i) {
		for (ul j = 1; j <= 4; ++j) {
			os << ' ' << a.val[i][j];
		}
		os << std::endl;
	}
	return os;
}

matrix_t gamma[4];

std::vector<std::pair<std::string, matrix_t>> Gamma_before_normalize;

std::string tostring(ul x)
{
	std::string ret;
	if (!x) {
		return "0";
	}
	while (x) {
		ret.push_back(x % 10 + '0');
		x /= 10;
	}
	std::reverse(ret.begin(), ret.end());
	return ret;
}

matrix_t lie_bracket(matrix_t a, matrix_t b)
{
	return a * b - b * a;
}

matrix_t gamma5;

std::vector<std::pair<std::string, matrix_t>> Gamma;

std::ostream& repout(std::ostream& os, matrix_t a)
{
	for (auto curr : Gamma) {
		auto val = trace(a * curr.second);
		if (val) {
			os << ' ' << val / number(4) << ' ' << curr.first << std::endl;
		}
	}
	return os;
}

int main()
{
	gamma[0].val[1][3] = number(1);
	gamma[0].val[2][4] = number(1);
	gamma[0].val[3][1] = number(1);
	gamma[0].val[4][2] = number(1);
	gamma[1].val[1][4] = number(1);
	gamma[1].val[2][3] = number(1);
	gamma[1].val[3][2] = number(-1);
	gamma[1].val[4][1] = number(-1);
	gamma[2].val[1][4] = -I;
	gamma[2].val[2][3] = I;
	gamma[2].val[3][2] = I;
	gamma[2].val[4][1] = -I;
	gamma[3].val[1][3] = number(1);
	gamma[3].val[2][4] = number(-1);
	gamma[3].val[3][1] = number(-1);
	gamma[3].val[4][2] = number(1);
	gamma5 = I * gamma[0] * gamma[1] * gamma[2] * gamma[3];
	Gamma_before_normalize.push_back(std::pair<std::string, matrix_t>(std::string("\\pmb1"), matrix_t(number(1))));
	for (ul mu = 0; mu <= 3; ++mu) {
		Gamma_before_normalize.push_back(std::pair<std::string, matrix_t>(std::string("\\gamma^{") + tostring(mu) + std::string("}"), gamma[mu]));
	}
	for (ul mu = 0; mu <= 3; ++mu) {
		for (ul nu = mu + 1; nu <= 3; ++nu) {
			Gamma_before_normalize.push_back(std::pair<std::string, matrix_t>(std::string("\\sigma^{") + tostring(mu) + tostring(nu) + std::string("}"), I / number(2) * lie_bracket(gamma[mu], gamma[nu])));
		}
	}
	for (ul mu = 0; mu <= 3; ++mu) {
		Gamma_before_normalize.push_back(std::pair<std::string, matrix_t>(std::string("\\gamma^{") + tostring(mu) + std::string("}gamma^5"), gamma[mu] * gamma5));
	}
	Gamma_before_normalize.push_back(std::pair<std::string, matrix_t>(std::string("gamma^5"), gamma5));
	for (ul id = 0; id != 16; ++id) {
		for (ul id2 = 0; id2 != 16; ++id2) {
			if (id2 != id) {
				assert(!trace(Gamma_before_normalize[id].second * Gamma_before_normalize[id2].second));
			}
		}
		auto tmp = trace(Gamma_before_normalize[id].second * Gamma_before_normalize[id].second);
		if (tmp.re.up > 0) {
			Gamma.push_back(Gamma_before_normalize[id]);
		} else {
			auto curr = Gamma_before_normalize[id];
			curr.first = std::string("i") + curr.first;
			curr.second = curr.second * I;
			Gamma.push_back(curr);
		}
	}
	std::cout << "P" << std::endl;
	for (ul mu = 0; mu <= 3; ++mu) {
		for (ul nu = mu + 1; nu <= 3; ++nu) {
			auto tmp = lie_bracket(gamma[mu], gamma[nu]);
			std::cout << "[" << mu << nu << "]" << std::endl;
			repout(std::cout, gamma[0] * tmp * gamma[0]);
		}
	}
	std::cout << "T" << std::endl;
	for (ul mu = 0; mu <= 3; ++mu) {
		for (ul nu = mu + 1; nu <= 3; ++nu) {
			auto tmp = conjugate(lie_bracket(gamma[mu], gamma[nu]));
			std::cout << "[" << mu << nu << "]" << std::endl;
			repout(std::cout, gamma[1] * gamma[3] * tmp * gamma[1] * gamma[3]);
		}
	}
	std::cout << "C" << std::endl;
	for (ul mu = 0; mu <= 3; ++mu) {
		for (ul nu = mu + 1; nu <= 3; ++nu) {
			auto tmp = transpose(lie_bracket(gamma[mu], gamma[nu]));
			std::cout << "[" << mu << nu << "]" << std::endl;
			repout(std::cout, gamma[0] * gamma[2] * tmp * gamma[0] * gamma[2]);
		}
	}
	return 0;
}

