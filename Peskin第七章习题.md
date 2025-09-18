# Peskin第七章习题

## 7.1
下文中，$\chi_s=k_1+k_2,\chi_t=k_1-p_1,\chi_u=k_1-p_2$。
$$i\mathcal M_\chi(k_1k_2\to p_1p_2)=\frac12\int\frac{d^4q}{(2\pi)^4}\lambda^2\frac{1}{(q^2-m^2+i\epsilon)((\chi-q)^2-m^2+i\epsilon)}\\=\frac12\lambda^2\int\frac{d^4q}{(2\pi)^4}\int_0^1dx\ dy\ \delta(x+y-1)\frac{1}{\left[xq^2+y(\chi-q)^2-m^2+i\epsilon\right]^2}\\=\frac12\lambda^2\int_0^1dx\ dy\ \delta(x+y-1)\int\frac{d^4l}{(2\pi)^4}\frac{1}{\left[l^2-\Delta+i\epsilon\right]^2}$$

其中$\Delta=m^2-xy\chi^2$。注意此时由于在$s$通道且$s>4m^2$的情况$\Delta$可能小于零，故维克旋转后$i\epsilon$不能省略。
$$i\mathcal M_\chi(k_1k_2\to p_1p_2)=\frac12\lambda^2\int_0^1dx\ dy\ \delta(x+y-1)\frac{i}{(2\pi)^4}\int d^4l_E\frac{1}{\left[l_E^2+\Delta-i\epsilon\right]^2}\\=\frac12\lambda^2\int_0^1dx\ dy\ \delta(x+y-1)\frac{2\pi^2i}{(2\pi)^4}\int_0^\infty dl_E\frac{l_E^3}{\left[l_E^2+\Delta-i\epsilon\right]^2}$$

考虑泡利维拉正规化
$$\frac{1}{q^2-m^2+i\epsilon}\to\frac{1}{q^2-m^2+i\epsilon}-\frac{1}{q^2-\Lambda^2+i\epsilon}$$

于是$\Delta_\Lambda=xm^2+y\Lambda^2-xy\chi^2$（注意此式大于零，所以在维克旋转后可以省略掉$i\epsilon$），且
$$\int_0^\infty dl_E\left(\frac{l_E^3}{\left[l_E^2+\Delta-i\epsilon\right]^2}-\frac{l_E^3}{\left[l_E^2+\Delta_\Lambda\right]^2}\right)\\=\frac12\int_0^\infty dl_E^2\left(\frac{l_E^2}{\left[l_E^2+\Delta-i\epsilon\right]^2}-\frac{l_E^2}{\left[l_E^2+\Delta_\Lambda\right]^2}\right)=\frac12\log\left(\frac{\Delta_\Lambda}{\Delta-i\epsilon}\right)$$

于是
$${\rm Im}\mathcal M_\chi(k_1k_2\to p_1p_2)=\frac{\lambda^2}{32\pi^2}\int_0^1dx\ dy\ \delta(x+y-1){\rm Im}\left(\frac{\Delta_\Lambda}{\Delta-i\epsilon}\right)\\=-\frac{\lambda^2}{32\pi^2}\int_0^1dx\ {\rm Im}\log\left(m^2-x(1-x)\chi^2-i\epsilon\right)$$

这时注意到对于$t,u$通道，以及$m^2>x(1-x)s$的$s$通道，上式$\log$内都是正的，于是$\log$结果的虚部为零，而在$m^2<x(1-x)s$的区域，$\log$内是负数减$i\epsilon$，从而$\log$结果的虚部为$-\pi$，故（以下认定$s\geq4m^2$）
$${\rm Im}\mathcal M(k_1k_2\to p_1p_2)=\frac{\lambda^2}{32\pi}\left(\frac{1+\sqrt{1-4m^2/s}}{2}-\frac{1-\sqrt{1-4m^2/s}}{2}\right)\\=\frac{\lambda^2}{32\pi}\sqrt{1-4m^2/s}=\frac{\lambda^2}{16\pi}p_{\rm cm}/E_{\rm cm}$$

