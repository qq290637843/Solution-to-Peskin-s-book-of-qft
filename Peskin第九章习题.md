# Peskin第九章习题

## 9.1
### (a)
$$\mathcal L=-\frac14F_{\mu\nu}^2+\partial_\mu\phi^*\partial^\mu\phi-ieA_\mu\phi^*\partial^\mu\phi+ieA^\mu\partial_\mu\phi^*\phi+e^2A_\mu A^\mu\phi^*\phi-m^2\phi^*\phi\\\rightarrow-\frac14F_{\mu\nu}^2-\phi^*\partial_\mu\partial^\mu\phi-ieA_\mu\phi^*\partial^\mu\phi+ieA^\mu\partial_\mu\phi^*\phi+e^2A_\mu A^\mu\phi^*\phi-m^2\phi^*\phi$$

$$\mathcal L_0=-\phi^*\partial_\mu\partial^\mu\phi-m^2\phi^*\phi$$

$$Z_0[J,J^*]=\int\mathcal D\phi\ \mathcal D\phi^*\exp\left[i\int d^4x\ \left(\phi^*(-\partial^2-m^2+i\epsilon)\phi+J^*\phi+\phi^*J\right)\right]$$

$$\phi'(x)=\phi(x)-i\int d^4y\ D_F(x-y)J(y)$$

$$\phi'^*(x)=\phi^*(x)-i\int d^4y\ D_F(x-y)J^*(y)$$

$$(-\partial_x^2-m^2+i\epsilon)D_F(x-y)=(-\partial_x^2-m^2+i\epsilon)\int\frac{d^4p}{(2\pi)^4}\frac{i}{p^2-m^2+i\epsilon}e^{-ip\cdot(x-y)}\\=\int\frac{d^4p}{(2\pi)^4}ie^{-ip\cdot(x-y)}=i\delta^{(4)}(x-y)$$

$$\phi'^*(x)(-\partial^2-m^2+i\epsilon)\phi'(x)=\phi^*(x)(-\partial^2-m^2+i\epsilon)\phi(x)\\-i\int d^4y\ D_F(x-y)J^*(y)(-\partial_x^2-m^2+i\epsilon)\phi(x)\\-\phi^*(x)(-\partial_x^2-m^2+i\epsilon)i\int d^4y\ D_F(x-y)J(y)\\-\int d^4z\ d^4y\ D_F(x-z)J^*(z)(-\partial_x^2-m^2+i\epsilon)D_F(x-y)J(y)\\=\phi^*(x)(-\partial^2-m^2+i\epsilon)\phi(x)+\int d^4y\ J^*(y)\phi(x)\delta^{(4)}(x-y)\\+\int d^4y\ \phi^*(x)\delta^{(4)}(x-y)J(y)-i\int d^4z\ d^4y\ D_F(x-y)J(y)\delta^{(4)}(x-z)J^*(z)\\=\phi^*(x)(-\partial^2-m^2+i\epsilon)\phi(x)+J^*(x)\phi(x)+J(x)\phi^*(x)-i\int d^4y\ D_F(x-y)J(y)J^*(x)$$

故
$$Z_0[J,J^*]=\int\mathcal D\phi\ \mathcal D\phi^*\ \exp\left[i\int d^4x\ \phi'^*(x)(-\partial^2-m^2+i\epsilon)\phi'(x)-\int d^4x\ d^4y\ D_F(x-y)J(y)J^*(x)\right]\\=Z_0[0,0]\exp\left[-\int d^4x\ d^4y\ D_F(x-y)J(y)J^*(x)\right]$$

$$\langle0|T\phi(x_1)\phi^*(x_2)|0\rangle=\frac{1}{Z_0[J,J^*]}\left(-i\frac{\delta}{\delta J^*(x_1)}\right)\left(-i\frac{\delta}{\delta J(x_2)}\right)Z_0[J,J^*]\Bigg|_{J=0,J^*=0}\\=D_F(x_1-x_2)$$故在动量空间得$$\frac{i}{p^2-m^2+i\epsilon}$$

