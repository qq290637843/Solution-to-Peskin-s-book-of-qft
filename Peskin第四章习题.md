# Peskin第四章习题

## 4.1
### (a)
$|0\rangle$会演化为
$$U(+\infty,-\infty)|0\rangle=T\left\{\exp\left[-i\int dt H_I(t)\right]\right\}|0\rangle\\=T\left\{\exp\left[i\int d^4x\ j(x)\phi_I(x)\right]\right\}|0\rangle$$所以无粒子的概率就是
$$\left|\langle0|T\left\{\exp\left[i\int d^4x\ j(x)\phi_I(x)\right]\right\}|0\rangle\right|^2$$

### (b)
$$T\left\{\exp\left[i\int d^4x\ j(x)\phi_I(x)\right]\right\}=1+i\int d^4x\ j(x)\phi_I(x)-\frac12\int d^4x\ d^4y\ T\{j(x)\phi_I(x)j(y)\phi_I(y)\}\\-\frac i6\int d^4x\ d^4y\ d^4z\ T\{j(x)\phi_I(x)j(y)\phi_I(y)j(z)\phi_I(z)\}+\mathcal O(j^4)$$注意$j^1$项和$j^3$项缩并不完全，夹在$\langle0|$和$|0\rangle$之间会变成零，故
$$\langle0|T\left\{\exp\left[i\int d^4x\ j(x)\phi_I(x)\right]\right\}|0\rangle=1-\frac12\int d^4x\ d^4y\ j(x)j(y)D_F(x-y)+\mathcal O(j^4)\\=1-\frac12\int d^4x\ d^4y\ \frac{d^4p}{(2\pi)^4}j(x)j(y)\frac{i}{p^2-m^2+i\epsilon}e^{-ip\cdot(x-y)}+\mathcal O(j^4)\\=1-\frac12\int\frac{d^4p}{(2\pi)^4}\frac{i}{p^2-m^2+i\epsilon}\tilde j(p)\tilde j^*(p)+\mathcal O(j^4)\\=1-\frac12\int\frac{d^3p}{(2\pi)^3}\ \frac{dE}{2\pi}\frac{i}{E^2-E_{\pmb p}^2+i\epsilon}|\tilde j(p)|^2+\mathcal O(j^4)$$积分对象的极点为$E_{\pmb p}-i\epsilon$和$-E_{\pmb p}+i\epsilon$，考虑对上半平面围道积分，得上式等于
$$1-\frac12\int\frac{d^3p}{(2\pi)^3}|\tilde j(p)|^2\frac{2\pi ii}{2\pi}\frac{1}{-2E_{\pmb p}+i\epsilon}+\mathcal O(j^4)\\=1-\frac12\int\frac{d^3p}{(2\pi)^3}\frac{1}{2E_{\pmb p}}|\tilde j(p)|^2+\mathcal O(j^4)$$故
$$P(0)=1-\langle N\rangle+\mathcal O(j^4)$$

### (c)
这一项的费曼图为单个传播子构成的图，而$j^{2n}$项的费曼图就是$n$条传播子构成的图，对称系数为$2^nn!$。于是
$$\langle0|T\left\{\exp\left[i\int d^4x\ j(x)\phi_I(x)\right]\right\}|0\rangle=\sum_{n=0}^\infty\frac{(-\langle N\rangle)^n}{2^nn!}=\exp(-\langle N\rangle/2)$$故$P(0)=\exp(-\langle N\rangle)$

### (d)
$$\langle\pmb k|T\left\{\exp\left[i\int d^4x\ j(x)\phi_I(x)\right]\right\}|0\rangle=i\int d^4x\ j(x)\langle\pmb k|\phi_I(x)|0\rangle+\mathcal O(j^3)\\=i\int d^4x\ j(x)e^{ik\cdot x}+\mathcal O(j^3)=i\tilde j(k)+\mathcal O(j^3)$$故概率为$$\frac{|\tilde j(k)|^2}{2E_{\pmb k}(2\pi)^3}d^3k+\mathcal O(j^4)$$现在注意到刚刚算的这项的费曼图就是单个外线，$j^{2n+1}$项的费曼图就是一条外线以及$n$个传播子构成的图，对称系数为$2^nn!$。于是
$$\langle\pmb k|T\left\{\exp\left[i\int d^4x\ j(x)\phi_I(x)\right]\right\}|0\rangle=\sum_{n=0}^\infty\frac{i(-\langle N\rangle)^n}{2^nn!}\tilde j(k)=i\tilde j(k)\exp(-\langle N\rangle/2)$$故概率为$$\frac{|\tilde j(k)|^2\exp(-\langle N\rangle)}{2E_{\pmb k}(2\pi)^3}d^3k$$

