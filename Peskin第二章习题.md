# Peskin第二章习题

## 2.1
### (a)

$$\frac{\partial\mathcal L}{\partial A_\mu}=0$$

$$\frac{\partial\mathcal L}{\partial(\partial_\mu A_\nu)}=-(\partial^\mu A^\nu-\partial^\nu A^\mu)$$故欧拉拉格朗日方程为
$$\partial_\mu F^{\mu\nu}=0$$于是
$$\partial_\mu F^{0\mu}=-\partial_iE^i=-\pmb\nabla\cdot\pmb E=0$$

$$\partial_\mu F^{i\mu}=\partial_0F^{i0}+\partial_jF^{ij}\\=\partial_0E^i-\epsilon^{ijk}\partial_jB^k\\=\partial_t\pmb E-\pmb\nabla\times\pmb B=0$$接着$$\partial_\alpha F_{\beta\gamma}+\partial_\beta F_{\gamma\alpha}+\partial_\gamma F_{\alpha\beta}=0$$于是
$$0=\partial_0F_{ij}+\partial_iF_{j0}+\partial_{j}F_{0i}\\=-\epsilon^{ijk}\partial_0B^k-\partial_iE^j+\partial_jE^i$$左边乘上$\epsilon^{ijl}$得
$$-2\partial_0B^l-\epsilon^{ijl}\partial_iE^j+\epsilon^{ijl}\partial_jE^i\\=-2\partial_t\pmb B-2\pmb\nabla\times\pmb E=0$$以及
$$0=\partial_iF_{jk}+\partial_jF_{ki}+\partial_kF_{ij}\\=-\epsilon^{jkl}\partial_iB^l-\epsilon^{kil}\partial_jB^l-\epsilon^{ijl}\partial_kB^l$$左边乘上$\epsilon^{ijk}$得
$$-6\partial_lB^l=-6\pmb\nabla\cdot\pmb B=0$$

### (b)
$$T^{\mu\nu}=-F^{\mu\gamma}\partial^\nu A_\gamma+\frac14g^{\mu\nu}F_{\alpha\beta}F^{\alpha\beta}$$于是
$$\widehat T^{\mu\nu}=-F^{\mu\gamma}\partial^\nu A_\gamma+\partial_\lambda(F^{\mu\lambda}A^\nu)+\frac14g^{\mu\nu}F_{\alpha\beta}F^{\alpha\beta}\\=-F^{\mu\gamma}\partial^\nu A_\gamma+F^{\mu\lambda}\partial_\lambda A^\nu+\frac14g^{\mu\nu}F_{\alpha\beta}F^{\alpha\beta}\\=-g_{\alpha\beta}F^{\mu\alpha}F^{\nu\beta}+\frac14g^{\mu\nu}F_{\alpha\beta}F^{\alpha\beta}$$于是
$$\widehat T^{00}=E^iE^i+\frac14F_{\alpha\beta}F^{\alpha\beta}\\=E^2+\frac12(B^2-E^2)=\frac12(E^2+B^2)$$以及
$$\widehat T^{0i}=\epsilon^{ijl}E^jB^l=\pmb E\times\pmb B$$

## 2.2
### (a)
$$\pi=\frac{\partial\mathcal L}{\partial(\partial_0\phi)}=\partial^0\phi^*=\partial_0\phi^*$$

$$\pi^*=\frac{\partial\mathcal L}{\partial(\partial_0\phi^*)}=\partial^0\phi=\partial_0\phi$$故
$$\mathcal H=\pi\partial_0\phi+\pi^*\partial_0\phi^*-\mathcal L\\=2\pi^*\pi-\pi^*\pi+\pmb\nabla\phi^*\cdot\pmb\nabla\phi+m^2\phi^*\phi\\=\pi^*\pi+\pmb\nabla\phi^*\cdot\pmb\nabla\phi+m^2\phi^*\phi$$正则对易关系为
$$[\phi(\pmb x,t),\pi(\pmb y,t)]=i\delta^{(3)}(\pmb x-\pmb y)$$ $$[\phi^\dagger(\pmb x,t),\pi^\dagger(\pmb y,t)]=i\delta^{(3)}(\pmb x-\pmb y)$$海森堡运动方程则为
$$i\partial_t^2\phi^\dagger=i\partial_t\pi=[\pi,H]=i\pmb\nabla^2\phi^\dagger-im^2\phi^\dagger$$即
$$(\partial_\mu\partial^\mu+m^2)\phi^\dagger=0$$以及
$$i\partial_t^2\phi=i\partial_t\pi^\dagger=[\pi^\dagger,H]=i\pmb\nabla^2\phi-im^2\phi$$即
$$(\partial_\mu\partial^\mu+m^2)\phi=0$$