第一种相互作用节点：

$$\exp\left[i\int\mathcal L_0\right]\left[1+i\int d^4x\ (-ieA_\mu\phi^*\partial^\mu\phi+ieA^\mu\partial_\mu\phi^*\phi)+...\right]$$

$$eA_\mu(x)\phi^*(x)\partial^\mu\phi(x)-eA_\mu(x)\partial^\mu\phi^*(x)\phi(x)\\=e\int\frac{d^4k}{(2\pi)^4}\frac{d^4p}{(2\pi)^4}\frac{d^4p'}{(2\pi)^4}\left(\tilde A_\mu(k)\tilde\phi^*(p')(-ip^\mu)\tilde\phi(p)e^{-i(k-p'+p)\cdot x}-\tilde A_\mu(k)(ip'^\mu)\tilde\phi^*(p')\tilde\phi(p)e^{-i(k-p'+p)\cdot x}\right)\\=-ie(p^\mu+p'^\mu)\int\frac{d^4k}{(2\pi)^4}\frac{d^4p}{(2\pi)^4}\frac{d^4p'}{(2\pi)^4}\tilde A_\mu(k)\tilde\phi^*(p')(-ip^\mu)\tilde\phi(p)e^{-i(k-p'+p)\cdot x}$$故得$-ie(p^\mu+p'^\mu)$

第二种相互作用节点：

$$\exp\left[i\int\mathcal L_0\right]\left[1+i\int d^4x\ e^2A_\mu A^\mu\phi^*\phi+...\right]$$

$$ie^2A_\mu(x)A^\mu(x)\phi^*(x)\phi(x)=ie^2g^{\mu\nu}A_\mu(x)A_\nu(x)\phi^*(x)\phi(x)$$而注意到$\left(\frac{\delta}{\delta J_A(x)}\right)^2$在这里有两个接入位点，故会产生$2!$种接入方式，故得$2ie^2g^{\mu\nu}$

### (b)
$$i\mathcal M(e^+(p)e^-(p')\to\phi(k)\phi^*(k'))=-(-ie)(k^\mu-k'^\mu)\frac{-i}{s+i\epsilon}\bar v(p)(-ie)\gamma_\mu u(p')$$

$$|\mathcal M|^2=e^4(k^\mu-k'^\mu)(k^\nu-k'^\nu)\frac{1}{s^2}{\rm tr}\left[\gamma_\mu u(p')\bar u(p')\gamma_\nu v(p)\bar v(p)\right]$$

从而$$\frac14\sum_{\rm spins}|\mathcal M|^2=\frac{e^4}{4s^2}{\rm tr}\left[(\not k-\not k')\not p'(\not k-\not k')\not p\right]\\=\frac{e^4}{s^2}\left(2((k-k')\cdot p)((k-k')\cdot p')-(k-k')^2(p\cdot p')\right)\\=\frac{e^4}{s^2}\left(2(u/2-t/2)(t/2-u/2)-(-s+4m_\phi^2)s/2\right)\\=\frac{e^4}{2}\left(1-\frac{4m_\phi^2}s-\frac{(u-t)^2}{s^2}\right)$$

这时考虑$$p=(E,0,0,E),p'=(E,0,0,-E),k=(E,|\pmb k|\sin\theta,0,|\pmb k|\cos\theta),k'=(E,-|\pmb k|\sin\theta,0,-|\pmb k|\cos\theta)$$

于是$s=4E^2,t-u=4pE\cos\theta$得
$$\frac14\sum_{\rm spins}|\mathcal M|^2=\frac{e^4}{2}\left(1-\frac{m_\phi^2}{E^2}-\frac{|\pmb k|^2\cos^2\theta}{E^2}\right)=\frac{e^4|\pmb k|^2}{2E^2}\sin^2\theta$$

故$$\left(\frac{d\sigma}{d\Omega}\right)_{\rm CM}=\frac{1}{8E^2}\frac{|\pmb k|}{(2\pi)^28E}\frac{e^4|\pmb k|^2}{2E^2}\sin^2\theta=\frac{e^4|\pmb k|^3\sin^2\theta}{512\pi^2E^5}$$

### (c)
$$i\Pi_2^{\mu\nu}(q)=(-ie)^2\int\frac{d^dk}{(2\pi)^d}\frac{i}{k^2-m^2+i\epsilon}\frac{i}{(q-k)^2-m^2+i\epsilon}(2k^\mu-q^\mu)(2k^\nu-q^\nu)\\+2ie^2g^{\mu\nu}\int\frac{d^dk}{(2\pi)^d}\frac{i}{k^2-m^2+i\epsilon}\\=e^2\int\frac{d^dk}{(2\pi)^d}\frac{(2k^\mu-q^\mu)(2k^\nu-q^\nu)-2g^{\mu\nu}((q-k)^2-m^2+i\epsilon)}{(k^2-m^2+i\epsilon)((q-k)^2-m^2+i\epsilon)}\\=e^2\int_0^1dx\ dy\ \delta(x+y-1)\int\frac{d^dk}{(2\pi)^d}\frac{(2k^\mu-q^\mu)(2k^\nu-q^\nu)-2g^{\mu\nu}((q-k)^2-m^2+i\epsilon)}{\left[xk^2+y(k-q)^2-m^2+i\epsilon\right]^2}$$

设$l=k-yq$，于是（$\Delta=m^2-xyq^2$）

$$i\Pi_2^{\mu\nu}(q)=e^2\int_0^1dx\ dy\ \delta(x+y-1)\int\frac{d^dl}{(2\pi)^d}\times\\\frac{(2l^\mu+(y-x)q^\mu)(2l^\nu+(y-x)q^\nu)-2g^{\mu\nu}((l-xq)^2-m^2+i\epsilon)}{\left[l^2-\Delta+i\epsilon\right]^2}\\=e^2\int_0^1dx\ dy\ \delta(x+y-1)\int\frac{d^dl}{(2\pi)^d}\times\\\frac{\frac{4}{d}g^{\mu\nu}l^2+(x-y)^2q^\mu q^\nu-2g^{\mu\nu}(l^2+x^2q^2-m^2+i\epsilon)}{\left[l^2-\Delta+i\epsilon\right]^2}\\=e^2\int_0^1dx\ dy\ \delta(x+y-1)\int\frac{d^dl}{(2\pi)^d}\times\\\frac{\frac{4-2d}{d}g^{\mu\nu}l^2+(x-y)^2q^\mu q^\nu-2g^{\mu\nu}(x^2q^2-m^2+i\epsilon)}{\left[l^2-\Delta+i\epsilon\right]^2}\\=ie^2\int_0^1dx\ dy\ \delta(x+y-1)\frac{2\pi^{d/2}}{\Gamma(d/2)(2\pi)^d}\int_0^\infty dl_E\times\\\frac{\frac{2d-4}{d}g^{\mu\nu}l_E^{d+1}+\left[(x-y)^2q^\mu q^\nu-2g^{\mu\nu}(x^2q^2-m^2+i\epsilon)\right]l_E^{d-1}}{\left[l_E^2+\Delta-i\epsilon\right]^2}\\=ie^2\int_0^1dx\ \frac{2\pi^{d/2}}{\Gamma(d/2)(2\pi)^d}\left(\frac{2d-4}{d}g^{\mu\nu}\frac14d\Delta^{d/2-1}\pi\csc[d\pi/2]\\+\left[(1-2x)^2q^\mu q^\nu-2g^{\mu\nu}(x^2q^2-m^2)\right]\frac14(2-d)\Delta^{d/2-2}\pi\csc[d\pi/2]\right)$$

将$d$取为$4-\epsilon$得
$$i\Pi_2^{\mu\nu}(q)=\frac{ie^2}{16\pi^2}\int_0^1dx\ \left(2g^{\mu\nu}(m^2-(1-x)xq^2)\left(-\frac{2}{\epsilon}+\gamma-\log[4\pi]+\log[\Delta]\right)\\+\left[(1-2x)^2q^\mu q^\nu-2g^{\mu\nu}(x^2q^2-m^2)\right]\left(\frac2\epsilon-\gamma+\log[4\pi]-\log[\Delta]\right)\right)\\=\frac{ie^2}{16\pi^2}\int_0^1dx\ \left((1-2x)^2q^\mu q^\nu+2g^{\mu\nu}q^2(x-2x^2)\right)\left(\frac2\epsilon-\gamma+\log[4\pi]-\log[\Delta]\right)$$注意$\Delta=m^2-x(1-x)q^2$，故在$x\to1-x$下是对称的，故可将左侧括号中的关于$x$的表达式按照$x=1/2$对称化，得
$$i\Pi_2^{\mu\nu}(q)=(q^\mu q^\nu-g^{\mu\nu}q^2)\frac{ie^2}{16\pi^2}\int_0^1dx\ (1-2x)^2\left(\frac2\epsilon-\gamma+\log[4\pi]-\log[\Delta]\right)$$从而

$$\Pi_2(q)=-\frac{\alpha}{4\pi}\int_0^1dx\ (1-2x)^2\left(\frac2\epsilon-\gamma+\log[4\pi]-\log[\Delta]\right)$$

于是
$$\widehat{\Pi}_2(q)=\Pi_2(q)-\Pi_2(0)=-\frac{\alpha}{4\pi}\int_0^1dx\ (1-2x)^2\log\left[\frac{m^2}{m^2-x(1-x)q^2}\right]$$

当$-q^2\gg m^2$，那么
$$\Pi_2(q)=-\frac{\alpha}{4\pi}\int_0^1dx\ (1-2x)^2\left(\frac2\epsilon-\gamma+\log[4\pi]-\log[-q^2x(1-x)]\right)\\=-\frac{\alpha}{12\pi}\left(\frac2\epsilon-\gamma+\log[4\pi]-\log[-q^2]\right)-\frac{8\alpha}{36\pi}\ $$

而正负电子的为
$$-\frac{2\alpha}{\pi}\int_0^1dx\ x(1-x)\left(\frac2\epsilon-\gamma+\log[4\pi]-\log[-q^2]\right)+\frac{2\alpha}{\pi}\int_0^1dx\ x(1-x)\log[x(1-x)]\\=-\frac{\alpha}{3\pi}\left(\frac2\epsilon-\gamma+\log[4\pi]-\log[-q^2]\right)-\frac{5\alpha}{9\pi}$$

作比的时候最后一项可忽略。

## 9.2
### (a)
$$e^{-\beta H}=(e^{-H\epsilon})^N$$

其中$N\epsilon=\beta$。在各项之间插上$\pmb1=\left(\prod_i\int dq_k^i\right)|q_k\rangle\langle q_k|$于是
$$Z={\rm tr}\left[e^{-\beta H}\right]=\left(\prod_{k=0}^{N-1}\prod_{i}\int dq_k^i\right)\langle q_0|e^{-H\epsilon}|q_{N-1}\rangle...\langle q_1|e^{-H\epsilon}|q_0\rangle$$

这时根据(9.10)得
$$Z=\left(\prod_{k=0}^{N-1}\prod_i\int dq_k^i\int\frac{dp_k^i}{2\pi}\right)\exp\left[\sum_{k=0}^{N-1}\left(i\sum_{i}p_k^i(q_{k+1}^i-q_k^i)-\epsilon H(\frac{q_{k+1}+q_k}{2},p_k)\right)\right]\Bigg|_{q_N=q_0}$$

故
$$Z=\left(\prod_i\int\mathcal Dq^i(\tau)\ \mathcal Dp^i(\tau)\right)\exp\left[\int_0^\beta d\tau\left(i\sum_ip^i\frac{dq^i}{d\tau}-H(q,p)\right)\right]\Bigg|_{q(\tau=\beta)=q(\tau=0)}\\=\left(\prod_i\int_{\rm periodic}\mathcal Dq^i(\tau)\int\mathcal Dp^i(\tau)\right)\exp\left[\int_0^\beta d\tau\left(i\sum_ip^i\frac{dq^i}{d\tau}-H(q,p)\right)\right]$$

如果$H(q,p)$关于$p$是正定二次函数，且$p$的二次项系数和$q$无关，那么对动量的积分为高斯积分，即
$$H(q,p)=\frac12p^TAp+B(q)^Tp+C(q)$$

于是
$$i\dot q^Tp-H(q,p)=-\frac12p^TAp+(i\dot q-B(q))^Tp-C(q)$$故

$$\left(\prod_i\int dp^i\right)\exp\left[i\dot q^Tp-H(q,p)\right]=\sqrt{\frac{(2\pi)^n}{\det A}}\exp\left[\frac12(i\dot q-B(q))^TA^{-1}(i\dot q-B(q))-C(q)\right]\\=\sqrt{\frac{(2\pi)^n}{\det A}}\exp\left[-\frac12\dot q^TA^{-1}\dot q-iB(q)^TA^{-1}\dot q+\frac12B(q)^TA^{-1}B(q)-C(q)\right]$$

故将额外产生的和$\beta$无关的常数吸收到测度$\mathcal Dq^i(\tau)$中之后得（注意关于广义动量的积分会发生$\beta/\epsilon$次）
$$Z=\left(\prod_i\int_{\rm periodic}\mathcal Dq^i(\tau)\right)\exp\left[-\beta\int_0^\beta d\tau\left(\frac12\dot q^TA^{-1}\dot q+iB(q)^TA^{-1}\dot q-\frac12B(q)^TA^{-1}B(q)+C(q)\right)\right]\\=\left(\prod_i\int_{\rm periodic}\mathcal Dq^i(\tau)\right)\exp\left[-\beta\int_0^\beta d\tau\ L_E(\tau)\right]$$

### (b)
由于有周期性要求，故可做傅里叶展开，于是当
$$x(t)=\sum_nx_n\cdot\frac1{\sqrt\beta}e^{2\pi int/\beta}$$

有
$$\int_0^\beta dt\ \left(\frac12\dot x^2+\frac12\omega^2x^2\right)=\int_0^\beta dt\ \left(\sum_n\sum_m\frac{-4\pi^2nm+\beta^2\omega^2}{2\beta^3}x_nx_me^{2\pi i(n+m)t/\beta}\right)\\=\sum_{n}\frac{4\pi^2n^2+\beta^2\omega^2}{2\beta^2}x_nx_{-n}=\frac12\sum_{n}\left[\left(\frac{2\pi}{\beta}\right)^2n^2+\omega^2\right]|x_n|^2\\=\frac12\omega^2x_0^2+\sum_{n\geq1}\left[\left(\frac{2\pi}{\beta}\right)^2n^2+\omega^2\right]\left(({\rm Re}x_n)^2+({\rm Im}x_n)^2\right)$$

接着讨论$\int_{\rm periodic}\mathcal Dx(t)$和$\int dx_0\ \prod_{n\geq1}\int d{\rm Re}x_n\ d{\rm Im}x_n$之间的关系，注意$$x(t)=x_0\frac{1}{\sqrt\beta}+\sum_{n\geq1}({\rm Re}x_n+i{\rm Im}x_n)\frac{1}{\sqrt\beta}(\cos[2\pi nt/\beta]+i\sin[2\pi nt/\beta])\\+\sum_{n\geq1}({\rm Re}x_n-i{\rm Im}x_n)\frac{1}{\sqrt\beta}(\cos[2\pi nt/\beta]-i\sin[2\pi nt/\beta])\\=\frac1{\sqrt\beta}x_0+\frac{2}{\sqrt\beta}\sum_{n\geq1}{\rm Re}x_n\cos[2\pi nt/\beta]-\frac{2}{\sqrt\beta}\sum_{n\geq1}{\rm Im}x_n\sin[2\pi nt/\beta]$$

再注意$$\int_0^\beta\frac{1}{\sqrt\beta}\frac{1}{\sqrt\beta}=1,\int_0^\beta\frac{2}{\sqrt\beta}\cos[2\pi nt/\beta]\frac{2}{\sqrt{\beta}}\cos[2\pi nt/\beta]=2\\\int_0^\beta\frac{2}{\sqrt\beta}\sin[2\pi nt/\beta]\frac{2}{\sqrt{\beta}}\sin[2\pi nt/\beta]=2$$

这也就是说，对每个$d{\rm Re}x_n$以及$d{\rm Im}x_n$都需要再乘$\sqrt2$，故（注意题干允许$C$依赖于$\beta$，所以在步骤中会频繁将依赖于$\beta$而不依赖于$\omega$的系数吸收入$C$中）
$$Z=C\int dx_0\ \exp\left[-\frac\beta2\omega^2x_0^2\right]\prod_{n\geq1}\left(\int d{\rm Re}x_n\ \sqrt2\exp\left[-\frac\beta2\left((2\pi/\beta)^2n^2+\omega^2\right)({\rm Re}x_n)^2\right]\right)\times\\\left(\int d{\rm Im}x_n\ \sqrt2\exp\left[-\frac\beta2\left((2\pi/\beta)^2n^2+\omega^2\right)({\rm Im}x_n)^2\right]\right)\\=C\int dx_0\ \exp\left[-\frac\beta2\omega^2x_0^2\right]\prod_{n\geq1}\left(\int dx_{n,1}\ dx_{n,2}\ \exp\left[-\frac\beta4\left((2\pi/\beta)^2n^2+\omega^2\right)(x_{n,1}^2+x_{n,2}^2)\right]\right)\\\to C\frac{\sqrt{2\pi}}{\omega}\prod_{n\geq1}\left(\frac{\sqrt{4\pi}}{\sqrt{(2\pi/\beta)^2n^2+\omega^2}}\right)^2\to C\frac{1}{\omega}\prod_{n\geq1}\frac{1}{1+\omega^2\beta^2/(2\pi n)^2}\to C{\rm csch}[\beta\omega/2]$$

### (c)
$$L=\int d^3x\left(\frac12\dot\phi^2-\frac12(\nabla\phi)^2-\frac12m^2\phi^2\right)$$

从而
$$L_E=\int d^3x\left(\frac12\dot\phi^2+\frac12(\nabla\phi)^2+\frac12m^2\phi^2\right)=\int d^3x\ \mathcal L_E$$

从而
$$Z=\left(\prod_i\int_{\rm periodic}\mathcal Dq^i(\tau)\right)\exp\left[-\beta\int_0^\beta d\tau\ L_E(\tau)\right]=\left(\int_{{\rm periodic\ }x_E^0}\mathcal D\phi(x)\right)\exp\left[-\beta\int_{0\leq x_E^0\leq\beta}d^4x_E\ \mathcal L_E\right]$$

考虑傅里叶变换
$$\phi(\tau,\pmb x)=\beta^{-1/2}\sum_{n}\int\frac{d^3p}{(2\pi)^3}e^{i(\pmb p\cdot\pmb x+2\pi n\tau/\beta)}\phi_{n,\pmb p}$$

于是
$$\int_0^\beta d\tau\ \int d^3x\left(\frac12\dot\phi^2+\frac12(\nabla\phi)^2+\frac12m^2\phi^2\right)\\=\frac1{2\beta}\int_0^\beta d\tau\int d^3x\sum_{n,m}\int\frac{d^3p}{(2\pi)^3}\frac{d^3q}{(2\pi)^3}\phi_{n,\pmb p}\phi_{m,\pmb q}\left(-4\pi^2nm\beta^{-2}-\pmb p\cdot\pmb q+m^2\right)e^{i((\pmb p+\pmb q)\cdot\pmb x+2\pi(n+m)\tau/\beta)}\\=\frac12\sum_{n,m}\int\frac{d^3p}{(2\pi)^3}\int\frac{d^3q}{(2\pi)^3}\phi_{n,\pmb p}\phi_{m,\pmb q}\left(-4\pi^2nm\beta^{-2}-\pmb p\cdot\pmb q+m^2\right)(2\pi)^3\delta^{(3)}(\pmb p+\pmb q)\delta_{n,-m}\\=\frac12\sum_n\int\frac{d^3p}{(2\pi)^3}|\phi_{n,\pmb p}|^2\left(\left(\frac{2\pi}{\beta}\right)^2n^2+E_{\pmb p}^2\right)$$

故
$$Z=C\prod_{\pmb p}{\rm csch}[\beta E_{\pmb p}/2]$$

### (d)
考虑傅里叶
$$\psi(\tau)=\sum_n\psi_n\cdot\frac1{\sqrt\beta}e^{\pi i(2n+1)\tau/\beta},\bar\psi(\tau)=\sum_{n}\bar\psi_n\cdot\frac1{\sqrt\beta}e^{\pi i(2n+1)\tau/\beta}$$

得
$$\int_0^\beta d\tau\ \left(\bar\psi\dot\psi+\omega\bar\psi\psi\right)=\int_0^\beta d\tau\ \left(\sum_n\sum_m\frac{\pi i(2m+1)+\beta\omega}{\beta^2}\bar\psi_n\psi_me^{2\pi i(n+m+1)t/\beta}\right)\\=\sum_{n}\frac{\pi i(-2n-1)+\beta\omega}{\beta^2}\bar\psi_n\psi_n$$

于是
$$Z=C\left(\prod_n\int d\bar\psi_n\ d\psi_n\right)\exp\left[\sum_n\bar\psi_n\psi_n\frac{\pi i(2n+1)-\beta\omega}{\beta}\right]\\=C\prod_n\left(\int d\bar\psi_n\ d\psi_n\exp\left[\bar\psi_n\psi_n\frac{\pi i(2n+1)-\beta\omega}{\beta}\right]\right)\\=C\prod_n\left(\int d\bar\psi_n\ d\psi_n\left[1+\bar\psi_n\psi_n\frac{\pi i(2n+1)-\beta\omega}{\beta}\right]\right)\\=C\prod_n\frac{\beta\omega-\pi i(2n+1)}{\beta}\to C\prod_n\left(1+\frac{i\beta\omega}{\pi(2n+1)}\right)=C\cosh[\beta\omega/2]$$

### (e)
$\mathcal L_{\xi=1}$为
$$-\frac14(F_{\mu\nu})^2-\frac12(\partial^\mu A_\mu)^2=-\frac14(\partial^\mu A^\nu-\partial^\nu A^\mu)(\partial_\mu A_\nu-\partial_\nu A_\mu)-\frac12\partial^\mu A_\mu\partial^\nu A_\nu\\=-\frac12\partial^\mu A^\nu\partial_\mu A_\nu+\frac12\partial^\mu A^\nu\partial_\nu A_\mu-\frac12\partial^\mu A_\mu\partial^\nu A_\nu\\=-\frac12(\partial_tA^0)^2+\frac12(\partial_t\pmb A)^2+\frac12(\pmb\nabla A^0)^2-\frac12\nabla^iA^j\nabla^iA^j\\+\frac12(\partial_tA^0)^2-\partial_t\pmb A\cdot\pmb\nabla A^0+\frac12\nabla^iA^j\nabla^jA^i\\-\frac12(\partial_tA^0)^2+\partial_tA^0\pmb\nabla\cdot\pmb A-\frac12(\pmb\nabla\cdot\pmb A)^2$$

故$\mathcal L_{E,\xi=1}$为
$$-\frac12(\partial_\tau A^0)^2+\frac12(\partial_\tau\pmb A)^2-\frac12(\pmb\nabla A^0)^2+\frac12\nabla^iA^j\nabla^iA^j\\+i\partial_\tau\pmb A\cdot\pmb\nabla A^0-\frac12\nabla^iA^j\nabla^jA^i-i\partial_\tau A^0\pmb\nabla\cdot\pmb A+\frac12(\pmb\nabla\cdot\pmb A)^2\\=\frac12(\partial_\tau A^\tau)^2+\frac12(\partial_\tau\pmb A)^2+\frac12(\pmb\nabla A^\tau)^2+\frac12\nabla^iA^j\nabla^iA^j\\+\partial_\tau\pmb A\cdot\pmb\nabla A^\tau-\frac12\nabla^iA^j\nabla^jA^i-\partial_\tau A^\tau\pmb\nabla\cdot\pmb A+\frac12(\pmb\nabla\cdot\pmb A)^2$$

考虑傅里叶
$$A^\mu(\tau,\pmb x)=\sum_n\int\frac{d^3p}{(2\pi)^3}A^\mu_{n,\pmb p}\cdot\frac{1}{\sqrt\beta}e^{i(2\pi n\tau/\beta+\pmb p\cdot\pmb x)}$$

于是
$$\int_0^\beta d\tau\int d^3x\ \left(\frac12(\partial_\tau A^\tau)^2+\frac12(\partial_\tau\pmb A)^2+\frac12(\pmb\nabla A^\tau)^2+\frac12\nabla^iA^j\nabla^iA^j\\+\partial_\tau\pmb A\cdot\pmb\nabla A^\tau-\frac12\nabla^iA^j\nabla^jA^i-\partial_\tau A^\tau\pmb\nabla\cdot\pmb A+\frac12(\pmb\nabla\cdot\pmb A)^2\right)\\=\frac{1}{\beta}\int_0^\beta d\tau\int d^3x\sum_{n,m}\int\frac{d^3p}{(2\pi)^3}\frac{d^3q}{(2\pi)^3}e^{i(2\pi(n+m)\tau/\beta+(\pmb p+\pmb q)\cdot\pmb x)}\left(-\frac{2\pi^2nm}{\beta^2}A^\tau_{n,\pmb p}A^\tau_{m,\pmb q}-\frac{2\pi^2nm}{\beta^2}\pmb A_{n,\pmb p}\cdot\pmb A_{m,\pmb q}\\-\frac{\pmb p\cdot\pmb q}2A^\tau_{n,\pmb p}A^\tau_{m,\pmb q}-\frac{\pmb p\cdot \pmb q}2\pmb A_{n,\pmb p}\cdot\pmb A_{m,\pmb q}-\frac{2\pi n\pmb q}{\beta}\cdot\pmb A_{n,\pmb p}A^\tau_{m,\pmb q}+\frac12(\pmb p\cdot\pmb A_{m,\pmb q})(\pmb q\cdot\pmb A_{n,\pmb p})\\+\frac{2\pi m\pmb p}{\beta}\cdot\pmb A_{n,\pmb p}A_{m,\pmb q}^\tau-\frac12(\pmb p\cdot\pmb A_{n,\pmb p})(\pmb q\cdot\pmb A_{m,\pmb q})\right)\\=\frac12\sum_n\int\frac{d^3p}{(2\pi)^3}\left(\frac{4\pi^2}{\beta^2}n^2+|\pmb p|^2\right)\left(|A_{n,\pmb p}^\tau|^2+|\pmb A_{n,\pmb p}|^2\right)$$

故
$$Z=C\det(\partial^2)\prod_{\pmb p}{\rm csch}[\beta|\pmb p|/2]^4$$

我不知道怎么说明$\det(\partial^2)$能消掉两个极化自由度。