### (e)
$j^{2m+n}$项的费曼图就是$n$条外线以及$m$个传播子构成的图，对称系数为$2^mm!$。于是
$$\langle\pmb k^{(1)},...,\pmb k^{(n)}|U(+\infty,-\infty)|0\rangle=\sum_{m=0}^\infty\frac{i^n(-\langle N\rangle)^m}{2^mm!}\tilde j(k^{(1)})...\tilde j(k^{(n)})=i^n\tilde j(k^{(1)})...\tilde j(k^{(n)})\exp(-\langle N\rangle/2)$$故概率为$$\frac{|\tilde j(k^{(1)})...\tilde j(k^{(n)})|^2\exp(-\langle N\rangle)}{(2E_{\pmb k^{(1)}})...(2E_{\pmb k^{(n)}})(2\pi)^{3n}}d^3k^{(1)}...d^3k^{(n)}$$这里注意到$n$个粒子是同种粒子，故还要除以$n!$的交换粒子对称系数，于是最终概率为
$$\frac{1}{n!}\exp(-\langle N\rangle)\left[\int\frac{d^3k}{(2\pi)^3}\frac{|\tilde j(k)|^2}{2E_{\pmb k}}\right]^n=\frac{\lambda^n}{n!}\exp(-\lambda)$$

### (f)
$$\sum_{n=0}^\infty P(n)=\sum_{n=0}^\infty\frac{\lambda^n}{n!}\exp(-\lambda)=\exp(\lambda-\lambda)=1$$

$$\sum_{n=0}^\infty nP(n)=\exp(-\lambda)\sum_{n=0}\frac{\lambda^{n+1}}{n!}=\lambda\exp(\lambda-\lambda)=\lambda$$

$$\sum_{n=0}^\infty n^2P(n)=\exp(-\lambda)\sum_{n=0}\frac{(n+1)\lambda^{n+1}}{n!}=\lambda+\exp(-\lambda)\lambda^2\exp'(\lambda)=\lambda+\lambda^2$$故方差为$\lambda+\lambda^2-\lambda^2=\lambda$。

## 4.2
可以看出，单个结点的费曼规则为$2i\mu$，故$i\mathcal M=2i\mu+\mathcal O(\mu^2)$，从而根据(4.86)可知，如果$\pmb p_\Phi=0$，那么
$$d\Gamma=\frac{1}{2M}\frac{d^3p_1\ d^3p_2}{(2\pi)^6(2E_1)(2E_2)}(4\mu^2)(2\pi)^4\delta^{(3)}(\pmb p_1+\pmb p_2)\delta(M-E_1-E_2)$$再考虑到输出粒子的交换对称性，故
$$\Gamma\simeq\frac12\frac{1}{2M}(4\mu^2)\frac{1}{(2\pi)^2}\int d^3p_1\ d^3p_2\ \frac{1}{4E_1E_2}\delta^{(3)}(\pmb p_1+\pmb p_2)\delta(M-E_1-E_2)\\=\frac{\mu^2}{16\pi^2M}\int d^3p\ \frac{1}{E^2}\delta(M-2\sqrt{m^2+|\pmb p|^2})\\=\frac{\mu^2}{16\pi^2M}\int_0^{\infty}r^2dr\ \int_0^{2\pi}d\phi\ \int_0^\pi\sin\theta d\theta\ \frac{1}{m^2+r^2}\delta(M-2\sqrt{m^2+r^2})\\=\frac{\mu^2}{4\pi M}\int_0^\infty dr\ \frac{r^2}{m^2+r^2}\frac{\sqrt{m^2+r^2}}{2r}\delta(r-\sqrt{M^2/4-m^2})\\=\frac{\mu^2}{4\pi M}\frac{M^2/4-m^2}{M^2/4}\frac{M/2}{2\sqrt{M^2/4-m^2}}=\frac{\mu^2\sqrt{1-4m^2/M^2}}{8\pi M}$$于是
$$\tau\simeq\frac{8\pi M}{\mu^2\sqrt{1-4m^2/M^4}}$$

