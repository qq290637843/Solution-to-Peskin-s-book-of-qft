# Peskin第一部分终项

## (a)
$$\langle k_{1\bar q}k_{2q}||e|Q_{f}\bar\psi_{fi}\gamma^\nu \psi_{fi}A_\nu e\bar\psi_{e}\gamma^\mu\psi_{e}A_\mu|p_{1e^+}p_{2e^-}\rangle$$

$$\langle k_{1\bar q}k_{2q}|g\bar\psi_{fi}\gamma^\rho\psi_{fi}B_\rho g\bar\psi_{fi}\gamma^\sigma\psi_{fi}B_\sigma|e|Q_f\bar\psi_{fi}\gamma^\nu \psi_{fi}A_\nu e\bar\psi_{e}\gamma^\mu\psi_{e}A_\mu|p_{1e^+}p_{2e^-}\rangle$$

注意按照书中124页的约定，$e<0$，电子电荷$Q=-1$。将$k_1+k_2$记为$q$。

$$i\mathcal M_0(e^+(p_1)e^-(p_2)\to\bar q(k_1)q(k_2))=\bar u(k_2)(ie Q_f\gamma^\mu)v(k_1)\frac{-i}{q^2+i\epsilon}\bar v(p_1)(-ie\gamma_\mu)u(p_2)$$

$$i\delta\mathcal M_1(e^+(p_1)e^-(p_2)\to\bar q(k_1)q(k_2))\\=\int\frac{d^d\chi}{(2\pi)^d}\bar u(k_2)(-ig\gamma^\nu)\frac{i(\not k_2-\not\chi)}{(k_2-\chi)^2+i\epsilon}(ieQ_f\gamma^\mu)\frac{-i(\not k_1+\not\chi)}{(k_1+\chi)^2+i\epsilon}(-ig\gamma_\nu)v(k_1)\frac{-i}{\chi^2-\mu^2+i\epsilon}\times\\\frac{-i}{q^2+i\epsilon}\bar v(p_1)(-ie\gamma_\mu)u(p_2)$$

故
$$\bar u(k_2)\delta\Gamma_1(k_1,k_2)v(k_1)\\=\int\frac{d^d\chi}{(2\pi)^d}\bar u(k_2)(-ig\gamma^\nu)\frac{i(\not k_2-\not\chi)}{(k_2-\chi)^2+i\epsilon}\gamma^\mu\frac{-i(\not k_1+\not\chi)}{(k_1+\chi)^2+i\epsilon}(-ig\gamma_\nu)v(k_1)\frac{-i}{\chi^2-\mu^2+i\epsilon}\\=2ig^2\int_0^1dx\ dy\ dz\ \delta(x+y+z-1)\int\frac{d^d\chi}{(2\pi)^d}\frac{\bar u(k_2)\gamma^\nu(\not k_2-\not\chi)\gamma^\mu(\not k_1+\not\chi)\gamma_\nu v(k_1)}{\left[x(k_2-\chi)^2+y(k_1+\chi)^2+z\chi^2-z\mu^2+i\epsilon\right]^3}$$

$$x(k_2-\chi)^2+y(k_1+\chi)^2+z\chi^2-z\mu^2=\chi^2-2x\chi\cdot k_2+2y\chi\cdot k_1-z\mu^2$$设
$$l=\chi-xk_2+yk_1$$

则上式等于
$$l^2-(yk_1-xk_2)^2-z\mu^2$$

