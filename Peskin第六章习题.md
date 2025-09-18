# Peskin第六章习题

## 6.1
本题意思是说不考虑电子节点的修正，单考虑质子节点的修正。于是
$$i\mathcal M(e^-(k)p(p)\to e^-(k')p(p'))\\=\bar u_e(k')(-ie\gamma^\mu)u_e(k)\frac{-ig_{\mu\nu}}{t}\bar u_p(p')\left[ie\gamma^\nu F_1(t)+ie\frac{i\sigma^{\nu\rho}q_\rho}{2m_p}F_2(t)\right]u_p(p)\\=-\frac{ie^2}{t}\bar u_e(k')\gamma^\mu u_e(k)\bar u_p(p')\left[\gamma_\mu(F_1(t)+F_2(t))-\frac{p'_\mu+p_\mu}{2m_p}F_2(t)\right]u_p(p)$$

第二个等号使用了习题3.2的结论

从而（由于$E\gg m_e,m_p\gg m_e$，故忽略$m_e$）$$\frac14\sum_{\rm spins}|\mathcal M|^2=\frac14\sum_{\rm spins}\frac{e^4}{t^2}{\rm tr}\left[\gamma^\mu u_e(k)\bar u_e(k)\gamma^\nu u_e(k')\bar u_e(k')\right]\times\\{\rm tr}\left[\left(\gamma_\mu (F_1+F_2)-\frac{p_\mu+p'_\mu}{2m}F_2\right)u_p(p)\bar u_p(p)\left(\gamma_\nu(F_1+F_2)-\frac{p_\nu+p'_\nu}{2m}F_2\right)u_p(p')\bar u_p(p')\right]\\=\frac{e^4}{4t^2}{\rm tr}\left[\gamma^\mu\not k\gamma^\nu\not k'\right]{\rm tr}\left[((F_1+F_2)\gamma_\mu-(p_\mu+p'_\mu)F_2/2m)(\not p+m)\\((F_1+F_2)\gamma_\nu-(p_\nu+p'_\nu)F_2/2m)(\not p'+m)\right]\\=\frac{e^4(F_1+F_2)^2}{4t^2}{\rm tr}\left[\gamma^\mu\not k\gamma^\nu\not k'\right]{\rm tr}\left[\gamma_\mu\not p\gamma_\nu\not p'\right]+\frac{e^4m^2(F_1+F_2)^2}{4t^2}{\rm tr}\left[\gamma^\mu\not k\gamma^\nu\not k'\right]{\rm tr}\left[\gamma_\mu\gamma_\nu\right]\\-\frac{e^4(F_1+F_2)F_2}{8t^2}{\rm tr}\left[\gamma^\mu\not k(\not p+\not p')\not k'\right]{\rm tr}\left[\gamma_\mu\not p\right]-\frac{e^4(F_1+F_2)F_2}{8t^2}{\rm tr}\left[\gamma^\mu\not k(\not p+\not p')\not k'\right]{\rm tr}\left[\gamma_\mu\not p'\right]\\-\frac{e^4(F_1+F_2)F_2}{8t^2}{\rm tr}\left[(\not p+\not p')\not k\gamma^\nu\not k'\right]{\rm tr}\left[\not p\gamma_\nu\right]-\frac{e^4(F_1+F_2)F_2}{8t^2}{\rm tr}\left[(\not p+\not p')\not k\gamma^\nu\not k'\right]{\rm tr}\left[\gamma_\nu\not p'\right]\\+\frac{e^4F_2^2}{16m^2t^2}{\rm tr}\left[(\not p+\not p')\not k(\not p+\not p')\not k'\right]{\rm tr}[\not p\not p']+\frac{e^4F_2^2}{16t^2}{\rm tr}\left[(\not p+\not p')\not k(\not p+\not p')\not k'\right]{\rm tr}\left[\pmb1\right]\\=\frac{8e^4(F_1+F_2)^2}{t^2}\left[(k\cdot p)(k'\cdot p')+(k\cdot p')(k'\cdot p)\right]-\frac{8e^4m^2(F_1+F_2)^2}{t^2}k\cdot k'\\-\frac{4e^4(F_1+F_2)F_2}{t^2}(2(p+p')\cdot k(p+p')\cdot k'-(p+p')\cdot (p+p')k\cdot k')\\+\frac{e^4F_2^2}{m^2t^2}(2(p+p')\cdot k(p+p')\cdot k'-(p+p')\cdot(p+p')k\cdot k')(p\cdot p'+m^2)\\=\frac{2e^4(F_1+F_2)^2}{t^2}\left[(s-m^2)^2+(m^2-u)^2\right]+\frac{4e^4m^2(F_1+F_2)^2}{t}\\-\frac{2e^4(F_1+F_2)F_2}{t^2}\left[(s-u)^2+(4m^2-t)t\right]+\frac{e^4F_2^2}{4m^2t^2}\left[(s-u)^2+(4m^2-t)t\right] (4m^2-t)$$

现在考虑
$$k=(E,0,0,E),k'=(E',E'\sin\theta,0,E'\cos\theta)$$