## 4.3
### (a)
当$x^0>y^0$：
$$[\Phi^{i+}(x),\Phi^{j-}(y)]=\delta^{ij}\int\frac{d^3p\ d^3q}{(2\pi)^6\sqrt{2E_{\pmb p}}\sqrt{2E_{\pmb q}}}(2\pi)^3\delta^{(3)}(\pmb p-\pmb q)e^{-ip\cdot x+iq\cdot y}=\delta^{ij}\int\frac{d^3p}{(2\pi)^32E_{\pmb p}}e^{-ip\cdot(x-y)}$$

当$y^0<x^0$：
$$[\Phi^{j+}(y),\Phi^{i-}(x)]=\delta^{ij}\int\frac{d^3p\ d^3q}{(2\pi)^6\sqrt{2E_{\pmb p}}\sqrt{2E_{\pmb q}}}(2\pi)^3\delta^{(3)}(\pmb p-\pmb q)e^{-ip\cdot y+iq\cdot x}=\delta^{ij}\int\frac{d^3p}{(2\pi)^32E_{\pmb p}}e^{-ip\cdot(y-x)}$$故$\Phi^i(x)$和$\Phi^j(y)$缩并为$\delta^{ij}D_F(x-y)$。

相互作用项为$\frac{\lambda}{4}(\Phi^i\Phi^i)^2$，故$$\langle0|T\left\{\Phi^i(x_1)\Phi^j(x_2)\Phi^k(x_3)\Phi^l(x_4)\left(\frac{-i\lambda}{4}\right)\int d^4z\ \Phi^s(z)\Phi^s(z)\Phi^r(z)\Phi^r(z)\right\}|0\rangle$$中$\frac{-i\lambda}4(\Phi^i\Phi^i)^2$和左侧四项缩并会形成$\frac{-i\lambda}{4}(8\delta^{ij}\delta^{kl}+8\delta^{ik}\delta^{jl}+8\delta^{il}\delta^{jk})=-2i\lambda(\delta^{ij}\delta^{kl}+\delta^{ik}\delta^{jl}+\delta^{il}\delta^{jk})$。
①对于$\Phi^1\Phi^2\to\Phi^1\Phi^2$，
$$i\mathcal M_{\Phi^1\Phi^2\to\Phi^1\Phi^2}\simeq-2i\lambda(\delta^{12}\delta^{12}+\delta^{11}\delta^{22}+\delta^{12}\delta^{12})=-2i\lambda$$根据(4.85)可知
$$\left(\frac{d\sigma_{\Phi^1\Phi^2\to\Phi^1\Phi^2}}{d\Omega}\right)_{\rm CM}\simeq\frac{4\lambda^2}{64\pi^2E_{\rm cm}^2}=\frac{\lambda^2}{16\pi^2E_{\rm cm}^2}$$
②对于$\Phi^1\Phi^1\to\Phi^2\Phi^2$，
$$i\mathcal M_{\Phi^1\Phi^1\to\Phi^2\Phi^2}\simeq-2i\lambda(\delta^{11}\delta^{11}+\delta^{12}\delta^{12}+\delta^{12}\delta^{12})=-2i\lambda$$根据(4.85)可知
$$\left(\frac{d\sigma_{\Phi^1\Phi^1\to\Phi^2\Phi^2}}{d\Omega}\right)_{\rm CM}\simeq\frac{4\lambda^2}{64\pi^2E_{\rm cm}^2}=\frac{\lambda^2}{16\pi^2E_{\rm cm}^2}$$
③对于$\Phi^1\Phi^1\to\Phi^1\Phi^1$，
$$i\mathcal M_{\Phi^1\Phi^1\to\Phi^1\Phi^1}\simeq-2i\lambda(\delta^{11}\delta^{11}+\delta^{11}\delta^{11}+\delta^{11}\delta^{11})=-6i\lambda$$根据(4.85)可知
$$\left(\frac{d\sigma_{\Phi^1\Phi^1\to\Phi^1\Phi^1}}{d\Omega}\right)_{\rm CM}\simeq\frac{36\lambda^2}{64\pi^2E_{\rm cm}^2}=\frac{9\lambda^2}{16\pi^2E_{\rm cm}^2}$$