而分子变为
$$\bar u(k_2)\gamma^\nu((1-x)\not k_2+y\not k_1-\not l)\gamma^\mu((1-y)\not k_1+x\not k_2+\not l)\gamma_\nu v(k_1)\\=\bar u(k_2)((2-2x)k_2^\nu+2yk_1^\nu-2l^\nu-(1-x)\not k_2\gamma^\nu-y\not k_1\gamma^\nu+\not l\gamma^\nu)\gamma^\mu\times\\((2-2y)k_{1\nu}+2xk_{2\nu}+2l_\nu-(1-y)\gamma_\nu\not k_1-x\gamma_\nu\not k_2-\gamma_\nu\not l)v(k_1)\\\to\bar u(k_2)\left[2(1-x)(1-y)q^2\gamma^\mu+2xyq^2\gamma^\mu-4l^2\gamma^\mu-2xy\not k_1\not k_2\gamma^\mu-2xy\gamma^\mu\not k_1\not k_2\\+2l^2\gamma^\mu+2l^2\gamma^\mu+(2-d)xy\not k_1\gamma^\mu\not k_2-(2-d)\not l\gamma^\mu\not l\right]v(k_1)\\\to\bar u(k_2)\left[2(1-x)(1-y)q^2\gamma^\mu-2xyq^2\gamma^\mu-4l^2\gamma^\mu\\+2l^2\gamma^\mu+2l^2\gamma^\mu-(2-d)xyq^2\gamma^\mu-\frac{(2-d)^2}{d}l^2\gamma^\mu\right]v(k_1)\\=\bar u(k_2)\left[2(1-x)(1-y)q^2\gamma^\mu-(4-d)xyq^2\gamma^\mu-\frac{(2-d)^2}{d}l^2\gamma^\mu\right]u(k_1)$$

故（$\Delta=(yk_1-xk_2)^2+z\mu^2=-xyq^2+z\mu^2$）

$$\bar u(k_2)\delta\Gamma_1(k_1,k_2)v(k_1)\\=2ig^2\int_0^1dx\ dy\ dz\ \delta(x+y+z-1)\int\frac{d^dl}{(2\pi)^d}\frac{1}{\left[l^2-\Delta+i\epsilon\right]^3}\times\\\bar u(k_2)\left[2(1-x)(1-y)q^2\gamma^\mu-(4-d)xyq^2\gamma^\mu-\frac{(2-d)^2}{d}l^2\gamma^\mu\right]v(k_1)\\=\frac{4g^2\pi^{d/2}}{(2\pi)^d\Gamma(d/2)}\int_0^1dx\ dy\ dz\ \delta(x+y+z-1)\int_0^\infty dl_E\ \frac{l_E^{d-1}}{\left[l_E^2+\Delta-i\epsilon\right]^3}\times\\\bar u(k_2)\left[2(1-x)(1-y)q^2\gamma^\mu-(4-d)xyq^2\gamma^\mu+\frac{(2-d)^2}{d}l_E^2\gamma^\mu\right]v(k_1)\\=\frac{4g^2\pi^{d/2}}{(2\pi)^d\Gamma(d/2)}\int_0^1dx\ dy\ dz\ \delta(x+y+z-1)\times\\\bar u(k_2)\left[(2(1-x)(1-y)+(d-4)xy)q^2\frac{1}{16}(d-4)(d-2)(\Delta-i\epsilon)^{d/2-3}\pi\csc[d\pi/2]\\+\frac{(2-d)^2}{d}\frac{-1}{16}(d-2)d(\Delta-i\epsilon)^{d/2-2}\pi\csc[d\pi/2]\right]\gamma^\mu v(k_1)$$

将$d$取为$4-\epsilon$得
$$\bar u(k_2)\delta\Gamma_1(k_1,k_2)v(k_1)=\frac{g^2}{8\pi^2}\int_0^1dx\ dy\ dz\ \delta(x+y+z-1)\times\\\bar u(k_2)\left[\frac{(1-x)(1-y)q^2}{\Delta}+\frac2\epsilon+1-4\gamma+\log[4\pi]-\log[\Delta]\right]\gamma^\mu v(k_1)$$

减掉$q^2=0$处的值得
$$\frac{g^2}{8\pi^2}\int_0^1dx\ \int_0^{1-x}dz\ \bar u(k_2)\left[\frac{(1-x)(x+z)q^2}{z\mu^2-x(1-x-z)q^2}+\log\left[\frac{z\mu^2}{z\mu^2-x(1-x-z)q^2}\right]\right]\gamma^\mu v(k_1)$$