$$p=(m,0,0,0),p'=(E+m-E',-E'\sin\theta,0,E-E'\cos\theta)$$

根据$$(E+m-E')^2-E'^2\sin^2\theta-(E-E'\cos\theta)^2=m^2$$

可知$$E'=\frac{E m}{m+2E\sin^2[\theta/2]}$$

这时有$$s=m^2+2Em,t=-\frac{4E^2m\sin^2[\theta/2]}{m+2E\sin^2[\theta/2]},u=m^2-\frac{2Em^2}{m+2E\sin^2[\theta/2]}$$

于是$$\frac14\sum_{\rm spins}|\mathcal M|^2=\frac{e^4}{E^2}\left(2E^2(F_1+F_2)^2-E^2F_2^2-2EmF_1^2\\+(E^2F_2^2+2EmF_1^2-m^2F_1^2)\csc^2[\theta/2]+F_1^2m^2\csc^4[\theta/2]\right)$$

接着，根据(4.79)可知，$$\frac{d\sigma}{d\cos\theta}=\frac{1}{4Em}\frac{1}{(2\pi)^2}\int_0^\infty |\pmb k'|^2d|\pmb k'|\int_0^{2\pi}d\phi_{k'}\frac{1}{2|\pmb k'|}\int d^3p'\frac{1}{2\sqrt{|\pmb p'|^2+m^2}}\\\delta\left(\sqrt{|\pmb p'|^2+m^2}+|\pmb k'|-E-m\right)\delta(|\pmb k'|\sin\theta_{k'}\cos\phi_{k'}+p'_x)\\\delta(|\pmb k'|\sin\theta_{k'}\sin\phi_{k'}+p'_y)\delta(|\pmb k'|\cos\theta_{k'}+p'_z-E)\frac14\sum_{\rm spins}|\mathcal M|^2\\=\frac{1}{4Em}\frac{1}{2\pi}\frac{E'}{2}\frac{1}{2(E+m-E')}\frac{1}{1+\frac{\cos[\theta] (E'\cos[\theta]-E)+E'\sin^2[\theta]}{E+m-E'}}\frac{1}{4}\sum_{\rm spins}|\mathcal M|^2\\=\frac{e^4(2E^2(F_1+F_2)^2+(\csc^2[\theta/2]-1)(m^2F_1^2\csc^2[\theta/2]+2Em F_1^2+E^2F_2^2))}{32E^2\pi(m+2E\sin^2[\theta/2])^2}\\=\frac{\pi\alpha^2\left[\left(F_1^2-\frac{q^2}{4m^2}F_2^2\right)\cos^2[\theta/2]-\frac{q^2}{2m^2}(F_1+F_2)^2\sin^2[\theta/2]\right]}{2E^2\left[1+\frac{2E}{m}\sin^2[\theta/2]\right]\sin^4[\theta/2]}$$