### (b)
先给出$v$，注意$V=-\frac12\mu^2(\pi^i\pi^i+(v+\sigma)^2)+\frac\lambda4(\pi^i\pi^i+(v+\sigma)^2)^2$所以要想在$\pmb\pi=0,\sigma=0$时取得最小值，则$\frac{\partial V}{\partial v}\bigg|_{\pmb\pi=0,\sigma=0}=0$，也就是$-\frac12\mu^2\cdot2v+\frac\lambda4\cdot4v^3=0$，即$v=\pm\mu/\sqrt{\lambda}$，这里取$v>0$的选项，故$v=\mu/\sqrt\lambda$。于是（注意$\mathcal H$的前两项形式还是一样，因为这只是个平移变换）
$$V=-\frac12\mu^2(\pi^i\pi^i+\sigma\sigma+2\mu\sigma/\sqrt\lambda+\mu^2/\lambda)+\frac\lambda4(\pi^i\pi^i+\sigma\sigma+2\mu\sigma/\sqrt\lambda+\mu^2/\lambda)^2\\=-\frac12\mu^2\pi^i\pi^i-\frac12\mu^2\sigma\sigma-\mu^3\sigma/\sqrt\lambda-\frac12\mu^2/\lambda+\frac\lambda4(\pi^i\pi^i)^2+\frac\lambda4(\sigma\sigma)^2+\mu^2\sigma\sigma+\frac14\mu^4/\lambda\\+\frac\lambda2\pi^i\pi^i\sigma\sigma+\sqrt\lambda\mu\sigma\sigma\sigma+\sqrt\lambda\mu\pi^i\pi^i\sigma+\frac12\mu^2\pi^i\pi^i+\frac12\mu^2\sigma\sigma+\mu^3\sigma/\sqrt\lambda\\=\mu^2\sigma^2+\frac\lambda4(\pmb\pi^2)^2+\frac\lambda4\sigma^4+\frac\lambda2\pmb\pi^2\sigma^2+\sqrt\lambda\mu\sigma^3+\sqrt\lambda\mu\pmb\pi^2\sigma-\frac14\mu^2/\lambda$$故$\sigma$的传播子为
$$\frac{i}{p^2-2\mu^2+i\epsilon}$$而$\pi$的费曼传播子为
$$\frac{i}{p^2+i\epsilon}$$四个$\sigma$的交点为$-6i\lambda$，$\pi^i,\pi^j,\pi^k,\pi^l$的交点为$-2i\lambda(\delta^{ij}\delta^{kl}+\delta^{ik}\delta^{jl}+\delta^{il}\delta^{jk})$，两个$\sigma$和$\pi^i,\pi^j$的交点为$-2i\lambda\delta^{ij}$，三个$\sigma$的交点为$-6i\sqrt\lambda\mu$，$\sigma$和$\pi^i,\pi^j$的交点为$-2i\sqrt\lambda\mu\delta^{ij}$

### (c)
根据上一问可知，这样的过程最低阶到$\lambda^1$，而只能是一个$\pi\pi\pi\pi$交点，或者是两个$\pi\pi\sigma$交点，故实际上就是题干中的四张图。按照时间从下往上发展的方式理解四张图，于是四张图对应的幅分别为：
$$i\mathcal M_1=(-2i\sqrt\lambda\mu)^2\delta^{ij}\delta^{kl}\frac{i}{(p_1+p_2)^2-2\mu^2+i\epsilon}=-4i\frac{\lambda\mu^2\delta^{ij}\delta^{kl}}{(p_1+p_2)^2-2\mu^2+i\epsilon}$$