注意根据(4.100)可知$\lambda^2$级别的$\sigma_{\rm tot}=\frac{\lambda^2}{32\pi E_{\rm cm}^2}$故
$${\rm Im}\mathcal M(k_1k_2\to k_1k_2)=2E_{\rm cm}p_{\rm cm}\sigma_{\rm tot}$$

## 7.2
根据(7.47)和(6.33)可知
$$\delta Z_1=-\delta F_1(q=0)$$

根据(7.26)可知
$$\delta Z_2=\frac{d\Sigma_2}{d\not p}\bigg|_{\not p=m}$$

### (a)
根据(6.47)可知（$\Delta=-xyq^2+(1-z)^2m^2+z\mu^2$）
$$\bar u(p')\delta\Gamma^\mu(p',p)u(p)\\=2ie^2\int_0^1dx\ dy\ dz\ \delta(x+y+z-1)\int\frac{d^4l}{(2\pi)^4}\frac{2}{\left[l^2-\Delta+i\epsilon\right]^3}\times\\\bar u(p')\left[\gamma^\mu\left(-\frac12l^2+(1-x)(1-y)q^2+(1-4z+z^2)m^2\right)\\+\frac{i\sigma^{\mu\nu}q_\nu}{2m}(2m^2z(1-z))\right]u(p)$$

故
$$\delta Z_1=-2ie^2\int_0^1dz\int\frac{d^4l}{(2\pi)^4}\frac{2(1-z)}{\left[l^2-(1-z)^2m^2+i\epsilon\right]^3}\left(-\frac12l^2+(1-4z+z^2)m^2\right)\\=\frac{-e^2}{2\pi^2}\int_0^1dz\int_0^\infty dl_E\frac{l_E^3(1-z)}{\left[l_E^2+(1-z)^2m^2-i\epsilon\right]^3}\left(\frac12l_E^2+(1-4z+z^2)m^2\right)$$

将$l_E$的积分上限定为$\Lambda$得（$\Delta=(1-z)^2m^2+z\mu^2$）
$$\delta Z_1=\frac{e^2}{8\pi^2}\int_0^1dz\ (1-z)\left(-\frac{(1-4z+z^2)m^2\Lambda^4}{\Delta(\Delta+\Lambda^2)^2}+\frac{2\Delta\Lambda^2+3\Lambda^4}{2(\Delta+\Lambda^2)^2}-\log\left[1+\frac{\Lambda^2}{\Delta}\right]\right)\\\rightarrow\frac{e^2}{8\pi^2}\int_0^1dz\ (1-z)\left(\frac32-\frac{(1-4z+z^2)m^2}{\Delta}-\log\left[1+\frac{\Lambda^2}{\Delta}\right]\right)$$

根据(7.17)可知（$\Delta=-x(1-x)p^2+x\mu^2+(1-x)m^2$）
$$\Sigma_2=\frac{e^2}{8\pi^2}\int_0^1dx\int_0^\infty dl_E\frac{(-2x\not p+4m)l_E^3}{\left[l_E^2+\Delta-i\epsilon\right]^2}\\=\frac{e^2}{16\pi^2}\int_0^1dx\ (-2x\not p+4m)\left(-\frac{\Lambda^2}{\Delta+\Lambda^2}+\log\left[1+\frac{\Lambda^2}{\Delta}\right]\right)$$

从而（$\Delta=(1-x)^2m^2+x\mu^2$）
$$\delta Z_2=\frac{d\Sigma_2}{d\not p}\bigg|_{\not p=m}=\frac{e^2}{8\pi^2}\int_0^1dx\ x\left(\frac{2\Lambda^4m^4(2-x)(1-x)}{\Delta(\Lambda^2+\Delta)^2}+\frac{\Lambda^2}{\Lambda^2+\Delta}-\log\left[1+\frac{\Lambda^2}{\Delta}\right]\right)\\\rightarrow\frac{e^2}{8\pi^2}\int_0^1dx\ x\left(1+\frac{2m^2(2-x)(1-x)}{\Delta}-\log\left[1+\frac{\Lambda^2}{\Delta}\right]\right)$$

### (b)
考虑(6.38)的第一个等号来求$\delta Z_1$（第二个等号用不了，因为要注意维度非$4$会破坏第二个等号）
先处理一个问题：
$$\gamma_\nu\gamma^\alpha\gamma^\beta\gamma^\rho\gamma^\nu=2\gamma^\rho\gamma^\alpha\gamma^\beta-\gamma_\nu\gamma^\alpha\gamma^\beta\gamma^\nu\gamma^\rho=2\gamma^\rho\gamma^\alpha\gamma^\beta-2\gamma^\beta\gamma^\alpha\gamma^\rho+\gamma_\nu\gamma^\alpha\gamma^\nu\gamma^\beta\gamma^\rho\\=2\gamma^\rho\gamma^\alpha\gamma^\beta-2\gamma^\beta\gamma^\alpha\gamma^\rho+(2-d)\gamma^\alpha\gamma^\beta\gamma^\rho$$

此时$$\int\frac{d^dl}{(2\pi)^d}\frac{l^\mu l^\nu}{D^3}=\int\frac{d^dl}{(2\pi)^d}\frac{\frac1dg^{\mu\nu}l^2}{D^3}$$

再注意到积分中只有$l^2$那一项有必要正规化，即
$$\gamma_\nu\not l\gamma^\mu\not l\gamma^\nu=2\not l\not l\gamma^\mu-2\gamma^\mu\not l\not l+(2-d)\not l\gamma^\mu\not l=(4-2d)l^\mu l^\nu\gamma_\nu+(d-2)l^2\gamma^\mu\to\frac{(d-2)^2}{d}l^2\gamma^\mu$$

于是（$\Delta=(1-z)^2m^2+z\mu^2$）
$$\delta Z_1=ie^2\int_0^1dz\int\frac{d^dl}{(2\pi)^d}\frac{2(1-z)}{\left[l^2-(1-z)^2m^2+i\epsilon\right]^3}\frac{(d-2)^2}{d}l^2\\-2ie^2\int_0^1dz\int\frac{d^4l}{(2\pi)^4}\frac{2(1-z)}{\left[l^2-(1-z)^2m^2+i\epsilon\right]^3}(1-4z+z^2)m^2\\=ie^2\frac{2\pi^{d/2}}{\Gamma(d/2)(2\pi)^d}\int_0^1dz\int_0^\infty dl_E\frac{-2il_E^{d-1}(1-z)}{\left[l_E^2+(1-z)^2m^2-i\epsilon\right]^3}\frac{(d-2)^2}{d}(-l_E^2)\\-2ie^2\frac{2\pi^2}{(2\pi)^4}\int_0^1dz\int_0^\infty dl_E\frac{-2il_E^3(1-z)}{\left[l_E^2+(1-z)^2m^2-i\epsilon\right]^3}(1-4z+z^2)m^2\\=ie^2\frac{2\pi^{d/2}}{\Gamma(d/2)(2\pi)^d}\frac{2i(d-2)^2}{d}\int_0^1dz\ (1-z)\frac1{16}\Delta^{(d-4)/2}\pi(d-2)d\sec[\pi(d+1)/2]\\-2ie^2\frac{2\pi^2}{(2\pi)^4}(-2i)\int_0^1dz\ (1-z)(1-4z+z^2)m^2\frac{1}{4\Delta}$$

将$d$取为$4-\varepsilon$得
$$\delta Z_1=\frac{e^2}{8\pi^2}\int_0^1dz\ (1-z)\left(-\frac{2}{\varepsilon}+2+\gamma+\log[\Delta]-\log[4\pi]-(1-4z+z^2)m^2/\Delta\right)$$

根据(7.16)有（$\Delta=-x(1-x)p^2+x\mu^2+(1-x)m^2$）
$$\Sigma_2=-ie^2\int_0^1dx\int\frac{d^dl}{(2\pi)^d}\frac{\gamma^\mu(\not l+x\not p+m)\gamma_\mu}{\left[l^2-\Delta+i\epsilon\right]^2}$$

而
$$\gamma^\mu\not p\gamma_\mu=2\not p-d\not p=(2-d)\not p$$

故
$$\Sigma_2=-ie^2\int_0^1dx\int\frac{d^dl}{(2\pi)^d}\frac{(2-d)x\not p+dm}{\left[l^2-\Delta+i\epsilon\right]^2}\\=-ie^2\frac{2\pi^{d/2}}{\Gamma(d/2)(2\pi)^d}\int_0^1dx\int_0^\infty dl_E\frac{il_E^{d-1}}{\left[l^2-\Delta+i\epsilon\right]^2}((2-d)x\not p+dm)\\=-ie^2\frac{2\pi^{d/2}}{\Gamma(d/2)(2\pi)^d}\frac{-1}{4}\pi(d-2)\sec[\pi(d-1)/2]i\int_0^1dx\ ((2-d)x\not p+dm)\Delta^{(d-4)/2}$$

将$d$取为$4-\varepsilon$得
$$\Sigma_2=\frac{e^2}{8\pi^2}\int_0^1dx\left(-\frac{2x\not p-4m}{\varepsilon}-m-2m\gamma\\+x\not p+\gamma x\not p-2m\log[\Delta]+x\not p\log[\Delta]+2m\log[4\pi]-x\not p\log[4\pi]\right)$$

故（$\Delta=(1-x)^2m^2+x\mu^2$）
$$\delta Z_2=\frac{d\Sigma_2}{d\not p}\bigg|_{\not p=m}=\frac{e^2}{8\pi^2}\int_0^1dx\ x\left(-\frac2\varepsilon+\log[\Delta]+1+\gamma-\log[4\pi]+2(1-x)(2-x)m^2/\Delta\right)$$

故相等性归结为$$\int_0^1dz\ (1-z)(\log[\Delta]+2-m^2(1-4z+z^2)^2\Delta^{-1})=\int_0^1dz\ z(\log[\Delta]+1+2m^2(1-z)(2-z)\Delta^{-1})$$

借助书中(7.32)后可得
$$\int_0^1dz\ (1-2z)\log[\Delta]=\int_0^1dz\ (1-z)\left[(1-z^2)m^2\Delta^{-1}-1\right]$$

## 7.3
### (a)

$$\bar u(p')\delta\Gamma^\mu(p',p)u(p)\\=\int\frac{d^dk}{(2\pi)^d}\frac{i}{(k-p)^2-m_\phi^2+i\epsilon}\bar u(p')(-i\lambda/\sqrt2)\frac{i(\not k'+m_\psi)}{k'^2-m_\psi^2+i\epsilon}\gamma^\mu\frac{i(\not k+m_\psi)}{k^2-m_\psi^2+i\epsilon}(-i\lambda/\sqrt2)u(p)\\=\frac{i\lambda^2}2\int\frac{d^dk}{(2\pi)^d}\frac{\bar u(p')\left[\not k'\gamma^\mu\not k+m_\psi^2\gamma^\mu+m_\psi\not k'\gamma^\mu+m_\psi\gamma^\mu\not k\right]u(p)}{((k-p)^2-m_\phi^2+i\epsilon)(k'^2-m_\psi^2+i\epsilon)(k^2-m_\psi^2+i\epsilon)}\\=i\lambda^2\int_0^1dx\ dy\ dz\ \delta(x+y+z-1)\int\frac{d^dk}{(2\pi)^d}\frac{\bar u(p')\left[\not k'\gamma^\mu\not k+m_\psi^2\gamma^\mu+m_\psi\not k'\gamma^\mu+m_\psi\gamma^\mu\not k\right]u(p)}{\left[xk^2+yk'^2+z(k-p)^2-(x+y)m_\psi^2-zm_\phi^2+i\epsilon\right]^3}$$

取$l=k+yp'-(1-x)p$，于是$k=l+(1-x)p-yp',k'=l+(1-y)p'-xp$，故
$$\bar u(p')\left[\not k'\gamma^\mu\not k+m_\psi^2\gamma^\mu+m_\psi\not k'\gamma^\mu+m_\psi\gamma^\mu\not k'\right]u(p)\\=\bar u(p')\left[(\not l+(1-y)\not p'-x\not p)\gamma^\mu(\not l+(1-x)\not p-y\not p')+m_\psi^2\gamma^\mu\\+m_\psi(\not l+(1-y)\not p'-x\not p)\gamma^\mu+m_\psi\gamma^\mu(\not l+(1-x)\not p-y\not p')\right]u(p)\\\to\bar u(p')\left[\frac{2-d}{d}l^2\gamma^\mu+(1-y)(1-x)m_\psi^2\gamma^\mu+(1-y)(-y)(2m_\psi p'^\mu-m_\psi^2\gamma^\mu)\\+(-x)(1-x)(2m_\psi p^\mu-m_\psi^2\gamma^\mu)+xy(2m_\psi p^\mu+q^2\gamma^\mu+2m_\psi p'^\mu-3m_\psi^2\gamma^\mu)\\+m_\psi^2\gamma^\mu+(1-y)m_\psi^2\gamma^\mu-xm_\psi(2p^\mu-m_\psi\gamma^\mu)+(1-x)m_\psi^2\gamma^\mu-ym_\psi(2p'^\mu-m_\psi\gamma^\mu)\right]u(p)\\=\bar u(p')\left[\left(\frac{2-d}{d}l^2+q^2xy+m_\psi^2(3-z)(1+z)\right)\gamma^\mu\\+m_\psi(z^2-1)(p^\mu+p'^\mu)+m_\psi(x-y)(1+z)q^\mu\right]u(p)$$

这时借助$$\bar u(p')\gamma^\mu u(p)=\bar u(p')\left[\frac{p'^\mu+p^\mu}{2m_\psi}+\frac{i\sigma^{\mu\nu}q_\nu}{2m_\psi}\right]u(p)$$

得
$$\bar u(p')\delta\Gamma^\mu(p',p)u(p)=i\lambda^2\int\frac{d^dl}{(2\pi)^d}\int_0^1 dx\ dy\ dz\ \delta(x+y+z-1)\frac{1}{D^3}\times\\\bar u(p')\left[\gamma^\mu\left(\frac{2-d}{d}l^2+(z+1)^2m_\psi^2+xyq^2\right)+im_e(1-z^2)\sigma^{\mu\nu}q_\nu\right]u(p)$$

故（$\Delta=(y^2+yz-y)q^2+(1-z)^2m_\psi^2+zm_\phi^2$）
$$-\delta F_1(q)=-i\lambda^2\int_0^1dx\ dy\ dz\ \delta(x+y+z-1)\int\frac{d^dl}{(2\pi)^d}\frac{\frac{2-d}{d}l^2+q^2xy+m_\psi^2(1+z)^2}{\left[l^2-\Delta+i\epsilon\right]^3}\\=\frac{-2i\lambda^2\pi^{d/2}}{(2\pi)^d\Gamma(d/2)}\int_0^1dx\ dy\ dz\ \delta(x+y+z-1)\\\int_0^{\infty}dl_E\frac{-i}{\left[l_E^2+\Delta-i\epsilon\right]^3}\left(-\frac{2-d}{d}l_E^{d+1}+q^2xyl_E^{d-1}+m_\psi^2(1+z)^2l_E^{d-1}\right)\\=\frac{-2\lambda^2\pi^{d/2}}{(2\pi)^d\Gamma(d/2)}\int_0^1dx\ dy\ dz\ \delta(x+y+z-1)\\\left(-\frac{(2-d)^2}{16}\Delta^{-2+d/2}\pi\csc[d\pi/2]+\frac{(4-d)(2-d)}{16}\Delta^{-3+d/2}\pi\csc[d\pi/2](q^2xy+m_\psi^2(1+z)^2)\right)$$

取$d=4-\epsilon$得
$$-\delta F_1(q)=\frac{\lambda^2}{32\pi^2}\int_0^1dx\ dy\ dz\ \delta(x+y+z-1)\\\left(-\frac2\epsilon+1+\gamma+\log[\Delta]-\log[4\pi]-(q^2xy+m_\psi^2(1+z)^2)\Delta^{-1}\right)$$

故（$\Delta=(1-z)^2m_\psi^2+zm_\phi^2$）
$$\delta Z_1=-\delta F_1(0)=\frac{\lambda^2}{32\pi^2}\int_0^1dz\ (1-z)\left(-\frac2\epsilon+1+\gamma-\log[4\pi]+\log[\Delta]-m_\psi^2(1+z)^2\Delta^{-1}\right)$$

接着

$$\Sigma_2(p)=i(-i\lambda/\sqrt2)^2\int\frac{d^dk}{(2\pi)^d}\frac{i(\not k+m_\psi)}{k^2-m_\psi^2+i\epsilon}\frac{i}{(p-k)^2-m_\phi^2+i\epsilon}\\=\frac{i\lambda^2}{2}\int_0^1dx\int\frac{d^dk}{(2\pi)^d}\frac{\not k+m_\psi}{\left[k^2-2xk\cdot p+xp^2-xm_\phi^2-(1-x)m_\psi^2+i\epsilon\right]^2}$$

取$l=k-xp$于是（$\Delta=-x(1-x)p^2+xm_\phi^2+(1-x)m_\psi^2$）
$$\Sigma_2(p)=\frac{i\lambda^2}{2}\int_0^1dx\int\frac{d^dl}{(2\pi)^d}\frac{\not l+x\not p+m_\psi}{\left[l^2-\Delta+i\epsilon\right]^2}\\=\frac{-\lambda^2\pi^{d/2}}{\Gamma(d/2)(2\pi)^d}\int_0^1dx\int_0^\infty dl_E\frac{(x\not p+m_\psi)l_E^{d-1}}{\left[l_E^2+\Delta-i\epsilon\right]^2}\\=\frac{-\lambda^2\pi^{d/2}}{\Gamma(d/2)(2\pi)^d}\int_0^1dx\ (x\not p+m_\psi)\frac{2-d}{4}\Delta^{-2+d/2}\pi\csc[d\pi/2]$$

取$d=4-\epsilon$得
$$\Sigma_2(p)=\frac{\lambda^2}{32\pi^2}\int_0^1dx\ (x\not p+m_\psi)\left(-\frac2\epsilon+\gamma+\log[\Delta]-\log[4\pi]\right)$$

故（$\Delta=(1-x)^2m_\psi^2+xm_\phi^2$）
$$\delta Z_2=\frac{d\Sigma_2}{d\not p}\bigg|_{p=m}=\frac{\lambda^2}{32\pi^2}\int_0^1dx\ x\left(-\frac2\epsilon+\gamma-\log[4\pi]+\log[\Delta]+2m^2(x^2-1)\Delta^{-1}\right)$$

故相等性归结为$$\int_0^1dz\ (1-z)(\log[\Delta]+1-m_\psi^2(1+z)^2\Delta^{-1})=\int_0^1dz\ z(\log[\Delta]+2m_\psi^2(z^2-1)\Delta^{-1})$$

借助书中(7.32)后可得
$$\int_0^1dz\ (1-2z)\log[\Delta]=\int_0^1dz\ (1-z)\left[(1-z^2)m_\psi^2\Delta^{-1}-1\right]$$

瓦尔德恒等式成立，注意正文中对瓦尔德恒等式的证明过程，其实并不关心在光子传播子插入之前的狄拉克费米子路线上是电动力学节点还是汤川节点。

### (b)
考虑维数正规化，只保留$\epsilon^{-1}$阶的项，注意由于只是需要证明不相等，所以只考虑汤川修正（只要这个不相等，那么至少作为$\lambda$的函数是不相等的）。
$$\bar u(p')\delta\Gamma(p',p)u(p)\\=\int\frac{d^dk}{(2\pi)^d}\frac{i}{(k-p)^2-m_\phi^2+i\epsilon}\bar u(p')(-i\lambda/\sqrt2)\frac{i(\not k'+m_\psi)}{k'^2-m_\psi^2+i\epsilon}\frac{i(\not k+m_\psi)}{k^2-m_\psi^2+i\epsilon}(-i\lambda/\sqrt2)u(p)\\=\frac{i\lambda^2}2\int\frac{d^dk}{(2\pi)^d}\frac{\bar u(p')\left[\not k'\not k+m_\psi^2+m_\psi\not k'+m_\psi\not k\right]u(p)}{((k-p)^2-m_\phi^2+i\epsilon)(k'^2-m_\psi^2+i\epsilon)(k^2-m_\psi^2+i\epsilon)}\\=i\lambda^2\int_0^1dx\ dy\ dz\ \delta(x+y+z-1)\int\frac{d^dk}{(2\pi)^d}\frac{\bar u(p')\left[\not k'\not k+m_\psi^2+m_\psi\not k'+m_\psi\not k\right]u(p)}{\left[xk^2+yk'^2+z(k-p)^2-(x+y)m_\psi^2-zm_\phi^2+i\epsilon\right]^3}$$

取$l=k+yp'-(1-x)p$，于是$k=l+(1-x)p-yp',k'=l+(1-y)p'-xp$，故
$$\bar u(p')\left[\not k'\not k+m_\psi^2+m_\psi\not k'+m_\psi\not k'\right]u(p)\\=\bar u(p')\left[(\not l+(1-y)\not p'-x\not p)(\not l+(1-x)\not p-y\not p')+m_\psi^2\\+m_\psi(\not l+(1-y)\not p'-x\not p)+m_\psi(\not l+(1-x)\not p-y\not p')\right]u(p)\\\to\bar u(p')\left[l^2+(1-y)(1-x)m_\psi^2+(1-y)(-y)m_\psi^2\\+(-x)(1-x)m_\psi^2+xy(m_\psi^2-q^2)\\+m_\psi^2+(1-y)m_\psi^2-xm_\psi^2+(1-x)m_\psi^2-ym_\psi^2\right]u(p)\\\sim l^2\bar u(p')u(p)$$

故（$\Delta=(1-z)^2m_\psi^2+zm_\phi^2$）
$$\delta Z_1\sim-i\lambda^2\int_0^1dx\ dy\ dz\ \delta(x+y+z-1)\int\frac{d^dl}{(2\pi)^d}\frac{l^2}{\left[l^2-\Delta+i\epsilon\right]^3}\\=-i\lambda^2\frac{2\pi^{d/2}}{\Gamma(d/2)(2\pi)^d}\int_0^1dz\ (1-z)\int_0^\infty dl_E\frac{il_E^{d+1}}{\left[l_E^2+\Delta-i\epsilon\right]^3}\sim\frac{\lambda^2}{16\pi^2\epsilon}$$

从上一问可知
$$\delta Z_2\sim-\frac{\lambda^2}{32\pi^2\epsilon}$$