故
$$\delta\mathcal M_1=\mathcal M_0\frac{g^2}{8\pi^2}\int_0^1dx\ \int_0^{1-x}dz\ \left[\frac{(1-x)(x+z)q^2}{z\mu^2-x(1-x-z)q^2}+\log\left[\frac{z\mu^2}{z\mu^2-x(1-x-z)q^2}\right]\right]$$

故精确到这一阶，有$$F_1(q^2=s)=Q_f+\frac{Q_fg^2}{8\pi^2}\int_0^1dx\ \int_0^{1-x}dz\ \left[\frac{(1-x)(x+z)s}{z\mu^2-x(1-x-z)s}+\log\left[\frac{z\mu^2}{z\mu^2-x(1-x-z)s}\right]\right]$$

## (b)
### (i)
$$x_1+x_2+x_3=\frac{2q^2}{q^2}=2$$
### (ii)
$$(q-k_i)^2=q^2+m_i^2-2q\cdot k_i=s(1-x_i)+m_i^2$$而$k_1^2,k_2^2,k_3^2,k_1\cdot k_2,k_2\cdot k_3,k_1\cdot k_3$都可以用$(q-k_i)^2$和$m_j^2$表示。
### (iii)
考虑在能心系做，那么$x_i=\frac{2E_i}{E_q},E_i=x_iE_q/2$

$$\int d\Pi_3=\int\frac{d^3k_1\ d^3k_2\ d^3k_3}{(2\pi)^98E_1E_2E_3}(2\pi)^4\delta^{(4)}(q-k_1-k_2-k_3)=\int\frac{d^3k_1\ d^3k_2}{(2\pi)^58E_1E_2E_3}\delta\left(E_q-E_1-E_2-E_3\right)\\=\int_0^\infty |\pmb k_1|^2d|\pmb k_1|\int_0^\infty|\pmb k_2|^2d|\pmb k_2|\int d\Omega_1\ d\Omega_{12}\ \frac{\delta(E_q-E_1-E_2-E_3)}{(2\pi)^58E_1E_2E_3}$$

注意在能心系中$E_3=\sqrt{|\pmb k_1|^2+|\pmb k_2|^2+2|\pmb k_1||\pmb k_2|\cos\theta_{12}+m_3^2}$故被积函数和$\theta_1,\varphi_1,\varphi_{12}$无关，于是
$$\int d\Pi_3=\int_0^\infty|\pmb k_1|^2d|\pmb k_1|\int_0^\infty|\pmb k_2|^2d|\pmb k_2|\int_0^\pi\sin\theta_{12}d\theta_{12}\ \frac{\delta(E_q-E_1-E_2-E_3)}{(2\pi)^34E_1E_2E_3}$$

再注意到$$\cos\theta_{12}=\frac{E_3^2-|\pmb k_1|^2-|\pmb k_2|^2-m_3^2}{2|\pmb k_1||\pmb k_2|}$$

从而
$$\int d\Pi_3=\int_0^\infty|\pmb k_1|d|\pmb k_1|\int_0^\infty|\pmb k_2|d|\pmb k_2|\int_{\sqrt{(|\pmb k_1|-|\pmb k_2|)^2+m_3^2}}^{\sqrt{(|\pmb k_1|+|\pmb k_2|)^2+m_3^2}}dE_3\frac{\delta(E_q-E_1-E_2-E_3)}{(2\pi)^34E_1E_2}\\=\int_0^\infty d|\pmb k_1|^2\int_0^\infty d|\pmb k_2|^2\frac{\left[\sqrt{(|\pmb k_1|-|\pmb k_2|)^2+m_3^2}<E_q-E_1-E_2<\sqrt{(|\pmb k_1|+|\pmb k_2|)^2+m_3^2}\right]}{(2\pi)^316E_1E_2}\\=\int_{m_1}^\infty dE_1\int_{m_2}^\infty dE_2\frac{\left[\sqrt{(|\pmb k_1|-|\pmb k_2|)^2+m_3^2}<E_q-E_1-E_2<\sqrt{(|\pmb k_1|+|\pmb k_2|)^2+m_3^2}\right]}{4(2\pi)^3}\\=\int_{2m_1/E_q}^\infty dx_1\int_{2m_2/E_q}^\infty dx_2\frac{E_q^2\left[\sqrt{(|\pmb k_1|-|\pmb k_2|)^2+m_3^2}<E_q-E_1-E_2<\sqrt{(|\pmb k_1|+|\pmb k_2|)^2+m_3^2}\right]}{128\pi^3}$$