## 6.2
本题忽略电子质量
### (a)
首先根据瓦尔德恒等式可知$\bar u(p')\gamma^\mu u(p)q_\mu=0$，故
$$0=\bar u(p')\gamma^\mu u(p)q_\mu=Aq^2+Bq\cdot\tilde q\simeq-4EE'\sin^2[\theta/2]A+Bq\cdot\tilde q$$

再注意到$q\cdot\tilde q$关于$\theta$是零阶的，故$B$关于$\theta$最大是二阶的。

### (b)
设$p'=(E',E'\sin\theta,0,E'\cos\theta)$，于是$q=(E-E',-E'\sin\theta,0,E-E'\cos\theta)$，于是$$\pmb\epsilon_1=\frac{1}{\sqrt{E^2+E'^2-2EE'\cos\theta}}(E-E'\cos\theta,0,E'\sin\theta),\pmb\epsilon_2=(0,1,0)$$

这时（这里正负号是指螺度）$$u^+(p)=\left[\begin{matrix}0\\0\\\sqrt{2E}\\0\end{matrix}\right],u^-(p)=\left[\begin{matrix}0\\\sqrt{2E}\\0\\0\end{matrix}\right],u^+(p')=\left[\begin{matrix}0\\0\\\cos[\theta/2]\sqrt{2E'}\\\sin[\theta/2]\sqrt{2E'}\end{matrix}\right],u^-(p')=\left[\begin{matrix}-\sin[\theta/2]\sqrt{2E'}\\\cos[\theta/2]\sqrt{2E'}\\0\\0\end{matrix}\right]$$故得表（只保留到$\theta$的一阶，螺度正负号是先in再out）
|$\epsilon$下标\螺度|$++$|$+-$|$-+$|$--$|
|-|-|-|-|-|
|$1$|$\frac{\theta\sqrt{EE'}(E+E')}{|E-E'|}$|$0$|$0$|$\frac{\theta\sqrt{EE'}(E+E')}{|E-E'|}$|
|$2$|$i\theta\sqrt{EE'}$|$0$|$0$|$-i\theta\sqrt{EE'}$|

### (c)
根据上一题可知$C^{++}=C^{--}=-\frac{\theta\sqrt{EE'}(E+E')}{|E-E'|}$以及$D^{++}=-i\theta\sqrt{EE'},D^{--}=i\theta\sqrt{EE'}$故
$$\mathcal M^{++}=-\frac{e}{t}\theta\sqrt{EE'}\left(-\frac{E+E'}{|E-E'|}\epsilon_{1\mu}-i\epsilon_{2\mu}\right)\widehat{\mathcal M}^\mu$$

$$\mathcal M^{--}=-\frac{e}{t}\theta\sqrt{EE'}\left(-\frac{E+E'}{|E-E'|}\epsilon_{1\mu}+i\epsilon_{2\mu}\right)\widehat{\mathcal M}^\mu$$

故
$$\frac12\sum_{\rm spins}|\mathcal M|^2=\frac{e^2\theta^2EE'}{2t^2}\left(\left(-\frac{E+E'}{|E-E'|}\epsilon_{1\mu}-i\epsilon_{2\mu}\right)\left(-\frac{E+E'}{|E-E'|}\epsilon_{1\nu}+i\epsilon_{2\nu}\right)\widehat{\mathcal M}^\mu\widehat{\mathcal M}^{\nu*}\\+\left(-\frac{E+E'}{|E-E'|}\epsilon_{1\mu}+i\epsilon_{2\mu}\right)\left(-\frac{E+E'}{|E-E'|}\epsilon_{1\nu}-i\epsilon_{2\nu}\right)\widehat{\mathcal M}^\mu\widehat{\mathcal M}^{\nu*}\right)\\=\frac{e^2\theta^2EE'}{t^2}\widehat{\mathcal M}^\mu\widehat{\mathcal M}^{\nu*}\left(\frac{(E+E')^2}{(E-E')^2}\epsilon_{1\mu}\epsilon_{1\nu}+\epsilon_{2\mu}\epsilon_{2\nu}\right)$$

至于散射截面，这里考虑采取实验室参考系，也就是说被轰击物初始静止，且被轰击物的质量设为$M$，于是
$$\sigma=\frac{1}{4EM}\int\frac{d^3p'}{(2\pi)^3}\frac{1}{2E'}\left(\prod_{{\rm other\ out}}\frac{d^3p_f}{(2\pi)^3}\frac{1}{2E_f}\right)(2\pi)^4\frac{e^2\theta^2EE'}{t^2}\times\\\widehat{\mathcal M}^\mu\widehat{\mathcal M}^{\nu*}\left(\frac{(E+E')^2}{(E-E')^2}\epsilon_{1\mu}\epsilon_{1\nu}+\epsilon_{2\mu}\epsilon_{2\nu}\right)\delta\left(E+M-E'-\sum_{\rm other\ out}E_f\right)\delta^{(3)}\left(\pmb q-\sum_{\rm other\ out}\pmb p_f\right)\\=\frac{\pi e^2}{4E^2M}\int_0^\infty dE'\int_0\frac{\theta^2\sin\theta}{4(\cos\theta-1)^2}\ d\theta\int_0^{2\pi}d\phi\left(\int\prod_{\rm other\ out}\frac{d^3p_f}{(2\pi)^3}\frac{1}{2E_f}\right)\times\\\widehat{\mathcal M}^\mu\widehat{\mathcal M}^{\nu*}\left(\frac{(E+E')^2}{(E-E')^2}\epsilon_{1\mu}\epsilon_{1\nu}+\epsilon_{2\mu}\epsilon_{2\nu}\right)\delta\left(E+M-E'-\sum_{\rm other\ out}E_f\right)\delta^{(3)}\left(\pmb q-\sum_{\rm other\ out}\pmb p_f\right)$$

注意只考虑对$\theta$最低阶的项，所以只考虑$\widehat{\mathcal M}^\mu(\theta=0)$，且可以认为$\epsilon_1^\mu=(0,\cos\phi,\sin\phi,0),\epsilon_2^\mu=(0,-\sin\phi,\cos\phi,0)$这就意味着（$K:=E-E'$）
$$\sigma=\frac{\pi^2e^2}{2E^2M}\int_0^E dK\int_0\frac{d\theta}{\theta}\left(\int\prod_{\rm other\ out}\frac{d^3p_f}{(2\pi)^3}\frac{1}{2E_f}\right)\left(\left|\widehat{\mathcal M}^1\right|^2+\left|\widehat{\mathcal M}^2\right|^2\right)\frac{E^2+(E-K)^2}{K^2}\times\\\delta\left(K+M-\sum_{\rm other\ out}E_f\right)\delta^{(3)}\left(\pmb q-\sum_{\rm other\ out}\pmb p_f\right)$$

### (d)
这时$$q^2\simeq-EE'\theta^2+(2-E/E'-E'/E)m^2$$

注意上一问中的积分$\frac{\theta^2\sin\theta}{4E^2E'^2(\cos\theta-1)^2}d\theta$会变为$$\frac{\theta^2\sin\theta}{E^2E'^2(\theta^2+(1/E+1/E')^2m^2)^2}d\theta$$积分后对数级项为
$$-\frac{1}{2E^2E'^2}\log[m^2(1/E+1/E')^2]$$那么也就是说，要将上一问中的$\int_0\frac{d\theta}{\theta}$换为$\log(s/m^2)/2$

### (e)
根据上一问，得
$$\sigma=\log(s/m^2)\frac{\pi^2e^2}{4EM}\int_0^1\frac{1+(1-x)^2}{x^2}dx\left(\int\prod_{\rm other\ out}\frac{d^3p_f}{(2\pi)^3}\frac{1}{2E_f}\right)\left(\left|\widehat{\mathcal M}^1\right|^2+\left|\widehat{\mathcal M}^2\right|^2\right)\times\\\delta\left(Ex+M-\sum_{\rm other\ out}E_f\right)\delta^{(3)}\left(\pmb q-\sum_{\rm other\ out}\pmb p_f\right)$$

现在考虑直接用光子轰击的散射幅，于是
$$\mathcal M=\widehat{\mathcal M}^\mu(q)\epsilon_\mu(q)$$

故
$$\frac12\sum_{\rm spins}|\mathcal M|^2=\frac12\left(\left|\widehat{\mathcal M}^1\right|^2+\left|\widehat{\mathcal M}^2\right|^2\right)$$

从而在实验室参考系有
$$\sigma_\gamma=\frac{2\pi^4}{xEM}\left(\int\prod\frac{d^3p_f}{(2\pi)^3}\frac{1}{2E_f}\right)\left(\left|\widehat{\mathcal M}^1\right|^2+\left|\widehat{\mathcal M}^2\right|^2\right)\times\\\delta\left(Ex+M-\sum E_f\right)\delta^{(3)}\left(\pmb q-\sum\pmb p_f\right)$$

再将题干中的分布套入得
$$\sigma=\log(s/m^2)\frac{\alpha\pi^3}{EM}\int_0^1\frac{1+(1-x)^2}{x^2}dx\left(\int\prod\frac{d^3p_f}{(2\pi)^3}\frac{1}{2E_f}\right)\left(\left|\widehat{\mathcal M}^1\right|^2+\left|\widehat{\mathcal M}^2\right|^2\right)\times\\\delta\left(Ex+M-\sum E_f\right)\delta^{(3)}\left(\pmb q-\sum\pmb p_f\right)$$

## 6.3
### (a)
根据(6.37)可知是要算希格斯玻色子对应的$2\delta F_2(0)$。
这时
$$\bar u(p')\delta\Gamma^\mu(p',p)u(p)\\=\int\frac{d^4k}{(2\pi)^4}\frac{i}{(k-p)^2-m_h^2+i\epsilon}\bar u(p')(-i\lambda/\sqrt2)\frac{i(\not k'+m_e)}{k'^2-m_e^2+i\epsilon}\gamma^\mu\frac{i(\not k+m_e)}{k^2-m^2+i\epsilon}(-i\lambda/\sqrt2)u(p)\\=\frac{i\lambda^2}{2}\int\frac{d^4k}{(2\pi)^4}\frac{\bar u(p')\left[\not k'\gamma^\mu\not k+m_e^2\gamma^\mu+m_e(\not k'\gamma^\mu+\gamma^\mu\not k)\right]u(p)}{((k-p)^2-m_h^2+i\epsilon)(k'^2-m_e^2+i\epsilon)(k^2-m_e^2+i\epsilon)}\\=\frac{i\lambda^2}{2}\int_0^1 dx\ dy\ dz\int\frac{d^4k}{(2\pi)^4}\delta(x+y+z-1)\frac{2\bar u(p')\left[\not k'\gamma^\mu\not k+m_e^2\gamma^\mu+m_e(\not k'\gamma^\mu+\gamma^\mu\not k)\right]u(p)}{\left[x(k-p)^2-xm_h^2+yk'^2-ym_e^2+zk^2-zm_e^2+i\epsilon\right]^3}$$

于是设
$$D=x(k-p)^2-xm_h^2+yk'^2-ym_e^2+zk^2-zm_e^2+i\epsilon\\=k^2+2k\cdot(yq-xp)+xp^2+yq^2-(y+z)m_e^2-xm_h^2+i\epsilon$$

再设
$$l=k+yq-xp$$

于是
$$D=l^2+(1-y)yq^2-(1-z-y)yq^2-(1-x)^2m_e^2-xm_h^2+i\epsilon\\=l^2+yzq^2-(1-x)^2m_e^2-xm_h^2+i\epsilon\\=l^2-\Delta+i\epsilon$$

其中$\Delta=-yzq^2+(1-x)^2m_e^2+xm_h^2$

现在根据(6.45)和(6.46)处理分子部分：
$$\bar u(p')\left[\not k'\gamma^\mu\not k+m_e^2\gamma^\mu+m_e(\not k'\gamma^\mu+\gamma^\mu\not k)\right]u(p)\\=\bar u(p')\left[(\not l+(1-y)\not p'-z\not p)\gamma^\mu(\not l-y\not p'+(x+y)\not p)+m_e^2\gamma^\mu\\+m_e(\not l\gamma^\mu+(1-y)\not p'\gamma^\mu-z\not p\gamma^\mu+\gamma^\mu\not l-y\gamma^\mu\not p'+(x+y)\gamma^\mu\not p)\right]u(p)\\\rightarrow\bar u(p')\left[-\frac12\gamma^\mu l^2+(1-y)m_e\gamma^\mu(x+y)m_e+(1-y)m_e(-y)(2p'^\mu-m_e\gamma^\mu)+(-z)(x+y)m_e(2p^\mu-m_e\gamma^\mu)\\+yz(2m_ep^\mu+2m_ep'^\mu+q^2\gamma^\mu-3m_e^2\gamma^\mu)+m_e^2\gamma^\mu+(1-y)m_e^2\gamma^\mu+m_e(-z)(2p^\mu-m_e\gamma^\mu)\\+m_e(-y)(2p'^\mu-m_e\gamma^\mu)+(x+y)m_e^2\gamma^\mu\right]u(p)\\=\bar u(p')\left[\gamma^\mu\left(-\frac12l^2+(3+2x-x^2)m_e^2+yzq^2\right)\\+(p^\mu+p'^\mu)m_e(x^2-1)+q^\mu m_e(1+x)(z-y)\right]u(p)$$

这时借助$$\bar u(p')\gamma^\mu u(p)=\bar u(p')\left[\frac{p'^\mu+p^\mu}{2m_e}+\frac{i\sigma^{\mu\nu}q_\nu}{2m_e}\right]u(p)$$

得
$$\bar u(p')\delta\Gamma^\mu(p',p)u(p)=\frac{i\lambda^2}{2}\int\frac{d^4l}{(2\pi)^4}\int_0^1 dx\ dy\ dz\ \delta(x+y+z-1)\frac{2}{D^3}\times\\\bar u(p')\left[\gamma^\mu\left(-\frac12l^2+(x+1)^2m_e^2+yzq^2\right)+im_e(1-x^2)\sigma^{\mu\nu}q_\nu\right]u(p)$$

对希格斯玻色子引入截断后得
$$\bar u(p')\delta\Gamma^\mu(p',p)u(p)=\frac{i\lambda^2}{(4\pi)^2}\int_0^1dx\ dy\ dz\ \delta(x+y+z-1)\times\\\bar u(p')\left[\gamma^\mu\left((x+1)^2m_e^2+yzq^2\right)\frac{-i}{2\Delta}+\frac{m_e}{2\Delta}(1-x^2)\sigma^{\mu\nu}q_\nu-\frac{i}{2}\log\left(\frac{x\Lambda^2}{\Delta}\right)\gamma^\mu\right]u(p)$$

故$$\delta F_2(0)=\frac{m_e^2\lambda^2}{(4\pi)^2}\int_0^1dx\ dy\ dz\ \delta(x+y+z-1)\frac{1-x^2}{(1-x)^2m_e^2+xm_h^2}\\=\frac{m_e^2\lambda^2}{(4\pi)^2}\int_0^1dx\frac{(1+x)(1-x)^2}{(1-x)^2m_e^2+xm_h^2}\\=\frac{\lambda^2}{(4\pi)^2}\int_0^1dx\frac{(1+x)(1-x)^2}{(1-x)^2+x(m_h/m_e)^2}$$

记$R:=(m_h/m_e)^2$则

$$\delta g=2\delta F_2(0)\\=\frac{\lambda^2}{16\pi^2}\left(3-2R+(R-3)R\log[R]\\+2\sqrt{R(R-4)}(R-1)\left({\rm arctanh}\left[\sqrt{\frac{R}{R-4}}\right]-{\rm arctanh}\left[\frac{R-2}{\sqrt{R(R-4)}}\right]\right)\right)$$

### (b)
首先，$$\delta g/2\simeq\frac{\lambda^2}{16\pi^2}\frac{\log[R]-7/6}{R}$$

电子质量为$0.511{\rm MeV}$代入得
$$\delta g/2\simeq9.169\times10^{-23}<1\times10^{-10}$$

$\mu$子质量为$105.7{\rm MeV}$代入得
$$\delta g/2\simeq8.148\times10^{-14}<3\times10^{-8}$$

反常强度不够

### (c)
根据(6.37)可知是要算轴子对应的$2\delta F_2(0)$。
这时
$$\bar u(p')\delta\Gamma^\mu(p',p)u(p)\\=\int\frac{d^4k}{(2\pi)^4}\frac{i}{(k-p)^2-m_a^2+i\epsilon}\bar u(p')(\lambda\gamma^5/\sqrt2)\frac{i(\not k'+m_e)}{k'^2-m_e^2+i\epsilon}\gamma^\mu\frac{i(\not k+m_e)}{k^2-m^2+i\epsilon}(\lambda\gamma^5/\sqrt2)u(p)\\=\frac{-i\lambda^2}{2}\int\frac{d^4k}{(2\pi)^4}\frac{\bar u(p')\left[\gamma^5\not k'\gamma^\mu\not k\gamma^5+m_e^2\gamma^5\gamma^\mu\gamma^5+m_e(\gamma^5\not k'\gamma^\mu\gamma^5+\gamma^5\gamma^\mu\not k\gamma^5)\right]u(p)}{((k-p)^2-m_a^2+i\epsilon)(k'^2-m_e^2+i\epsilon)(k^2-m_e^2+i\epsilon)}\\=\frac{-i\lambda^2}{2}\int_0^1 dx\ dy\ dz\int\frac{d^4k}{(2\pi)^4}\delta(x+y+z-1)\frac{2\bar u(p')\gamma^5\left[\not k'\gamma^\mu\not k+m_e^2\gamma^\mu+m_e(\not k'\gamma^\mu+\gamma^\mu\not k)\right]\gamma^5u(p)}{\left[x(k-p)^2-xm_a^2+yk'^2-ym_e^2+zk^2-zm_e^2+i\epsilon\right]^3}$$

于是
$$l=k+yq-xp,D=l^2-\Delta+i\epsilon,\Delta=-yzq^2+(1-x)^2m_e^2+xm_a^2$$

现在根据(6.45)和(6.46)处理分子部分：
$$\bar u(p')\gamma^5\left[\not k'\gamma^\mu\not k+m_e^2\gamma^\mu+m_e(\not k'\gamma^\mu+\gamma^\mu\not k)\right]\gamma^5u(p)\\=\bar u(p')\left[-(\not l+(1-y)\not p'-z\not p)\gamma^\mu(\not l-y\not p'+(x+y)\not p)-m_e^2\gamma^\mu\\+m_e(\not l\gamma^\mu+(1-y)\not p'\gamma^\mu-z\not p\gamma^\mu+\gamma^\mu\not l-y\gamma^\mu\not p'+(x+y)\gamma^\mu\not p)\right]u(p)\\\rightarrow\bar u(p')\left[\frac12\gamma^\mu l^2-(1-y)m_e\gamma^\mu(x+y)m_e-(1-y)m_e(-y)(2p'^\mu-m_e\gamma^\mu)-(-z)(x+y)m_e(2p^\mu-m_e\gamma^\mu)\\-yz(2m_ep^\mu+2m_ep'^\mu+q^2\gamma^\mu-3m_e^2\gamma^\mu)-m_e^2\gamma^\mu+(1-y)m_e^2\gamma^\mu+m_e(-z)(2p^\mu-m_e\gamma^\mu)\\+m_e(-y)(2p'^\mu-m_e\gamma^\mu)+(x+y)m_e^2\gamma^\mu\right]u(p)\\=\bar u(p')\left[\gamma^\mu\left(\frac12l^2+(1-x)^2m_e^2-yzq^2\right)\\-(p^\mu+p'^\mu)m_e(1-x)^2+q^\mu m_e(1-x)(z-y)\right]u(p)$$

这时借助$$\bar u(p')\gamma^\mu u(p)=\bar u(p')\left[\frac{p'^\mu+p^\mu}{2m_e}+\frac{i\sigma^{\mu\nu}q_\nu}{2m_e}\right]u(p)$$

得
$$\bar u(p')\delta\Gamma^\mu(p',p)u(p)=\frac{-i\lambda^2}{2}\int\frac{d^4l}{(2\pi)^4}\int_0^1 dx\ dy\ dz\ \delta(x+y+z-1)\frac{2}{D^3}\times\\\bar u(p')\left[\gamma^\mu\left(\frac12l^2-(1-x)^2m_e^2-yzq^2\right)+im_e(1-x)^2\sigma^{\mu\nu}q_\nu\right]u(p)$$

对轴子引入截断后得
$$\bar u(p')\delta\Gamma^\mu(p',p)u(p)=\frac{-i\lambda^2}{(4\pi)^2}\int_0^1dx\ dy\ dz\ \delta(x+y+z-1)\times\\\bar u(p')\left[\gamma^\mu\left((1-x)^2m_e^2+yzq^2\right)\frac{i}{2\Delta}+\frac{m_e}{2\Delta}(1-x)^2\sigma^{\mu\nu}q_\nu+\frac{i}{2}\log\left(\frac{x\Lambda^2}{\Delta}\right)\gamma^\mu\right]u(p)$$

故$$\delta F_2(0)=-\frac{m_e^2\lambda^2}{(4\pi)^2}\int_0^1dx\ dy\ dz\ \delta(x+y+z-1)\frac{(1-x)^2}{(1-x)^2m_e^2+xm_a^2}\\=-\frac{m_e^2\lambda^2}{(4\pi)^2}\int_0^1dx\frac{(1-x)^3}{(1-x)^2m_e^2+xm_a^2}\\=-\frac{\lambda^2}{(4\pi)^2}\int_0^1dx\frac{(1-x)^3}{(1-x)^2+x(m_a/m_e)^2}$$

记$R:=(m_a/m_e)^2$，若$R<4$，则

$$\delta g=2\delta F_2(0)\\=-\frac{\lambda^2}{16\pi^2}\left(3-2R+(R-3)R\log[R]\\+2\sqrt{R(4-R)}(1-R)\left({\rm arctan}\left[\sqrt{\frac{R}{4-R}}\right]-{\rm arctan}\left[\frac{R-2}{\sqrt{R(4-R)}}\right]\right)\right)$$

按照$R=1,\lambda=3\times10^{-6}$代入得$$\delta g/2=-3\times10^{-14}$$并不超过实验结果