$$i\mathcal M_2=(-2i\sqrt\lambda\mu)^2\delta^{ik}\delta^{jl}\frac{i}{(p_1-p_3)^2-2\mu^2+i\epsilon}=-4i\frac{\lambda\mu^2\delta^{ik}\delta^{jl}}{(p_1-p_3)^2-2\mu^2+i\epsilon}$$

$$i\mathcal M_3=(-2i\sqrt\lambda\mu)^2\delta^{il}\delta^{jk}\frac{i}{(p_1-p_4)^2-2\mu^2+i\epsilon}=-4i\frac{\lambda\mu^2\delta^{il}\delta^{jk}}{(p_1-p_4)^2-2\mu^2+i\epsilon}$$

$$i\mathcal M_4=-2i\lambda(\delta^{ij}\delta^{kl}+\delta^{ik}\delta^{jl}+\delta^{il}\delta^{jk})$$

对于$\pmb p_i=0$的情况，得
$$i(\mathcal M_1+\mathcal M_2+\mathcal M_3+\mathcal M_4)=-4i\frac{\lambda\mu^2(\delta^{ij}\delta^{kl}+\delta^{ik}\delta^{jl}+\delta^{il}\delta^{jk})}{-2\mu^2}-2i\lambda(\delta^{ij}\delta^{kl}+\delta^{ik}\delta^{jl}+\delta^{il}\delta^{jk})=0$$

对于$N=2$的情况，得
$$i(\mathcal M_1+\mathcal M_2+\mathcal M_3+\mathcal M_4)\\=-4i\lambda\mu^2\left(\frac{1}{(p_1+p_2)^2-2\mu^2}+\frac{1}{(p_1-p_3)^2-2\mu^2}+\frac{1}{(p_1-p_4)^2-2\mu^2}\right)-6i\lambda\\=-4i\lambda\mu^2\left(\frac{1}{2p_1p_2-2\mu^2}+\frac{1}{-2p_1p_3-2\mu^2}+\frac{1}{-2p_1p_4-2\mu^2}\right)-6i\lambda\\=-2i\lambda\left(\frac{2\mu^2}{2p_1p_2-2\mu^2}+\frac{2\mu^2}{-2p_1p_3-2\mu^2}+\frac{2\mu^2}{-2p_1p_4-2\mu^2}\right)-6i\lambda\\=2i\lambda\left(3+\frac{p_1p_2-p_1p_3-p_1p_4}{\mu^2}+\mathcal O(p^4)\right)-6i\lambda\\=(2i\lambda/\mu^2)(p_1p_2-p_1p_3-p_1p_4)+\mathcal O(p^4)$$

而$p_1p_2-p_1p_3-p_1p_4=p_1(p_2-p_1-p_2)=-p_1^2=0$

### (d)
$V+\Delta V=-\frac12\mu^2(\pi^i\pi^i+(v+\sigma)^2)+\frac\lambda4(\pi^i\pi^i+(v+\sigma)^2)^2-a(v+\sigma)$故$\lambda v^3-\mu^2v-a=0$，考虑设$$v=\mu/\sqrt\lambda+\chi a+\mathcal O(a^2)$$那么
$$\lambda(\mu^3\lambda^{-3/2}+3\chi a\mu^2\lambda^{-1})-\mu^2(\mu\lambda^{-1/2}+\chi a)-a=0$$故
$$\chi=1/2\mu^2$$故
$$v=\mu/\sqrt\lambda+\frac{a}{2\mu^2}+\mathcal O(a^2)$$
于是$$V+\Delta V=-\frac12\mu^2\left(\pi^i\pi^i+\left(\mu/\sqrt\lambda+a/2\mu^2+\sigma+\mathcal O(a^2)\right)^2\right)\\+\frac{\lambda}{4}\left(\pi^i\pi^i+\left(\mu/\sqrt\lambda+a/2\mu^2+\sigma+\mathcal O(a^2)\right)^2\right)^2\\-a\left(\mu/\sqrt\lambda+a/2\mu^2+\sigma+\mathcal O(a^2)\right)\\=\mu^2\sigma^2+\frac\lambda4(\pmb\pi^2)^2+\frac\lambda4\sigma^4+\frac\lambda2\pmb\pi^2\sigma^2+\sqrt\lambda\mu\sigma^3+\sqrt\lambda\mu\pmb\pi^2\sigma\\-\frac12\sigma a+\frac12\pmb\pi^2a\sqrt \lambda/\mu+\frac12\pmb\pi^2a\sigma\lambda/\mu^2+\frac32a\sigma+\frac32\sqrt\lambda a\sigma^2/\mu+\frac12\lambda a\sigma^3/\mu^2-a\sigma+\mathcal O(a^2)+{\rm const}$$故如果精确到$\mathcal O(a)$，在原先理论的基础上做出的修改为
$\sigma$传播子改为
$$\frac{i}{p^2-2\mu^2-3\sqrt\lambda a/\mu+i\epsilon}$$