### (b)
设
$$\phi(\pmb x)=\int\frac{d^3p}{(2\pi)^3}\frac{1}{\sqrt{2\omega_{\pmb p}}}\left(a_{\pmb p}e^{i\pmb p\cdot\pmb x}+b_{\pmb p}^\dagger e^{-i\pmb p\cdot\pmb x}\right)$$以及
$$\pi^\dagger(\pmb x)=\int\frac{d^3p}{(2\pi)^3}(-i)\sqrt{\frac{\omega_{\pmb p}}{2}}\left(a_{\pmb p}e^{i\pmb p\cdot\pmb x}-b_{\pmb p}^\dagger e^{-i\pmb p\cdot\pmb x}\right)$$以及
$$\phi^\dagger(\pmb x)=\int\frac{d^3p}{(2\pi)^3}\frac{1}{\sqrt{2\omega_{\pmb p}}}\left(a_{\pmb p}^\dagger e^{-i\pmb p\cdot\pmb x}+b_{\pmb p}e^{i\pmb p\cdot\pmb x}\right)$$以及
$$\pi(\pmb x)=\int\frac{d^3p}{(2\pi)^3}i\sqrt{\frac{\omega_{\pmb p}}{2}}\left(a_{\pmb p}^\dagger e^{-i\pmb p\cdot\pmb x}-b_{\pmb p}e^{i\pmb p\cdot\pmb x}\right)$$从而
$$\frac12[a_{\pmb p},a_{\pmb p'}^\dagger]+\frac12[b_{\pmb p},b_{\pmb p'}^\dagger]=(2\pi)^3\delta^{(3)}(\pmb p-\pmb p')$$以及
$$[a_{\pmb p},a_{\pmb p'}^\dagger]-[b_{\pmb p},b_{\pmb p'}^\dagger]=0$$且
$$H=\int d^3x\ \frac{d^3p}{(2\pi)^3}\frac{d^3p'}{(2\pi)^3}\frac{1}{2}\\\left(\sqrt{\omega_{\pmb p}\omega_{\pmb p'}}a_{\pmb p}a_{\pmb p'}^\dagger e^{i(\pmb p-\pmb p')\cdot\pmb x}-\sqrt{\omega_{\pmb p}\omega_{\pmb p'}}a_{\pmb p}b_{\pmb p'}e^{i(\pmb p+\pmb p')\cdot\pmb x}\\-\sqrt{\omega_{\pmb p}\omega_{\pmb p'}}b_{\pmb p}^\dagger a_{\pmb p'}^\dagger e^{-i(\pmb p+\pmb p')\cdot\pmb x}+\sqrt{\omega_{\pmb p}\omega_{\pmb p'}}b_{\pmb p}^\dagger b_{\pmb p'}e^{i(\pmb p'-\pmb p)\cdot\pmb x}\\+\frac{\pmb p\cdot\pmb p'}{\sqrt{\omega_{\pmb p}\omega_{\pmb p'}}}a_{\pmb p}^\dagger a_{\pmb p'}e^{i(\pmb p'-\pmb p)\cdot\pmb x}-\frac{\pmb p\cdot\pmb p'}{\sqrt{\omega_{\pmb p}\omega_{\pmb p'}}}a_{\pmb p}^\dagger b_{\pmb p'}^\dagger e^{-i(\pmb p+\pmb p')\cdot\pmb x}\\-\frac{\pmb p\cdot\pmb p'}{\sqrt{\omega_{\pmb p}\omega_{\pmb p'}}}b_{\pmb p}a_{\pmb p'}e^{i(\pmb p+\pmb p')\cdot\pmb x}+\frac{\pmb p\cdot\pmb p'}{\sqrt{\omega_{\pmb p}\omega_{\pmb p'}}}b_{\pmb p}b_{\pmb p'}^\dagger e^{i(\pmb p-\pmb p')\cdot\pmb x}\\+\frac{m^2}{\sqrt{\omega_{\pmb p}\omega_{\pmb p'}}}a_{\pmb p}^\dagger a_{\pmb p'}e^{i(\pmb p'-\pmb p)\cdot\pmb x}+\frac{m^2}{\sqrt{\omega_{\pmb p}\omega_{\pmb p'}}}a_{\pmb p}^\dagger b_{\pmb p'}^\dagger e^{-i(\pmb p+\pmb p')\cdot\pmb x}\\+\frac{m^2}{\sqrt{\omega_{\pmb p}\omega_{\pmb p'}}}b_{\pmb p}a_{\pmb p'}e^{i(\pmb p+\pmb p')\cdot\pmb x}+\frac{m^2}{\sqrt{\omega_{\pmb p}\omega_{\pmb p'}}}b_{\pmb p}b_{\pmb p'}^\dagger e^{i(\pmb p-\pmb p')\cdot\pmb x}\right)\\=\int\frac{d^3p}{(2\pi)^3}\frac1{2E}\\\left(E^2a_{\pmb p}a_{\pmb p}^\dagger-E^2a_{\pmb p}b_{-\pmb p}-E^2b_{\pmb p}^\dagger a_{-\pmb p}^\dagger+E^2b_{\pmb p}^\dagger b_{\pmb p}\\+|\pmb p|^2a_{\pmb p}^\dagger a_{\pmb p}+|\pmb p|^2a_{\pmb p}^\dagger b_{-\pmb p}^\dagger+|\pmb p|^2b_{\pmb p}a_{-\pmb p}+|\pmb p|^2b_{\pmb p}b_{\pmb p}^\dagger\\+m^2a_{\pmb p}^\dagger a_{\pmb p}+m^2a_{\pmb p}^\dagger b_{-\pmb p}^\dagger+m^2b_{\pmb p}a_{-\pmb p}+m^2b_{\pmb p}b_{\pmb p}^\dagger\right)\\=\int\frac{d^3p}{(2\pi)^3}\frac1{2E}\\\left(2E^2a_{\pmb p}^\dagger a_{\pmb p}+E^2(2\pi)^3\delta^{(3)}(\pmb 0)+2E^2b_{\pmb p}^\dagger b_{\pmb p}+E^2(2\pi)^3\delta^{(3)}(\pmb 0)\right)\\=\int\frac{d^3p}{(2\pi)^3}\left(Ea_{\pmb p}^\dagger a_{\pmb p}+Eb_{\pmb p}^\dagger b_{\pmb p}+E(2\pi)^3\delta^{(3)}(\pmb 0)\right)$$

### (c)
$$Q=\int d^3x\ \frac{d^3p}{(2\pi)^3}\frac{d^3p'}{(2\pi)^3}\frac14\sqrt{\frac{\omega_{\pmb p'}}{\omega_{\pmb p}}}\\\left(a_{\pmb p}^\dagger a_{\pmb p'}e^{i(\pmb p'-\pmb p)\cdot\pmb x}-a_{\pmb p}^\dagger b_{\pmb p'}^\dagger e^{-i(\pmb p+\pmb p')\cdot\pmb x}\\+b_{\pmb p}a_{\pmb p'}e^{i(\pmb p+\pmb p')\cdot\pmb x}-b_{\pmb p}b_{\pmb p'}^\dagger e^{i(\pmb p-\pmb p')\cdot\pmb x}\\+a_{\pmb p'}^\dagger a_{\pmb p}e^{i(\pmb p-\pmb p')\cdot\pmb x}+a_{\pmb p'}^\dagger b_{\pmb p}^\dagger e^{-i(\pmb p+\pmb p')\cdot\pmb x}\\-b_{\pmb p'}a_{\pmb p}e^{i(\pmb p+\pmb p')\cdot\pmb x}-b_{\pmb p'}b_{\pmb p}^\dagger e^{i(\pmb p'-\pmb p)\cdot\pmb x}\right)\\=\frac12\int\frac{d^3p}{(2\pi)^3}\left(a_{\pmb p}^\dagger a_{\pmb p}-b_{\pmb p}^\dagger b_{\pmb p}-(2\pi)^3\delta^{(3)}(\pmb 0)\right)$$

### (d)
$$\mathcal L=\partial_\mu\phi_a^*\partial^\mu\phi_a-m^2\phi_a^*\phi_a$$于是$\mathcal L$在$\phi_a\to U_{ab}\phi_b,\phi_a^\dagger\to U_{ab}^*\phi_b^\dagger$变换下不变，其中$U_{ab}$为$U(n)$中的矩阵，于是$\Delta\phi_a=iK_{ab}\phi_b,\Delta\phi_a^\dagger=-iK_{ba}\phi_b^\dagger$，其中$K_{ab}$为厄米矩阵，故
$$(j^0)_{K}=-i\pi_a^\dagger K_{ba}\phi_b^\dagger+i\pi_aK_{ab}\phi_b$$如果$K$零迹，则上式等于
$$-i\phi_a^\dagger K_{ab}\pi_b^\dagger+i\pi_aK_{ab}\phi_b$$如果$K_{ab}=\delta_{ab}$，则等于
$$-i\phi_a^\dagger\pi_a^\dagger+i\pi_a\phi_a-\delta^{(3)}(\pmb 0)$$对于$n=2$的情况，取$K_{ab}$为$-(\sigma^i)_{ab}/2$就得到题面的结果。
现在记
$$Q_K=\int d^3x\ i(\phi_a^\dagger K_{ab}\pi_b^\dagger-\pi_aK_{ab}\phi_b)$$那么
$$[Q_K,Q_L]=-\int d^3x\ d^3y\ K_{ab}L_{cd}([\phi_a^\dagger\pi_b^\dagger,\phi_c^\dagger\pi_d^\dagger]+[\pi_a\phi_b,\pi_c\phi_d])\\=-\int d^3x\ d^3y\ K_{ab}L_{cd}i\delta^{(3)}(\pmb x-\pmb y)\\(-\phi_a^\dagger\pi_d^\dagger\delta_{bc}+\phi_c^\dagger\pi_b^\dagger\delta_{ad}+\pi_a\phi_d\delta_{bc}-\pi_c\phi_b\delta_{ad})\\=-i\int d^3x\ (\phi_a^\dagger[L,K]_{ab}\pi_b^\dagger-\pi_a[L,K]_{ab}\phi_b)=Q_{[K,L]}$$

## 2.3
考虑适当的洛伦兹变换，让$x-y=(0,0,0,r)$，于是积分变为
$$\frac{1}{(2\pi)^3}\int_0^\infty p^2dp\ \int_0^\pi \sin\theta d\theta\int_0^{2\pi}d\phi\frac{e^{irp\cos\theta}}{2\sqrt{p^2+m^2}}\\=\frac{1}{(2\pi)^2}\int_0^\infty dp\ \int_{-1}^1 d u\ \frac{p^2\exp[iupr]}{2\sqrt{p^2+m^2}}\\=\frac{1}{(2\pi)^2r}\int_0^\infty dp\ \frac{p\sin[pr]}{\sqrt{p^2+m^2}}\\=-\frac{i}{2(2\pi)^2r}\int_0^\infty dp\ \frac{p(\exp[ipr]-\exp[-ipr])}{\sqrt{p^2+m^2}}\\=-\frac{i}{2(2\pi)^2r}\int_{-\infty}^{+\infty}dp\ \frac{p\exp[ipr]}{\sqrt{m^2+p^2}}$$按照图2.3沿着$im$分支围着积分得
$$-\frac{i}{2(2\pi)^2r}\left(\int_{+\infty}^md\rho\ \frac{-\rho\exp[-\rho r]}{-i\sqrt{\rho^2-m^2}}+\int_m^{+\infty}d\rho\ \frac{-\rho\exp[-\rho r]}{i\sqrt{\rho^2-m^2}}\right)\\=\frac{1}{(2\pi)^2r}\int_m^{+\infty}d\rho\ \frac{\rho\exp[-\rho r]}{\sqrt{\rho^2-m^2}}=\frac{mK_1(mr)}{(2\pi)^2r}$$