不再约定为能心系就得
$$\int d\Pi_3=\frac{s}{128\pi^3}\int_{2m_1/\sqrt s}^\infty dx_1\int_{2m_2/\sqrt s}^\infty dx_2\times\\\left[\sqrt{\left(\sqrt{x_1^2-4m_1^2/s}-\sqrt{x_2^2-4m_2^2/s}\right)^2+4m_3^2/s}<\\2-x_1-x_2<\sqrt{\left(\sqrt{x_1^2-4m_1^2/s}+\sqrt{x_2^2-4m_2^2/s}\right)^2+4m_3^2/s}\right]$$

设$m_1=m_2=0,m_3=\mu$得

$$\int d\Pi_3=\frac{s}{128\pi^3}\int_0^\infty dx_1\int_0^\infty dx_2\ \left[\sqrt{(x_1-x_2)^2+4\mu^2/s}<2-x_1-x_2<\sqrt{(x_1+x_2)^2+4\mu^2/s}\right]\\=\frac{s}{128\pi^3}\int_0^1dx_1\ dx_2\ \left[1-x_1-x_2<\mu^2/s<(1-x_1)(1-x_2)\right]$$

## (c)
$$L_{\mu\nu}\int d\Pi_3H^{\mu\nu}=L_{\mu\nu}\left(g^{\mu\nu}-\frac{q^\mu q^\nu}{q^2}\right)H=L_{\mu\nu}g^{\mu\nu}H$$

（注意$L_{\mu\nu}q^\nu=0$）
$$\frac13g^{\mu\nu}L_{\mu\nu}\int d\Pi_3 g^{\rho\sigma}H_{\rho\sigma}=\frac13g^{\mu\nu}L_{\mu\nu}g^{\rho\sigma}\left(g_{\rho\sigma}-\frac{q_\rho q_\sigma}{q^2}\right)H\\=\frac13g^{\mu\nu}L_{\mu\nu}\left(4-1\right)H=g^{\mu\nu}L_{\mu\nu}H$$

$$\langle k_{1\bar q}k_{2q}k_{3g}|g\bar\psi_{fi}\gamma^\sigma\psi_{fi}B_\sigma|e|Q_f\bar\psi_{fi}\gamma^\nu \psi_{fi}A_\nu e\bar\psi_{e}\gamma^\mu\psi_{e}A_\mu|p_{1e^+}p_{2e^-}\rangle$$

$$i\mathcal M(e^+(p_1)e^-(p_2)\to\bar q(k_1)q(k_2)g(k_3))\\=\bar u(k_2)(ieQ_f\gamma^\mu)\frac{-i(\not k_1+\not k_3)}{(k_1+k_3)^2+i\epsilon}(-ig\gamma^\nu)\epsilon^*_\nu(k_3)v(k_1)\frac{-i}{q^2+i\epsilon}\bar v(p_1)(-ie\gamma_\mu)u(p_2)\\+\bar u(k_2)(-ig\gamma^\nu)\epsilon^*_\nu(k_3)\frac{i(\not k_2+\not k_3)}{(k_2+k_3)^2+i\epsilon}(ieQ_f\gamma^\mu)v(k_1)\frac{-i}{q^2+i\epsilon}\bar v(p_1)(-ie\gamma_\mu)u(p_2)\\=\frac{ige^2Q_f}{s}\epsilon^*_\nu(k_3)\bar u(k_2)\left[\gamma^\mu\frac{\not k_1+\not k_3}{(k_1+k_3)^2}\gamma^\nu-\gamma^\nu\frac{\not k_2+\not k_3}{(k_2+k_3)^2}\gamma^\mu\right]v(k_1)\bar v(p_1)\gamma_\mu u(p_2)$$