$\pi$传播子改为
$$\frac{i}{p^2-a\sqrt\lambda/\mu+i\epsilon}$$

$\pi^i\pi^j\sigma$交点改为
$$-2i\sqrt\lambda\mu\delta^{ij}-ia\lambda\mu^{-2}\delta^{ij}$$

$\sigma^3$交点改为
$$-6i\sqrt\lambda\mu-3ia\lambda\mu^{-2}$$

故在$\pmb p_i=0$时，有
$$i(\mathcal M_1+\mathcal M_2+\mathcal M_3+\mathcal M_4)\\=i(-2i\sqrt\lambda\mu-ia\lambda\mu^{-2})^2\left(\frac{\delta^{ij}\delta^{kl}}{a\sqrt\lambda/\mu-2\mu^2+i\epsilon}+\frac{\delta^{ik}\delta^{jl}+\delta^{il}\delta^{jk}}{-2\mu^2-3\sqrt\lambda a/\mu+i\epsilon}\right)\\-2i\lambda(\delta^{ij}\delta^{kl}+\delta^{ik}\delta^{jl}+\delta^{il}\delta^{jk})\\\sim a$$

## 4.4
### (a)
$$\langle\pmb p',s'|iT|\pmb p,s\rangle\simeq\left(\langle\pmb p',s'|(-i)\int dt\ H_I(t)|\pmb p,s\rangle\right)_{\rm fully\ connected}\\=\left(\langle\pmb p',s'|(-i)\int d^4x\ e\bar\psi(x)\gamma^\mu\psi(x)A_\mu(x)|\pmb p,s\rangle\right)_{\rm fully\ connected}\\=(-ie)\int d^4x\ A_\mu(x)e^{ip'\cdot x}e^{-ip\cdot x}\bar u^{s'}(p')\gamma^\mu u^s(p)\\=-ie\widetilde A_\mu(p'-p)\bar u^{s'}(p')\gamma^\mu u^s(p)$$

### (b)
本问不考虑自旋
仿(4.68)可认为初态为
$$|\phi\rangle_{\rm in}=\int\frac{d^3k}{(2\pi)^3}\frac{\phi(\pmb k)e^{-i\pmb b\cdot\pmb k}}{\sqrt{2E_{\pmb k}}}|\pmb k\rangle_{\rm in}$$

仿照(4.74)可知
$$\mathcal P(\pmb k\to \pmb p)=\frac{d^3p}{(2\pi)^3}\frac{1}{2E_{\pmb p}}|{}_{\rm out}\langle\pmb  p|\pmb k\rangle_{\rm in}|^2$$

仿照(4.75)可知
$$\sigma=\int d^2b\ \mathcal P(\pmb b)$$

三者结合可知
$$d\sigma=\frac{d^3p}{(2\pi)^3}\frac{1}{2E_{\pmb p}}\int d^2b\ \frac{d^3k}{(2\pi)^3}\frac{\phi(\pmb k)}{\sqrt{2E_{\pmb k}}}\frac{d^3k'}{(2\pi)^3}\frac{\phi^*(\pmb k')}{\sqrt{2E_{\pmb k'}}}\\e^{i\pmb b\cdot(\pmb k'-\pmb k)}({}_{\rm out}\langle\pmb p|\pmb k\rangle_{\rm in})({}_{\rm out}\langle\pmb p|\pmb k'\rangle_{\rm in})^*\\=\frac{d^3p}{(2\pi)^3}\frac{1}{2E_{\pmb p}}\int d^2b\ \frac{d^3k}{(2\pi)^3}\frac{\phi(\pmb k)}{\sqrt{2E_{\pmb k}}}\frac{d^3k'}{(2\pi)^3}\frac{\phi^*(\pmb k')}{\sqrt{2E_{\pmb k'}}}\\e^{i\pmb b\cdot(\pmb k'-\pmb k)}(i\mathcal M(k\to p)(2\pi)\delta(E_{\pmb k}-E_{\pmb p}))(i\mathcal M(k'\to p)(2\pi)\delta(E_{\pmb k'}-E_{\pmb p}))^*\\=\frac{d^3p}{(2\pi)^3}\frac{1}{2E_{\pmb p}}\int\frac{d^3k}{(2\pi)^3}\frac{\phi(\pmb k)}{\sqrt{2E_{\pmb k}}}\frac{d^3k'}{(2\pi)^3}\frac{\phi^*(\pmb k')}{\sqrt{2E_{\pmb k'}}}\\(2\pi)^2\delta^{(2)}(k^\perp-k'^\perp)(i\mathcal M(k\to p)(2\pi)\delta(E_{\pmb k}-E_{\pmb p}))(i\mathcal M(k'\to p)(2\pi)\delta(E_{\pmb k'}-E_{\pmb p}))^*$$接着$$\delta(E_{\pmb k'}-E_{\pmb p})=\delta(\sqrt{k^{z2}+k'^{\perp2}+m^2}-E_{\pmb p})\\=\frac{E_{\pmb p}}{\sqrt{E_{\pmb p}^2-m^2-k'^{\perp2}}}\delta\left(k'^z-\sqrt{E_{\pmb p}^2-m^2-k'^{\perp2}}\right)-\frac{E_{\pmb p}}{\sqrt{E_{\pmb p}^2-m^2-k'^{\perp2}}}\delta\left(k'^z+\sqrt{E_{\pmb p}^2-m^2-k'^{\perp2}}\right)$$故可知前式等于（用$\pmb k^r$表示$(k^x,k^y,-k^z)$）
$$\frac{d^3p}{(2\pi)^3}\frac{1}{2E_{\pmb p}}\int\frac{d^3k}{(2\pi)^3}\frac{\phi(\pmb k)}{2E_{\pmb k}}\delta(E_{\pmb k}-E_{\pmb p})\frac{E_{\pmb p}}{k^z}(2\pi)\left(\phi^*(\pmb k)|\mathcal M(k\to p)|^2-\phi^*(\pmb k^r)\mathcal M(k\to p)\mathcal M^*(k^r\to p)\right)$$注意对于我们考虑的散射过程，$\phi(\pmb k)\phi^*(\pmb k^r)=0$，故上式等于
$$\frac{d^3p}{(2\pi)^3}\frac{1}{2E_{\pmb p}}\int\frac{d^3k}{(2\pi)^3}\frac{|\phi(\pmb k)|^2|\mathcal M(k\to p)|^2}{2E_{\pmb k}}\frac{1}{v^z}(2\pi)\delta(E_{\pmb p}-E_{\pmb k})$$由于$|\phi(\pmb k)|^2$集中在$\pmb k=\pmb p_i$附近，且$p_i^{\perp}=0,p_i^z>0$，故上式等于
$$\frac{d^3p_f}{(2\pi)^3}\frac{1}{2E_f}\frac{|\mathcal M(p_i\to p_f)|^2}{2E_i}\frac{1}{v}(2\pi)\delta(E_f-E_i)\int\frac{d^3k}{(2\pi)^3}|\phi(\pmb k)|^2\\=\frac{d^3p_f}{(2\pi)^3}\frac{1}{2E_f}\frac{|\mathcal M(p_i\to p_f)|^2}{2E_i}\frac{1}{v}(2\pi)\delta(E_f-E_i)$$

注意$d^3p=|\pmb p|^2d|\pmb p|\ d\Omega$，而$\delta(E_{\pmb p}-E_{\pmb k})=\frac{1}{v}\delta(|\pmb p|-|\pmb k|)$故
$$\frac{d\sigma}{d\Omega}=\frac{1}{4(2\pi)^2}|\mathcal M(p_i\to p_f)|^2$$

### (c)
$$\widetilde A^0(p)=(2\pi)\delta(p^0)\int d^3x\ A^0(x)e^{-i\pmb p\cdot \pmb x}\\=(2\pi)\delta(p^0)\int_0^\infty r^2dr\ \int_0^\pi\sin\theta d\theta\ \int_0^{2\pi}d\phi\ \frac{Ze}{4\pi r}e^{-i|\pmb p|r\cos\theta}\\=(2\pi)\delta(p^0)\frac{Ze}{2}\int_0^\infty rdr\int_{-1}^1 du\ e^{-i|\pmb p|ru}\\=(2\pi)\delta(p^0)\frac{Ze}{2}\int_0^\infty dr\ \frac{2\sin(|\pmb p|r)}{|\pmb p|}\\=(2\pi)\delta(p^0)\frac{Ze}{2}\lim_{m\to0^+}\int_0^\infty dr\ \frac{2\sin(|\pmb p|r)e^{-mr}}{|\pmb p|}\\=(2\pi)\delta(p^0)\frac{Ze}{|\pmb p|^2}$$

接着
$$|\mathcal M(p_i\to p_f)|^2=e^2\widetilde A_\mu(\pmb p_f-\pmb p_i)\widetilde A_\nu(\pmb p_f-\pmb p_i)\bar u^{s_f}(p_f)\gamma^\mu u^{s_i}(p_i)\bar u^{s_i}(p_i)\gamma^\nu u^{s_f}(p_f)\\=Z^2e^4\frac{1}{|\pmb p_f-\pmb p_i|^4}\bar u^{s_f}(p_f)\gamma^0u^{s_i}(p_i)\bar u^{s_i}(p_i)\gamma^0u^{s_f}(p_f)$$故
$$\frac12\sum_{s_i,s_f}|\mathcal M(p_i\to p_f)|^2=\frac{Z^2e^4}{2|\pmb p_f-\pmb p_i|^4}\sum_{s_f}{\rm tr}[u^{s_f}(p_f)\bar u^{s_f}(p_f)\gamma^0(\not p_i+m)\gamma^0]\\=\frac{Z^2e^4}{2|\pmb p_f-\pmb p_i|^4}{\rm tr}[(\not p_f+m)\gamma^0(\not p_i+m)\gamma^0]\\=\frac{Z^2e^4}{2|\pmb p_f-\pmb p_i|^4}(p_{f\mu}p_{i\nu}4(g^{\mu0}g^{\nu0}-g^{\mu\nu}g^{00}+g^{\mu0}g^{\nu0})+4m^2g^{00})\\=\frac{Z^2e^4}{2|\pmb p_f-\pmb p_i|^4}(8E^2-4|\pmb p|^2+4|\pmb p|^2\cos\theta)\\=\frac{Z^2e^4(8E^2-8|\pmb p|^2\sin^2(\theta/2))}{32|\pmb p|^4\sin^4(\theta/2)}\\=\frac{Z^2e^4(1-v^2\sin^2(\theta/2))}{4|\pmb p|^2v^2\sin^4(\theta/2)}$$

故考虑到自旋之后
$$\frac{d\sigma}{d\Omega}=\frac{Z^2e^4(1-v^2\sin^2(\theta/2))}{64\pi^2|\pmb p|^2v^2\sin^4(\theta/2)}=\frac{Z^2\alpha^2(1-v^2\sin^2(\theta/2))}{4|\pmb p|^2v^2\sin^4(\theta/2)}$$对于$v$远小于$1$的情况
$$\frac{d\sigma}{d\Omega}=\frac{Z^2\alpha^2}{4m^2v^4\sin^4(\theta/2)}$$