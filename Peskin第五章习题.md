# Peskin第五章习题

## 5.1
在4.4(c)中已知$$\frac{d\sigma}{d\Omega}=\frac{Z^2\alpha^2(1-\beta^2\sin^2(\theta/2))}{4|\pmb p|^2\beta^2\sin^4(\theta/2)}$$注意此时$Z=1$，于是得题干中内容。这时考虑电子$\mu$子散射，注意
$$i\mathcal M(e^-\mu^-\to e^-\mu^-)=\frac{-ig_{\mu\nu}}{(p_1-p_1')^2+i\epsilon}\bar u^{s_2'}(p_2')(-ie\gamma^\nu)u^{s_2}(p_2)\bar u^{s_1'}(p_1')(-ie\gamma^\mu)u^{s_1}(p_1)\\=\frac{ie^2}{(p_1-p_1')^2}\bar u^{s_2'}(p_2')\gamma^\mu u^{s_2}(p_2)\bar u^{s_1'}(p_1')\gamma_\mu u^{s_1}(p_1')$$

于是$$\frac14\sum_{\rm spins}|\mathcal M|^2=\frac{e^4}{4(p_1-p_1')^2(p_1-p_1')^2}\sum_{\rm spins}\\{\rm tr}\left[u^{s_2}(p_2)\bar u^{s_2}(p_2)\gamma^\nu u^{s_2'}(p_2')\bar u^{s_2'}(p_2')\gamma^\mu\right]{\rm tr}\left[u^{s_1}(p_1)\bar u^{s_1}(p_1)\gamma_\nu u^{s_1'}(p_1')\bar u^{s_1'}(p_1')\gamma_\mu\right]\\=\frac{e^4}{4(p_1-p_1')^2(p_1-p_1')^2}{\rm tr}\left[(\not p_2+m_\mu)\gamma^\nu(\not p_2'+m_\mu)\gamma^\mu\right]{\rm tr}\left[(\not p_1+m_e)\gamma_\nu(\not p_1'+m_e)\gamma_\mu\right]\\=\frac{e^4}{4q^4}\left(4m_\mu^2g^{\mu\nu}+4p_2^\nu p_2'^\mu-4(p_2\cdot p_2')g^{\mu\nu}+4p_2^\mu p_2'^\nu\right)\left(4m_e^2g_{\mu\nu}+4p_{1\nu}p_{1\mu}'-4(p_1\cdot p_1')g_{\mu\nu}+4p_{1\mu}p_{1\nu}'\right)\\=\frac{4e^4}{q^4}\left(4m_e^2m_\mu^2-2m_\mu^2(p_1\cdot p_1')-2m_e^2(p_2\cdot p_2')+2(p_1\cdot p_2)(p_1'\cdot p_2')+2(p_1\cdot p_2')(p_1'\cdot p_2)\right)$$

注意由于$m_e$有限而$m_\mu\to\infty$，故实际上能心系就是$\mu$子静止系，所以就考虑能心系即可，在能心系中
$$p_1=\frac{m_e}{\sqrt{1-\beta_1^2}}(1,0,0,\beta_1),p_2=\frac{m_\mu}{\sqrt{1-\beta_2^2}}(1,0,0,-\beta_2)\\p_1'=\frac{m_e}{\sqrt{1-\beta_1^2}}(1,\beta_1\sin\theta,0,\beta_1\cos\theta),p_2'=\frac{m_\mu}{\sqrt{1-\beta_2^2}}(1,-\beta_2\sin\theta,0,-\beta_2\cos\theta)$$其中$$\frac{m_e\beta_1}{\sqrt{1-\beta_1^2}}=\frac{m_\mu\beta_2}{\sqrt{1-\beta_2^2}}$$于是
$$\frac14\sum_{\rm spins}|\mathcal M|^2=\frac{4e^4(1-\beta_1^2)^2}{m_e^4\beta_1^4(2\cos\theta-2)^2}\left[4m_e^2m_\mu^2-\frac{2m_\mu^2m_e^2}{1-\beta_1^2}(1-\beta_1^2\cos\theta)-\frac{2m_\mu^2m_e^2}{1-\beta_2^2}(1-\beta_2^2\cos\theta)\\+\frac{2m_e^2m_\mu^2}{(1-\beta_1^2)(1-\beta_2^2)}(1+\beta_1\beta_2)^2+\frac{2m_e^2m_\mu^2}{(1-\beta_1^2)(1-\beta_2^2)}(1+\beta_1\beta_2\cos\theta)^2\right]$$

于是
$$\left(\frac{d\sigma}{d\Omega}\right)_{\rm CM}=\frac{(1-\beta_1^2)\beta_2}{4m_e^2\beta_1(\beta_1+\beta_2)}\frac{\beta_1\beta_2}{(2\pi)^24(\beta_1+\beta_2)}\frac{4e^4(1-\beta_1^2)^2}{m_e^4\beta_1^4(2\cos\theta-2)^2}\left[\frac{4m_e^4\beta_1^2(1-\beta_2^2)}{\beta_2^2(1-\beta_1^2)}\\-\frac{2m_e^4\beta_1^2(1-\beta_2^2)}{\beta_2^2(1-\beta_1^2)^2}(1-\beta_1^2\cos\theta)-\frac{2m_e^4\beta_1^2}{\beta_2^2(1-\beta_1^2)}(1-\beta_2^2\cos\theta)\\+\frac{2m_e^4\beta_1^2}{\beta_2^2(1-\beta_1^2)^2}(1+\beta_1\beta_2)^2+\frac{2m_e^4\beta_1^2}{\beta_2^2(1-\beta_1^2)^2}(1+\beta_1\beta_2\cos\theta)^2\right]$$考虑将$\beta_2$取为$0$，并将$\beta_1$取为$\beta$得
$$\frac{d\sigma}{d\Omega}=\frac{e^4(1-\beta^2)^3}{16(2\pi)^2m_e^2\beta^4(\cos\theta-1)^2}\frac{4+2\beta^2\cos\theta-2\beta^2}{(1-\beta^2)^2}=\frac{e^4(1-\beta^2\sin^2[\theta/2])}{16(2\pi)^2|\pmb p|^2\beta^2\sin^4[\theta/2]}\\=\frac{\alpha^2(1-\beta^2\sin^2[\theta/2])}{4|\pmb p|^2\beta^2\sin^4[\theta/2]}$$

## 5.2
$$i\mathcal M=\frac{-ig_{\mu\nu}}{s}\bar u(p_2')(-ie\gamma^\mu)v(p_1')\bar v(p_1)(-ie\gamma^\nu)u(p_2)-\frac{-ig_{\mu\nu}}{t}\bar v(p_1)(-ie\gamma^\mu)v(p_1')\bar u(p_2')(-ie\gamma^\nu)u(p_2)$$故
$$|\mathcal M|^2=\frac{e^4}{s^2}{\rm tr}\left[\gamma^\mu u(p_2')\bar u(p_2')\gamma^\nu v(p_1')\bar v(p_1')\right]{\rm tr}\left[\gamma_\mu v(p_1)\bar v(p_1)\gamma_\nu u(p_2)\bar u(p_2)\right]\\-\frac{e^4}{st}{\rm tr}\left[\gamma^\mu u(p_2')\bar u(p_2')\gamma^\nu u(p_2)\bar u(p_2)\gamma_\mu v(p_1)\bar v(p_1)\gamma_\nu v(p_1')\bar v(p_1')\right]\\-\frac{e^4}{st}{\rm tr}\left[\gamma^\mu v(p_1')\bar v(p_1')\gamma^\nu v(p_1)\bar v(p_1)\gamma_\mu u(p_2)\bar u(p_2)\gamma_\nu u(p_2')\bar u(p_2')\right]\\+\frac{e^4}{t^2}{\rm tr}\left[\gamma^\mu v(p_1)\bar v(p_1)\gamma^\nu v(p_1')\bar v(p_1')\right]{\rm tr}\left[\gamma_\mu u(p_2')\bar u(p_2')\gamma_\nu u(p_2)\bar u(p_2)\right]$$

从而$$\frac14\sum_{\rm spins}|\mathcal M|^2=\frac{e^4}{4s^2}{\rm tr}\left[\gamma^\mu(\not p_2'+m)\gamma^\nu(\not p_1'-m)\right]{\rm tr}\left[\gamma_\mu(\not p_1-m)\gamma_\nu(\not p_2+m)\right]\\-\frac{e^4}{4st}{\rm tr}\left[\gamma^\mu(\not p_2'+m)\gamma^\nu(\not p_2+m)\gamma_\mu(\not p_1-m)\gamma_\nu(\not p_1'-m)\right]\\-\frac{e^4}{4st}{\rm tr}\left[\gamma^\mu(\not p_1'-m)\gamma^\nu(\not p_1-m)\gamma_\mu(\not p_2+m)\gamma_\nu(\not p_2'+m)\right]\\+\frac{e^4}{4t^2}{\rm tr}\left[\gamma^\mu(\not p_1-m)\gamma^\nu(\not p_1'-m)\right]{\rm tr}\left[\gamma_\mu(\not p_2'+m)\gamma_\nu(\not p_2+m)\right]$$

这里处理一个问题：
$$\gamma^\mu\not p_1\gamma^\nu\not p_2\gamma_\mu\not p_3\gamma_\nu\not p_4=2\gamma^\mu\not p_1\gamma_\mu\not p_3\not p_2\not p_4-\gamma^\mu\not p_1\not p_2\gamma^\nu\gamma_\mu\not p_3\gamma_\nu\not p_4\\=-4\not p_1\not p_3\not p_2\not p_4-4\not p_3\not p_1\not p_2\not p_4$$

故$${\rm tr}\left[\gamma^\mu\not p_1\gamma^\nu\not p_2\gamma_\mu\not p_3\gamma_\nu\not p_4\right]=-16\left[(p_1\cdot p_3)(p_2\cdot p_4)-(p_1\cdot p_2)(p_3\cdot p_4)+(p_1\cdot p_4)(p_3\cdot p_2)\right]\\-16\left[(p_3\cdot p_1)(p_2\cdot p_4)-(p_3\cdot p_2)(p_1\cdot p_4)+(p_3\cdot p_4)(p_1\cdot p_2)\right]=-32(p_1\cdot p_3)(p_2\cdot p_4)$$

考虑设$m=0$，于是
$$\frac14\sum_{\rm spins}|\mathcal M|^2=\frac{8e^4}{s^2}\left[(p_2'\cdot p_1)(p_1'\cdot p_2)+(p_2'\cdot p_2)(p_1'\cdot p_1)\right]\\+\frac{8e^4}{st}(p_2'\cdot p_1)(p_2\cdot p_1')+\frac{8e^4}{st}(p_1'\cdot p_2)(p_1\cdot p_2')\\+\frac{8e^4}{t^2}\left[(p_1\cdot p_2')(p_1'\cdot p_2)+(p_1\cdot p_2)(p_1'\cdot p_2')\right]\\=\frac{8e^4}{s^2}\left[u^2/4+t^2/4\right]+\frac{16e^4}{st}u^2/4+\frac{8e^4}{t^2}\left[u^2/4+s^2/4\right]\\=\frac{2e^4}{s^2}(u^2+t^2)+\frac{4e^4u^2}{st}+\frac{2e^4}{t^2}(u^2+s^2)\\=2e^4\left[u^2\left(\frac1s+\frac1t\right)^2+\frac{t^2}{s^2}+\frac{s^2}{t^2}\right]$$

从而$$\frac{d\sigma}{d\Omega}=\frac{e^4}{32\pi^2s}\left[u^2\left(\frac1s+\frac1t\right)^2+\frac{t^2}{s^2}+\frac{s^2}{t^2}\right]\\=\frac{\alpha^2}{2s}\left[u^2\left(\frac1s+\frac1t\right)^2+\frac{t^2}{s^2}+\frac{s^2}{t^2}\right]$$

故$$\frac{d\sigma}{d\cos\theta}=2\pi\frac{d\sigma}{d\Omega}=\frac{\pi\alpha^2}{s}\left[u^2\left(\frac1s+\frac1t\right)^2+\frac{t^2}{s^2}+\frac{s^2}{t^2}\right]$$

这时考虑$$p_1=(E,0,0,E),p_2=(E,0,0,-E)\\p_1'=(E,E\sin\theta,0,E\cos\theta),p_2'=(E,-E\sin\theta,0,-E\cos\theta)$$

于是$$s=4E^2,t=2E^2(\cos\theta-1),u=-2E^2(\cos\theta+1)$$

故$$\frac{d\sigma}{d\cos\theta}=\frac{\pi\alpha^2}{4E^2}\left[(\cos\theta+1)^2\left(\frac{1}{2}+\frac{1}{(\cos\theta-1)}\right)^2+\frac{(\cos\theta-1)^2}{4}+\frac{4}{(\cos\theta-1)^2}\right]$$

## 5.3
### (a)
$$|s(p_1,p_2)|^2=s(p_1,p_2)t(p_2,p_1)=\bar u_R(p_1)u_L(p_2)\bar u_L(p_2)u_R(p_1)\\=\frac{1}{(2p_1\cdot k_0)(2p_2\cdot k_0)}\bar u_{L0}\not p_1\not p_2u_{R0}\bar u_{R0}\not p_2\not p_1u_{L0}\\=\frac{1}{4(p_1\cdot k_0)(p_2\cdot k_0)}{\rm tr}\left[\not p_1\not p_2u_{R0}\bar u_{R0}\not p_2\not p_1u_{L0}\bar u_{L0}\right]\\=\frac{1}{4(p_1\cdot k_0)(p_2\cdot k_0)}{\rm tr}\left[\not p_1\not p_2\frac{1+\gamma^5}{2}\not k_0\not p_2\not p_1\frac{1-\gamma^5}{2}\not k_0\right]\\=\frac{1}{2(p_1\cdot k_0)(p_2\cdot k_0)}\left[(p_1\cdot p_2)(k_0\cdot p_2)(p_1\cdot k_0)-(p_1\cdot p_2)(k_0\cdot p_1)(p_2\cdot k_0)\\+(p_1\cdot p_2)(k_0\cdot k_0)(p_2\cdot p_1)-(p_1\cdot k_0)(p_2\cdot p_2)(p_1\cdot k_0)\\+(p_1\cdot k_0)(p_2\cdot p_1)(p_2\cdot k_0)-(p_1\cdot k_0)(p_2\cdot k_0)(p_2\cdot p_1)\\+(p_1\cdot p_2)(p_2\cdot k_0)(p_1\cdot k_0)-(p_1\cdot p_2)(p_2\cdot p_1)(k_0\cdot k_0)\\+(p_1\cdot p_2)(p_2\cdot k_0)(k_0\cdot p_1)-(p_1\cdot p_1)(p_2\cdot k_0)(p_2\cdot k_0)\\+(p_1\cdot p_1)(p_2\cdot p_2)(k_0\cdot k_0)-(p_1\cdot p_1)(p_2\cdot k_0)(k_0\cdot p_2)\\+(p_1\cdot k_0)(p_2\cdot k_0)(p_2\cdot p_1)-(p_1\cdot k_0)(p_2\cdot p_2)(k_0\cdot p_1)\\+(p_1\cdot k_0)(p_2\cdot p_1)(k_0\cdot p_2)\right]=2p_1\cdot p_2$$

### (b)
$$C\gamma^5C=\gamma^0\gamma^2\gamma^5\gamma^0\gamma^2=\gamma^5=(\gamma^5)^T$$故如果设序列中$\gamma^5$的数量为$m$，那么
$${\rm tr}\left[\gamma^\mu\gamma^\nu\gamma^\rho...\right]=(-1)^{n-m}{\rm tr}\left[(\gamma^\mu)^T(\gamma^\nu)^T(\gamma^\rho)^T...\right]=(-1)^{n-m}{\rm tr}\left[...\gamma^\rho\gamma^\nu\gamma^\mu\right]$$故$n-m$为偶数的情况已解决。而对于$n-m$为奇数的情况，注意到可以靠交换将$\gamma^5$移动到最左侧，使得只剩一个$\gamma^5$或者没有$\gamma^5$，无论哪种情况，剩下的狄拉克矩阵只要是奇数个，结果就是零。
于是
$$\bar u_L(p_1)\gamma^\mu u_L(p_2)=\frac{1}{\sqrt{2p_1\cdot k_0}\sqrt{2p_2\cdot k_0}}\bar u_{R0}\not p_1\gamma^\mu\not p_2u_{R0}\\=\frac{1}{\sqrt{2p_1\cdot k_0}\sqrt{2p_2\cdot k_0}}{\rm tr}\left[u_{R0}\bar u_{R0}\not p_1\gamma^\mu\not p_2\right]\\=\frac{1}{\sqrt{2p_1\cdot k_0}\sqrt{2p_2\cdot k_0}}{\rm tr}\left[\frac{1+\gamma^5}{2}\not k_0\not p_1\gamma^\mu\not p_2\right]\\=\frac{1}{\sqrt{2p_1\cdot k_0}\sqrt{2p_2\cdot k_0}}{\rm tr}\left[\not p_2\gamma^\mu\not p_1\not k_0\frac{1+\gamma^5}{2}\right]\\=\frac{1}{\sqrt{2p_1\cdot k_0}\sqrt{2p_2\cdot k_0}}{\rm tr}\left[\not p_2\gamma^\mu\not p_1\frac{1-\gamma^5}{2}\not k_0\right]\\=\frac{1}{\sqrt{2p_1\cdot k_0}\sqrt{2p_2\cdot k_0}}{\rm tr}\left[\not p_2\gamma^\mu\not p_1 u_{L0}\bar u_{L0}\right]\\=\frac{1}{\sqrt{2p_1\cdot k_0}\sqrt{2p_2\cdot k_0}}\bar u_{L0}\not p_2\gamma^\mu\not p_1 u_{L0}=\bar u_R(p_2)\gamma^\mu u_R(p_1)$$

### (c)
等号右侧等于
$$\frac{1}{\sqrt{2p_1\cdot k_0}\sqrt{2p_2\cdot k_0}}\left[(1-\gamma^5)\not p_2\not k_0\not p_1+(1+\gamma^5)\not p_1\not k_0\not p_2\right]_{ab}$$这时考虑借助习题3.6(a)的结论，可知$M=\frac14\sum_{A}{\rm tr}\left[\Gamma^AM\right]\Gamma^A$，其中$\{\Gamma^A\}_A$为$\{\pmb1,\gamma^0,i\gamma^i,i\sigma^{0i},\sigma^{ij},i\gamma^0\gamma^5,\gamma^i\gamma^5,\gamma^5\}$，现在着手计算几个迹（显然为零的不算）
$${\rm tr}[M\gamma^\mu]=\frac{4}{\sqrt{2p_1\cdot k_0}\sqrt{2p_2\cdot k_0}}\left[(p_2\cdot k_0)p_1^\mu-(p_2\cdot p_1)k_0^\mu+(k_0\cdot p_1)p_2^\mu\\+(p_1\cdot k_0)p_2^\mu-(p_1\cdot p_2)k_0^\mu+(k_0\cdot p_2)k_1^\mu+ip_{2\nu}k_{0\rho}p_{1\sigma}\epsilon^{\nu\rho\sigma\mu}-ip_{1\nu}k_{0\rho}p_{2\sigma}\epsilon^{\nu\rho\sigma\mu}\right]\\=\frac{8}{\sqrt{2p_1\cdot k_0}\sqrt{2p_2\cdot k_0}}\left[(p_1\cdot k_0)p_2^\mu+(p_2\cdot k_0)p_1^\mu-(p_1\cdot p_2)k_0^\mu+ip_{2\nu}k_{0\rho}p_{1\sigma}\epsilon^{\nu\rho\sigma\mu}\right]$$

$${\rm tr}\left[M\gamma^\mu\gamma^5\right]=\frac{4}{\sqrt{2p_1\cdot k_0}\sqrt{2p_2\cdot k_0}}\left[-(p_2\cdot k_0)p_1^\mu+(p_2\cdot p_1)k_0^\mu-(k_0\cdot p_1)p_2^\mu\\+(p_1\cdot k_0)p_2^\mu-(p_1\cdot p_2)k_0^\mu+(k_0\cdot p_2)k_1^\mu-ip_{2\nu}k_{0\rho}p_{1\sigma}\epsilon^{\nu\rho\sigma\mu}-ip_{1\nu}k_{0\rho}p_{2\sigma}\epsilon^{\nu\rho\sigma\mu}\right]=0$$故
$$M=\frac{2}{\sqrt{2p_1\cdot k_0}\sqrt{2p_2\cdot k_0}}\left[(p_1\cdot k_0)p_2^\mu+(p_2\cdot k_0)p_1^\mu-(p_1\cdot p_2)k_0^\mu+ip_{2\nu}k_{0\rho}p_{1\sigma}\epsilon^{\nu\rho\sigma\mu}\right]\gamma_\mu$$

而$$\bar u_L(p_1)\gamma^\mu u_L(p_2)=\frac{1}{\sqrt{2p_1\cdot k_0}\sqrt{2p_2\cdot k_0}}{\rm tr}\left[\frac{1+\gamma^5}{2}\not k_0\not p_1\gamma^\mu\not p_2\right]\\=\frac{2}{\sqrt{2p_1\cdot k_0}\sqrt{2p_2\cdot k_0}}\left[(k_0\cdot p_1)p_2^\mu+(k_0\cdot p_2)p_1^\mu-(p_1\cdot p_2)k_0^\mu-ik_{0\nu}p_{1\rho}p_{2\sigma}\epsilon^{\nu\rho\mu\sigma}\right]$$

### (d)

$p\cdot p'=2E^2,p\cdot k=p'\cdot k'=E^2(1-\cos\theta),p\cdot k'=p'\cdot k=E^2(1+\cos\theta)$

$$i\mathcal M(e^-_R(p)e^+_L(p')\to\mu^-_R(k)\mu^+_L(k'))=\frac{ie^2}{s}\bar u_R(p')\gamma^\mu u_R(p)\bar u_R(k)\gamma_\mu u_R(k')\\=\frac{2ie^2}{s}\bar u_R(k)(u_L(p')\bar u_L(p)+u_R(p)\bar u_R(p'))u_R(k')\\=\frac{2ie^2}{s}s(k,p')t(p,k')$$

$$|\mathcal M|^2(e^-_R(p)e^+_L(p')\to\mu^-_R(k)\mu^+_L(k'))=\frac{4e^4}{(p\cdot p')^2}(k\cdot p')(p\cdot k')=e^4(1+\cos\theta)^2$$

$$\frac{d\sigma}{d\cos\theta}(e^-_R(p)e^+_L(p')\to\mu^-_R(k)\mu^+_L(k'))=\frac{e^4}{32\pi E_{\rm cm}^2}(1+\cos\theta)^2$$

$$i\mathcal M(e^-_R(p)e^+_L(p')\to\mu^-_L(k)\mu^+_R(k'))=\frac{ie^2}{s}\bar u_R(p')\gamma^\mu u_R(p)\bar u_L(k)\gamma_\mu u_L(k')\\=\frac{2ie^2}{s}\bar u_L(k)(u_L(p')\bar u_L(p)+u_R(p)\bar u_R(p'))u_L(k')\\=\frac{2ie^2}{s}t(k,p)s(p',k')$$

$$|\mathcal M|^2(e^-_R(p)e^+_L(p')\to\mu^-_L(k)\mu^+_R(k'))=\frac{4e^4}{(p\cdot p')^2}(k\cdot p)(p'\cdot k')=e^4(1-\cos\theta)^2$$

$$\frac{d\sigma}{d\cos\theta}(e^-_R(p)e^+_L(p')\to\mu^-_L(k)\mu^+_R(k'))=\frac{e^4}{32\pi E_{\rm cm}^2}(1-\cos\theta)^2$$

$$i\mathcal M(e^-_L(p)e^+_R(p')\to\mu^-_R(k)\mu^+_L(k'))=\frac{ie^2}{s}\bar u_L(p')\gamma^\mu u_L(p)\bar u_R(k)\gamma_\mu u_R(k')\\=\frac{2ie^2}{s}\bar u_R(k)(u_R(p')\bar u_R(p)+u_L(p)\bar u_L(p'))u_R(k')\\=\frac{2ie^2}{s}s(k,p)t(p',k')$$

$$|\mathcal M|^2(e^-_L(p)e^+_R(p')\to\mu^-_R(k)\mu^+_L(k'))=\frac{4e^4}{(p\cdot p')^2}(k\cdot p)(p'\cdot k')=e^4(1-\cos\theta)^2$$

$$\frac{d\sigma}{d\cos\theta}(e^-_L(p)e^+_R(p')\to\mu^-_R(k)\mu^+_L(k'))=\frac{e^4}{32\pi E_{\rm cm}^2}(1-\cos\theta)^2$$

$$i\mathcal M(e^-_L(p)e^+_R(p')\to\mu^-_L(k)\mu^+_R(k'))=\frac{ie^2}{s}\bar u_L(p')\gamma^\mu u_L(p)\bar u_L(k)\gamma_\mu u_L(k')\\=\frac{2ie^2}{s}\bar u_L(k)(u_R(p')\bar u_R(p)+u_L(p)\bar u_L(p'))u_L(k')\\=\frac{2ie^2}{s}t(k,p')s(p,k')$$

$$|\mathcal M|^2(e^-_L(p)e^+_R(p')\to\mu^-_L(k)\mu^+_R(k'))=\frac{4e^4}{(p\cdot p')^2}(k\cdot p')(p\cdot k')=e^4(1+\cos\theta)^2$$

$$\frac{d\sigma}{d\cos\theta}(e^-_L(p)e^+_R(p')\to\mu^-_L(k)\mu^+_R(k'))=\frac{e^4}{32\pi E_{\rm cm}^2}(1+\cos\theta)^2$$

### (e)
$$i\mathcal M(e^+(p_1)e^-(p_2)\to e^+(p_1')e^-(p_2'))\\=\frac{-ig_{\mu\nu}}{s}\bar u(p_2')(-ie\gamma^\mu)v(p_1')\bar v(p_1)(-ie\gamma^\nu)u(p_2)-\frac{-ig_{\mu\nu}}{t}\bar v(p_1)(-ie\gamma^\mu)v(p_1')\bar u(p_2')(-ie\gamma^\nu)u(p_2)$$

①$e^+_R(p_1)e^-_L(p_2)\to e^+_R(p_1')e^-_L(p_2')$：
$$i\mathcal M=\frac{ie^2}{s}\bar u_L(p_2')\gamma^\mu u_L(p_1')\bar u_L(p_1)\gamma_\mu u_L(p_2)-\frac{ie^2}{t}\bar u_L(p_1)\gamma^\mu u_L(p_1')\bar u_L(p_2')\gamma_\mu u_L(p_2)\\=\frac{2ie^2}{s}\bar u_L(p_1)(u_L(p_1')\bar u_L(p_2')+u_R(p_2')\bar u_R(p_1'))u_L(p_2)\\-\frac{2ie^2}{t}\bar u_L(p_2')(u_L(p_1')\bar u_L(p_1)+u_R(p_1)\bar u_R(p_1'))u_L(p_2)\\=\frac{2ie^2}{s}t(p_1,p_2')s(p_1',p_2)-\frac{2ie^2}{t}t(p_2',p_1)s(p_1',p_2)$$

$$|\mathcal M|^2=\frac{4e^4}{(p_1\cdot p_2)^2}(p_1\cdot p_2')(p_1'\cdot p_2)-\frac{8e^4}{(p_1\cdot p_2)(p_1\cdot p_1')}(p_1\cdot p_2')(p_1'\cdot p_2)+\frac{4e^4}{(p_1\cdot p_1')^2}(p_1\cdot p_2')(p_1'\cdot p_2)\\=e^4(1+\cos\theta)^2-\frac{4e^4(1+\cos\theta)^2}{(1-\cos\theta)}+\frac{4e^4(1+\cos\theta)^2}{(1-\cos\theta)^2}=\frac{4e^4\cos^8(\theta/2)}{\sin^4(\theta/2)}$$

$$\frac{d\sigma}{d\cos\theta}=\frac{e^4\cos^4(\theta/2)\cot^4(\theta/2)}{8\pi E_{\rm cm}^2}$$

②$e^+_R(p_1)e^-_L(p_2)\to e^+_L(p_1')e^-_R(p_2')$：
$$i\mathcal M=\frac{ie^2}{s}\bar u_R(p_2')\gamma^\mu u_R(p_1')\bar u_L(p_1)\gamma_\mu u_L(p_2)\\=\frac{2ie^2}{s}\bar u_L(p_1)(u_R(p_1')\bar u_R(p_2')+u_L(p_2')\bar u_L(p_1'))u_L(p_2)\\=\frac{2ie^2}{s}t(p_1,p_1')s(p_2',p_2)$$

$$|\mathcal M|^2=\frac{4e^4}{(p_1\cdot p_2)^2}(p_1\cdot p_1')(p_2'\cdot p_2)=e^4(1-\cos\theta)^2=4e^4\sin^4(\theta/2)$$

$$\frac{d\sigma}{d\cos\theta}=\frac{e^4\sin^4(\theta/2)}{8\pi E_{\rm cm}^2}$$

③$e^+_L(p_1)e^-_L(p_2)\to e^+_L(p_1')e^-_L(p_2')$：
$$i\mathcal M=-\frac{ie^2}{t}\bar u_R(p_1)\gamma^\mu u_R(p_1')\bar u_L(p_2')\gamma_\mu u_L(p_2)\\=-\frac{2ie^2}{t}\bar u_L(p_2')(u_R(p_1')\bar u_R(p_1)+u_L(p_1)\bar u_L(p_1'))u_L(p_2)\\=-\frac{2ie^2}{t}t(p_2',p_1')s(p_1,p_2)$$

$$|\mathcal M|^2=\frac{4e^2}{(p_1\cdot p_1')^2}(p_2'\cdot p_1')(p_1\cdot p_2)=\frac{16e^4}{(1-\cos\theta)^2}=\frac{4e^4}{\sin^4(\theta/2)}$$

$$\frac{d\sigma}{d\cos\theta}=\frac{e^4\csc^4(\theta/2)}{8\pi E_{\rm cm}^2}$$

④$e^+_L(p_1)e^-_R(p_2)\to e^+_L(p_1')e^-_R(p_2')$：
$$i\mathcal M=\frac{ie^2}{s}\bar u_R(p_2')\gamma^\mu u_R(p_1')\bar u_R(p_1)\gamma_\mu u_R(p_2)-\frac{ie^2}{t}\bar u_R(p_1)\gamma^\mu u_R(p_1')\bar u_R(p_2')\gamma_\mu u_R(p_2)\\=\frac{2ie^2}{s}\bar u_R(p_1)(u_R(p_1')\bar u_R(p_2')+u_L(p_2')\bar u_L(p_1'))u_R(p_2)\\-\frac{2ie^2}{t}\bar u_R(p_2')(u_R(p_1')\bar u_R(p_1)+u_L(p_1)\bar u_L(p_1'))u_R(p_2)\\=\frac{2ie^2}{s}s(p_1,p_2')t(p_1',p_2)-\frac{2ie^2}{t}s(p_2',p_1)t(p_1',p_2)$$

$$|\mathcal M|^2=\frac{4e^4}{(p_1\cdot p_2)^2}(p_1\cdot p_2')(p_1'\cdot p_2)-\frac{8e^4}{(p_1\cdot p_2)(p_1\cdot p_1')}(p_1\cdot p_2')(p_1'\cdot p_2)+\frac{4e^4}{(p_1\cdot p_1')^2}(p_1\cdot p_2')(p_1'\cdot p_2)\\=e^4(1+\cos\theta)^2-\frac{4e^4(1+\cos\theta)^2}{(1-\cos\theta)}+\frac{4e^4(1+\cos\theta)^2}{(1-\cos\theta)^2}=\frac{4e^4\cos^8(\theta/2)}{\sin^4(\theta/2)}$$

$$\frac{d\sigma}{d\cos\theta}=\frac{e^4\cos^4(\theta/2)\cot^4(\theta/2)}{8\pi E_{\rm cm}^2}$$

⑤$e^+_L(p_1)e^-_R(p_2)\to e^+_R(p_1')e^-_L(p_2')$：
$$i\mathcal M=\frac{ie^2}{s}\bar u_L(p_2')\gamma^\mu u_L(p_1')\bar u_R(p_1)\gamma_\mu u_R(p_2)\\=\frac{2ie^2}{s}\bar u_R(p_1)(u_L(p_1')\bar u_L(p_2')+u_R(p_2')\bar u_R(p_1'))u_R(p_2)\\=\frac{2ie^2}{s}s(p_1,p_1')t(p_2',p_2)$$

$$|\mathcal M|^2=\frac{4e^4}{(p_1\cdot p_2)^2}(p_1\cdot p_1')(p_2'\cdot p_2)=e^4(1-\cos\theta)^2=4e^4\sin^4(\theta/2)$$

$$\frac{d\sigma}{d\cos\theta}=\frac{e^4\sin^4(\theta/2)}{8\pi E_{\rm cm}^2}$$

⑥$e^+_R(p_1)e^-_R(p_2)\to e^+_R(p_1')e^-_R(p_2')$：
$$i\mathcal M=-\frac{ie^2}{t}\bar u_L(p_1)\gamma^\mu u_L(p_1')\bar u_R(p_2')\gamma_\mu u_R(p_2)\\=-\frac{2ie^2}{t}\bar u_R(p_2')(u_L(p_1')\bar u_L(p_1)+u_R(p_1)\bar u_R(p_1'))u_R(p_2)\\=-\frac{2ie^2}{t}s(p_2',p_1')t(p_1,p_2)$$

$$|\mathcal M|^2=\frac{4e^2}{(p_1\cdot p_1')^2}(p_2'\cdot p_1')(p_1\cdot p_2)=\frac{16e^4}{(1-\cos\theta)^2}=\frac{4e^4}{\sin^4(\theta/2)}$$

$$\frac{d\sigma}{d\cos\theta}=\frac{e^4\csc^4(\theta/2)}{8\pi E_{\rm cm}^2}$$

## 5.4
（$\pm$是指$z$方向的自旋的两倍）：
$$\gamma^0=\left[\begin{matrix}&\pmb1\\\pmb1&\end{matrix}\right],\gamma^i=\left[\begin{matrix}&\sigma^i\\-\sigma^i&\end{matrix}\right]$$

$$\sqrt{p\cdot\sigma}=\frac1{\sqrt{2(E+m)}}\left[\begin{matrix}E+m-p_z&-p_x+ip_y\\-p_x-ip_y&E+m+p_z\end{matrix}\right]$$

$$u^+(\pmb p)=\frac1{\sqrt{2(E+m)}}\left[\begin{matrix}E+m-p_z\\-p_x-ip_y\\E+m+p_z\\p_x+ip_y\end{matrix}\right],u^-(\pmb p)=\frac1{\sqrt{2(E+m)}}\left[\begin{matrix}-p_x+ip_y\\E+m+p_z\\p_x-ip_y\\E+m-p_z\end{matrix}\right]$$

$$v^+(-\pmb p)=\frac{1}{\sqrt{2(E+m)}}\left[\begin{matrix}p_x-ip_y\\E+m-p_z\\p_x-ip_y\\-E-m-p_z\end{matrix}\right],v^-(-\pmb p)=\frac1{\sqrt{2(E+m)}}\left[\begin{matrix}-E-m-p_z\\-p_x-ip_y\\E+m-p_z\\-p_x-ip_y\end{matrix}\right]$$

现在开始考虑散射幅

$$i\mathcal M(e^-(p_1)e^+(p_2)\to\gamma(k_1)\gamma(k_2))=\epsilon_\mu^*(k_2)\epsilon_\nu^*(k_1)\bar v(p_2)(-ie\gamma^\mu)\frac{i(\not p_1-\not k_1+m)}{(p_1-k_1)^2-m^2}(-ie\gamma^\nu)u(p_1)\\+\epsilon_\mu^*(k_1)\epsilon_\nu^*(k_2)\bar v(p_2)(-ie\gamma^\mu)\frac{i(\not p_1-\not k_2+m)}{(p_1-k_2)^2-m^2}(-ie\gamma^\nu)u(p_1)$$

对于能心系，考虑出射光子在$xz$平面内的情况，有
$$p_1=(E,p_x,p_y,p_z),p_2=(E,-p_x,-p_y,-p_z),k_1=(E,E\sin\theta,0,E\cos\theta),k_2=(E,-E\sin\theta,0,-E\cos\theta)$$

其中$E^2=p_x^2+p_y^2+p_z^2+m^2$，故（$\lambda=\pm$，指光子螺度，$s=\pm$，指负正电子$z$方向自旋的两倍）
$$\epsilon_\lambda^\mu(k_1)=\frac1{\sqrt2}(0,\cos\theta,\lambda i,-\sin\theta),\epsilon_\lambda^\mu(k_2)=\frac1{\sqrt2}(0,\cos\theta,-\lambda i,-\sin\theta)$$故
$$(\epsilon_\lambda^*)_\mu(k_1)=\frac1{\sqrt2}(0,-\cos\theta,\lambda i,\sin\theta),(\epsilon_\lambda^*)_\mu(k_2)=\frac1{\sqrt2}(0,-\cos\theta,-\lambda i,\sin\theta)$$

于是$\mathcal M$的取值见下表（只精确到$p_x,p_y,p_z$的一次方）（由于多次出现，记$\chi:=-\cos[\theta]p_x+\sin[\theta]p_z$）
|螺度\自旋|$++$|$+-$|$-+$|$--$|
|-|-|-|-|-|
|$++$|$-2e^2(p_x+ip_y)/m$|$2e^2+2e^2p_z/m$|$-2e^2+2e^2p_z/m$|$2e^2(p_x-ip_y)/m$|
|$+-$|$\frac{4e^2\cos^2[\theta/2] (\chi+ip_y)}{m}$|$\frac{2e^2\sin[\theta] (\chi+ip_y)}{m}$|$\frac{2e^2\sin[\theta] (\chi+ip_y)}{m}$|$\frac{4e^2\sin^2[\theta/2] (\chi+ip_y)}{m}$|
|$-+$|$\frac{4e^2\sin^2[\theta/2] (ip_y-\chi)}{m}$|$\frac{2e^2\sin[\theta] (\chi-ip_y)}{m}$|$\frac{2e^2\sin[\theta] (\chi-ip_y)}{m}$|$\frac{4e^2\cos^2[\theta/2] (ip_y-\chi)}{m}$|
|$--$|$-2e^2(p_x+ip_y)/m$|$-2e^2+2e^2p_z/m$|$2e^2+2e^2p_z/m$|$2e^2(p_x-ip_y)/m$|

### (a)
现在考虑电子偶素的态为（参考(5.43)）
$$|B\rangle=\sum_{s_1,s_2}\sqrt{2(2m)}\int\frac{d^3p}{(2\pi)^3}\tilde\psi_{s_1,s_2}(\pmb p)\frac{1}{\sqrt{2m}}\frac{1}{\sqrt{2m}}|\pmb p,s_1;-\pmb p,s_2\rangle$$于是
$$\mathcal M(|B\rangle\to\gamma_{\lambda_1}(\pmb k)\gamma_{\lambda_2}(-\pmb k))=\frac{1}{\sqrt m}\sum_{s_1,s_2}\int\frac{d^3p}{(2\pi)^3}\tilde\psi_{s_1,s_2}(\pmb p)\mathcal M(e_{s_1}^-(\pmb p)e_{s_2}^+(-\pmb p)\to\gamma_{\lambda_1}(\pmb k)\gamma_{\lambda_2}(-\pmb k))$$对于$\mathcal M$中和$\pmb p$无关的项$\mathcal M^{(0)}$可知上式等于
$$\frac{1}{\sqrt m}\sum_{s_1,s_2}\mathcal M_{s_1,s_2\to\lambda_1,\lambda_2}^{(0)}\psi_{s_1,s_2}(\pmb 0)$$再注意到根据前文计算结果，$\mathcal M_{s_1,s_2\to\lambda_1,\lambda_2}^{(0)}$在三重态为零，而在单态为$\mathcal M_{{\rm single}\to++}^{(0)}=2\sqrt2e^2,\mathcal M_{{\rm single}\to--}^{(0)}=-2\sqrt2e^2$（注意单态是$(|+-\rangle-|-+\rangle)/\sqrt2$）从而可知$$\mathcal M^{(0)}(|B\rangle\to\gamma_\lambda(\pmb k)\gamma_\lambda(-\pmb k))=\frac{\lambda2\sqrt 2e^2}{\sqrt m}\psi_{\rm single}(\pmb 0)$$

现在只考虑自旋单态，也就是说，$\psi_{\rm single}=\psi$，于是根据(4.86)知衰变率为（$1/2$源自两个光子交换，接着的$2$源自输出光子螺度可能性）：
$$\frac122\left|\frac{2\sqrt2e^2}{\sqrt m}\psi(\pmb 0)\right|^2\frac{1}{4m}\int\frac{d^3k_1}{(2\pi)^3}\frac{d^3k_2}{(2\pi)^3}\frac{1}{4m^2}(2\pi)^4\delta(2m-|\pmb k_1|-|\pmb k_2|)\delta^{(3)}(\pmb k_1+\pmb k_2)\\=\frac122\left|\frac{2\sqrt2e^2}{\sqrt m}\psi(\pmb 0)\right|^2\frac1{4m}\int_0^\infty |\pmb k|^2d|\pmb k|\int_0^{2\pi}d\phi\int_0^\pi\sin\theta d\theta\ \frac{1}{8m^2(2\pi)^2}\delta(|\pmb k|-m)\\=\frac122\left|\frac{2\sqrt2e^2}{\sqrt m}\psi(\pmb 0)\right|^2\frac1{4m}m^2(2\pi)2\frac{1}{8m^2(2\pi)^2}=\frac{e^4}{4m^2\pi}|\psi(\pmb 0)|^2$$从非相对论量子力学里可知，1S轨道的$\psi_{n=1,l=0,m_l=0}(\pmb 0)$等于$\sqrt{\frac{(\alpha m/2)^3}{\pi}}$从而衰变率为
$$\frac{16\pi^2\alpha^2}{4m^2\pi}\frac{\alpha^3m^3}{8\pi}=\frac{\alpha^5m}{2}$$

### (b)
依旧考虑
$$\mathcal M(|P\rangle\to\gamma_{\lambda_1}(\pmb k)\gamma_{\lambda_2}(-\pmb k))=\frac{1}{\sqrt m}\sum_{s_1,s_2}\int\frac{d^3p}{(2\pi)^3}\tilde\psi_{s_1,s_2}(\pmb p)\mathcal M(e_{s_1}^-(\pmb p)e_{s_2}^+(-\pmb p)\to\gamma_{\lambda_1}(\pmb k)\gamma_{\lambda_2}(-\pmb k))$$现在只考虑$\mathcal M$中和$p_x,p_y,p_z$一次相关的项$\mathcal M^{(1),i}_{s_1,s_2\to\lambda_1,\lambda_2}p^i$（$i$用于缩并指标），从而上式变为
$$\frac{i}{\sqrt m}\sum_{s_1,s_2}\mathcal M_{s_1,s_2\to\lambda_1,\lambda_2}^{(1),i}\frac{\partial}{\partial x^i}\psi_{s_1,s_2}(\pmb x)\bigg|_{\pmb x=\pmb0}$$而注意根据开头的计算结果，输入为单态的部分，在这部分输出幅为零，故只有三重态有输出。

### (c)
考虑使用CG系数，得（以下所有态，$L=1$且$S=1$）
$$|J=0,m_J=0\rangle=\frac{1}{\sqrt m}\int\frac{d^3p}{(2\pi)^3}\left(\tilde\psi_{2,1,-1}|m_S=1\rangle/\sqrt3-\tilde\psi_{2,1,0}|m_S=0\rangle/\sqrt3+\tilde\psi_{2,1,1}|m_S=-1\rangle/\sqrt3\right)$$

$$|J=1,m_J=-1\rangle=\frac{1}{\sqrt m}\int\frac{d^3p}{(2\pi)^3}\left(-\tilde\psi_{2,1,-1}|m_S=0\rangle/\sqrt2+\tilde\psi_{2,1,0}|m_S=-1\rangle/\sqrt2\right)$$

$$|J=1,m_J=0\rangle=\frac{1}{\sqrt m}\int\frac{d^3p}{(2\pi)^3}\left(-\tilde\psi_{2,1,-1}|m_S=1\rangle/\sqrt2+\tilde\psi_{2,1,1}|m_S=-1\rangle/\sqrt2\right)$$

$$|J=1,m_J=1\rangle=\frac{1}{\sqrt m}\int\frac{d^3p}{(2\pi)^3}\left(-\tilde\psi_{2,1,0}|m_S=1\rangle/\sqrt2+\tilde\psi_{2,1,1}|m_S=0\rangle/\sqrt2\right)$$

$$|J=2,m_J=-2\rangle=\frac{1}{\sqrt m}\int\frac{d^3p}{(2\pi)^3}\tilde\psi_{2,1,-1}|m_S=-1\rangle$$

$$|J=2,m_J=-1\rangle=\frac{1}{\sqrt m}\int\frac{d^3p}{(2\pi)^3}\left(\tilde\psi_{2,1,-1}|m_S=0\rangle/\sqrt2+\tilde\psi_{2,1,0}|m_S=-1\rangle/\sqrt2\right)$$

$$|J=2,m_J=0\rangle=\frac{1}{\sqrt m}\int\frac{d^3p}{(2\pi)^3}\left(\tilde\psi_{2,1,-1}|m_S=1\rangle/\sqrt6+\tilde\psi_{2,1,0}|m_S=0\rangle\sqrt{2/3}+\tilde\psi_{2,1,1}|m_S=-1\rangle/\sqrt6\right)$$

$$|J=2,m_J=1\rangle=\frac{1}{\sqrt m}\int\frac{d^3p}{(2\pi)^3}\left(\tilde\psi_{2,1,0}|m_S=1\rangle/\sqrt2+\tilde\psi_{2,1,1}|m_S=0\rangle/\sqrt2\right)$$

$$|J=2,m_J=2\rangle=\frac{1}{\sqrt m}\int\frac{d^3p}{(2\pi)^3}\tilde\psi_{2,1,1}|m_S=1\rangle$$

且$|m_S=1\rangle=|++\rangle,|m_S=0\rangle=(|+-\rangle+|-+\rangle)/\sqrt2,|m_S=-1\rangle=|--\rangle$

### (d)
将表
|螺度\自旋|$++$|$+-$|$-+$|$--$|
|-|-|-|-|-|
|$++$|$-2e^2(p_x+ip_y)/m$|$2e^2+2e^2p_z/m$|$-2e^2+2e^2p_z/m$|$2e^2(p_x-ip_y)/m$|
|$+-$|$\frac{4e^2\cos^2[\theta/2] (\chi+ip_y)}{m}$|$\frac{2e^2\sin[\theta] (\chi+ip_y)}{m}$|$\frac{2e^2\sin[\theta] (\chi+ip_y)}{m}$|$\frac{4e^2\sin^2[\theta/2] (\chi+ip_y)}{m}$|
|$-+$|$\frac{4e^2\sin^2[\theta/2] (ip_y-\chi)}{m}$|$\frac{2e^2\sin[\theta] (\chi-ip_y)}{m}$|$\frac{2e^2\sin[\theta] (\chi-ip_y)}{m}$|$\frac{4e^2\cos^2[\theta/2] (ip_y-\chi)}{m}$|
|$--$|$-2e^2(p_x+ip_y)/m$|$-2e^2+2e^2p_z/m$|$2e^2+2e^2p_z/m$|$2e^2(p_x-ip_y)/m$|
改进为
|螺度\ $m_S$|$1$|$0$|$-1$|
|-|-|-|-|
|$++$|$-2e^2(p_x+ip_y)/m$|$2\sqrt2e^2p_z/m$|$2e^2(p_x-ip_y)/m$|
|$+-$|$\frac{4e^2\cos^2[\theta/2] (ip_y+\chi)}{m}$|$\frac{2\sqrt2e^2\sin[\theta] (\chi+ip_y)}{m}$|$\frac{4e^2\sin^2[\theta/2] (ip_y+\chi)}{m}$|
|$-+$|$\frac{4e^2\sin^2[\theta/2] (ip_y-\chi)}{m}$|$\frac{2\sqrt2e^2\sin[\theta] (\chi-ip_y)}{m}$|$\frac{4e^2\cos^2[\theta/2] (ip_y-\chi)}{m}$|
|$--$|$-2e^2(p_x+ip_y)/m$|$2\sqrt2e^2p_z/m$|$2e^2(p_x-ip_y)/m$|

根据
$$\psi_{2,1,1}=-\frac{\sqrt{(\alpha m/2)^5}}{8\sqrt\pi}re^{-\alpha mr/4}\sin\theta\ e^{i\varphi},\psi_{2,1,-1}=\frac{\sqrt{(\alpha m/2)^5}}{8\sqrt\pi}re^{-\alpha mr/4}\sin\theta\ e^{-i\varphi}\\\psi_{2,1,0}=\frac{\sqrt{(\alpha m/2)^5}}{4\sqrt{2\pi}}re^{-\alpha mr/4}\cos\theta\ $$

以及
$$\pmb\nabla f=\frac{\partial f}{\partial r}\hat{\pmb r}+\frac1r\frac{\partial f}{\partial\theta}\hat{\pmb\theta}+\frac{1}{r\sin\theta}\frac{\partial f}{\partial\varphi}\hat{\pmb\varphi}$$

故
$$\pmb\nabla\psi_{2,1,1}|_{\pmb x=0}=\left(-\frac{\sqrt{(\alpha m)^5}}{32\sqrt{2\pi}},-\frac{i\sqrt{(\alpha m)^5}}{32\sqrt{2\pi}},0\right)$$

$$\pmb\nabla\psi_{2,1,0}|_{\pmb x=0}=\left(0,0,\frac{\sqrt{(\alpha m)^5}}{32\sqrt\pi}\right)$$

$$\pmb\nabla\psi_{2,1,-1}|_{\pmb x=0}=\left(\frac{\sqrt{(\alpha m)^5}}{32\sqrt{2\pi}},-\frac{i\sqrt{(\alpha m)^5}}{32\sqrt{2\pi}},0\right)$$

故得（只列出非零的）
$$\mathcal M(|J=0,m_J=0\rangle\to|++\rangle)=-i\alpha^{7/2}m\sqrt{3\pi/8}$$

$$\mathcal M(|J=0,m_J=0\rangle\to|--\rangle)=-i\alpha^{7/2}m\sqrt{3\pi/8}$$

$$\mathcal M(|J=2,m_J=-2\rangle\to|+-\rangle)=i\alpha^{7/2}m\sqrt{\pi/2}\sin^4[\theta/2]$$

$$\mathcal M(|J=2,m_J=-2\rangle\to|-+\rangle)=i\alpha^{7/2}m\sqrt{\pi/2}\cos^4[\theta/2]$$

$$\mathcal M(|J=2,m_J=-1\rangle\to|+-\rangle)=i\alpha^{7/2}m\sqrt{2\pi}\sin^3[\theta/2]\cos[\theta/2]$$

$$\mathcal M(|J=2,m_J=-1\rangle\to|-+\rangle)=-i\alpha^{7/2}m\sqrt{2\pi}\cos^3[\theta/2]\sin[\theta/2]$$

$$\mathcal M(|J=2,m_J=0\rangle\to|+-\rangle)=i\alpha^{7/2}m\sqrt{3\pi}\sin^2[\theta/2]\cos^2[\theta/2]$$

$$\mathcal M(|J=2,m_J=0\rangle\to|-+\rangle)=i\alpha^{7/2}m\sqrt{3\pi}\cos^2[\theta/2]\sin^2[\theta/2]$$

$$\mathcal M(|J=2,m_J=1\rangle\to|+-\rangle)=i\alpha^{7/2}m\sqrt{2\pi}\sin[\theta/2]\cos^3[\theta/2]$$

$$\mathcal M(|J=2,m_J=1\rangle\to|-+\rangle)=-i\alpha^{7/2}m\sqrt{2\pi}\cos[\theta/2]\sin^3[\theta/2]$$

$$\mathcal M(|J=2,m_J=2\rangle\to|+-\rangle)=i\alpha^{7/2}m\sqrt{\pi/2}\cos^4[\theta/2]$$

$$\mathcal M(|J=2,m_J=2\rangle\to|-+\rangle)=i\alpha^{7/2}m\sqrt{\pi/2}\sin^4[\theta/2]$$

$J=0$的衰变率为（第一个$1/2$源于输出光子交换）：

$$\frac12\frac{1}{4m}\int\frac{d^3k_1}{(2\pi)^3}\frac{d^3k_2}{(2\pi)^3}\frac{1}{4m^2}(2\pi)^4\delta(2m-|\pmb k_1|-|\pmb k_2|)\delta^{(3)}(\pmb k_1+\pmb k_2)\sum_{m_J,\lambda=\pm}|\mathcal M(m_J\to|\pmb k_1,\lambda;\pmb k_2,\lambda\rangle)|^2\\=\frac1{2}\frac1{4m}\frac34\alpha^7m^2\pi\int_0^\infty |\pmb k|^2d|\pmb k|\int_0^{2\pi}d\phi\int_0^\pi\sin\theta d\theta\ \frac{1}{8m^2(2\pi)^2}\delta(|\pmb k|-m)\\=\frac1{2}\frac1{4m}\frac34\alpha^7m^2m^2\pi(2\pi)2\frac{1}{8m^2(2\pi)^2}=\frac{3}{256}\alpha^7m$$

$J=2$而$m_J$均匀分布的混合态的衰变率为（第一个$1/2$源于输出光子的交换，接着的$1/5$源于$m_J$均匀分布）：

$$\frac12\frac15\frac{1}{4m}\int\frac{d^3k_1}{(2\pi)^3}\frac{d^3k_2}{(2\pi)^3}\frac{1}{4m^2}(2\pi)^4\delta(2m-|\pmb k_1|-|\pmb k_2|)\delta^{(3)}(\pmb k_1+\pmb k_2)\sum_{m_J,\lambda=\pm}|\mathcal M(m_J\to|\pmb k_1,\lambda;\pmb k_2,-\lambda\rangle)|^2\\=\frac1{10}\frac1{4m}\alpha^7m^2\pi\int_0^\infty |\pmb k|^2d|\pmb k|\int_0^{2\pi}d\phi\int_0^\pi\sin\theta d\theta\ \frac{1}{8m^2(2\pi)^2}\delta(|\pmb k|-m)\\=\frac1{10}\frac1{4m}\alpha^7m^2m^2\pi(2\pi)2\frac{1}{8m^2(2\pi)^2}=\frac{1}{320}\alpha^7m$$

## 5.5
### (a)
$$i\mathcal M(e^-(p_1)e^+(p_2)\to B(k))=\bar v(p_2)(-ig\gamma^\mu)u(p_1)\epsilon_\mu^*(k)$$

于是$$\frac14\sum_{\rm spins}|\mathcal M(e^-(p_1)e^+(p_2)\to B(k))|^2=\frac14g^2\sum_{\rm spins}\epsilon_\mu^*(k)\epsilon_\nu(k){\rm tr}\left[\gamma^\mu u(p_1)\bar u(p_1)\gamma^\nu v(p_2)\bar v(p_2)\right]\\=-\frac14g^2{\rm tr}\left[\gamma^\mu\not p_1\gamma_\mu\not p_2\right]=\frac12g^2{\rm tr}\left[\not p_1\not p_2\right]=2g^2(p_1\cdot p_2)$$

从而根据(4.79)知在能心系中
$$\sigma(e^-e^+\to B)=\frac{1}{8|\pmb p|^2}\int\frac{d^3k}{(2\pi)^3}\frac{1}{2E_B}2g^22|\pmb p|^2(2\pi)^4\delta\left(2|\pmb p|-\sqrt{|\pmb k|^2+M^2}\right)\delta^{(3)}(\pmb k)\\=\frac{1}{8|\pmb p|^2}(2\pi)\frac{1}{2M}4g^2|\pmb p|^2\frac12\delta(|\pmb p|-M/2)=\frac{\pi g^2}{4M}\delta(|\pmb p|-M/2)$$

$$i\mathcal M(B(k)\to e^-(p_1)e^+(p_2))=\bar u(p_1)(-ig\gamma^\mu)v(p_2)\epsilon_\mu^*(k)$$

于是$$\frac13\sum_{\rm spins}|\mathcal M(B(k)\to e^-(p_1)e^+(p_2))|^2=\frac13g^2\sum_{\rm spins}\epsilon_\mu^*(k)\epsilon_\nu(k){\rm tr}\left[\gamma^\mu v(p_2)\bar v(p_2)\gamma^\nu u(p_1)\bar u(p_1)\right]\\=-\frac13g^2{\rm tr}\left[\gamma^\mu\not p_2\gamma_\mu\not p_1\right]=\frac23g^2{\rm tr}\left[\not p_2\not p_1\right]=\frac83g^2(p_1\cdot p_2)$$

从而根据(4.86)知在能心系中
$$\Gamma(B\to e^-e^+)=\frac{1}{2M}\int\frac{d^3p_1}{(2\pi)^3}\frac{1}{2|\pmb p_1|}\frac{d^3p_2}{(2\pi)^3}\frac{1}{2|\pmb p_2|}\frac83g^22|\pmb p|^2(2\pi)^4\delta\left(|\pmb p_1|+|\pmb p_2|-M\right)\delta^{(3)}(\pmb p_1+\pmb p_2)\\=\frac1{2M}\int_0^\infty|\pmb p|^2d|\pmb p|\int_0^{2\pi}d\phi\int_0^\pi\sin\theta d\theta\ \frac{1}{2|\pmb p|}\frac{1}{2|\pmb p|}\frac{1}{(2\pi)^2}\frac83g^22|\pmb p|^2\frac12\delta(|\pmb p|-M/2)\\=\frac1{2M}(M/2)^22\pi2\frac{1}{2}\frac12\frac1{(2\pi)^2}\frac83g^2=\frac{Mg^2}{12\pi}$$

$$\sigma/\Gamma=\frac{3\pi^2}{M^2}\delta(|\pmb p|-M/2)=\frac{12\pi^2}{M}\delta(4|\pmb p|^2-M^2)$$

### (b)
$$i\mathcal M(e^-(p_1)e^+(p_2)\to\gamma(k_1)B(k_2))=\epsilon_\mu^*(k_2)\epsilon_\nu^*(k_1)\bar v(p_2)(-ig\gamma^\mu)\frac{i(\not p_1-\not k_1)}{(p_1-k_1)^2}(-ie\gamma^\nu)u(p_1)\\+\epsilon_\mu^*(k_1)\epsilon_\nu^*(k_2)\bar v(p_2)(-ie\gamma^\mu)\frac{i(\not p_1-\not k_2)}{(p_1-k_2)^2}(-ig\gamma^\nu)u(p_1)$$

从而$$\frac14\sum_{\rm spins}|\mathcal M|^2=\\\frac{g^2e^2}{4t^2}\sum_{\rm spins}\epsilon_\mu^*(k_2)\epsilon_\sigma(k_2)\epsilon_\nu^*(k_1)\epsilon_\tau(k_1){\rm tr}\left[\gamma^\mu(\not p_1-\not k_1)\gamma^\nu u(p_1)\bar u(p_1)\gamma^\tau(\not p_1-\not k_1)\gamma^\sigma v(p_2)\bar v(p_2)\right]\\+\frac{g^2e^2}{4tu}\sum_{\rm spins}\epsilon_\mu^*(k_2)\epsilon_\sigma(k_2)\epsilon_\nu^*(k_1)\epsilon_\tau(k_1){\rm tr}\left[\gamma^\mu(\not p_1-\not k_1)\gamma^\nu u(p_1)\bar u(p_1)\gamma^\sigma(\not p_1-\not k_2)\gamma^\tau v(p_2)\bar v(p_2)\right]\\+\frac{g^2e^2}{4tu}\sum_{\rm spins}\epsilon_\mu^*(k_2)\epsilon_\sigma(k_2)\epsilon_\nu^*(k_1)\epsilon_\tau(k_1){\rm tr}\left[\gamma^\nu(\not p_1-\not k_2)\gamma^\mu u(p_1)\bar u(p_1)\gamma^\tau(\not p_1-\not k_1)\gamma^\sigma v(p_2)\bar v(p_2)\right]\\+\frac{g^2e^2}{4u^2}\sum_{\rm spins}\epsilon_\mu^*(k_2)\epsilon_\sigma(k_2)\epsilon_\nu^*(k_1)\epsilon_\tau(k_1){\rm tr}\left[\gamma^\nu(\not p_1-\not k_2)\gamma^\mu u(p_1)\bar u(p_1)\gamma^\sigma(\not p_1-\not k_2)\gamma^\tau v(p_2)\bar v(p_2)\right]\\=\frac{g^2e^2}{4t^2}{\rm tr}\left[\gamma^\mu(\not p_1-\not k_1)\gamma^\nu\not p_1\gamma_\nu(\not p_1-\not k_1)\gamma_\mu\not p_2\right]+\frac{g^2e^2}{4tu}{\rm tr}\left[\gamma^\mu(\not p_1-\not k_1)\gamma^\nu\not p_1\gamma_\mu(\not p_1-\not k_2)\gamma_\nu\not p_2\right]\\+\frac{g^2e^2}{4tu}{\rm tr}\left[\gamma^\nu(\not p_1-\not k_2)\gamma^\mu\not p_1\gamma_\nu(\not p_1-\not k_1)\gamma_\mu\not p_2\right]+\frac{g^2e^2}{4u^2}{\rm tr}\left[\gamma^\nu(\not p_1-\not k_2)\gamma^\mu\not p_1\gamma_\mu(\not p_1-\not k_2)\gamma_\nu\not p_2\right]\\=\frac{g^2e^2}{t^2}{\rm tr}\left[(\not p_1-\not k_1)\not p_1(\not p_1-\not k_1)\not p_2\right]+\frac{g^2e^2}{2tu}{\rm tr}\left[\gamma^\mu(\not p_1-\not k_1)\gamma_\mu(\not p_1-\not k_2)\not p_1\not p_2\right]\\-\frac{g^2e^2}{4tu}{\rm tr}\left[\gamma^\mu(\not p_1-\not k_1)\not p_1\gamma^\nu\gamma_\mu(\not p_1-\not k_2)\gamma_\nu\not p_2\right]+\frac{g^2e^2}{2tu}{\rm tr}\left[\gamma^\nu(\not p_1-\not k_2)\gamma_\nu(\not p_1-\not k_1)\not p_1\not p_2\right]\\-\frac{g^2e^2}{4tu}{\rm tr}\left[\gamma^\nu(\not p_1-\not k_2)\not p_1\gamma^\mu\gamma_\nu(\not p_1-\not k_1)\gamma_\mu\not p_2\right]+\frac{g^2e^2}{u^2}{\rm tr}\left[(\not p_1-\not k_2)\not p_1(\not p_1-\not k_2)\not p_2\right]\\=\frac{g^2e^2}{t^2}{\rm tr}\left[(\not p_1-\not k_1)\not p_1(\not p_1-\not k_1)\not p_2\right]-\frac{g^2e^2}{tu}{\rm tr}\left[(\not p_1-\not k_1)(\not p_1-\not k_2)\not p_1\not p_2\right]\\-\frac{g^2e^2}{tu}{\rm tr}\left[(\not p_1-\not k_2)(\not p_1-\not k_1)\not p_1\not k_2\right]-\frac{g^2e^2}{tu}{\rm tr}\left[(\not p_1-\not k_2)(\not p_1-\not k_1)\not p_1\not p_2\right]\\-\frac{g^2e^2}{tu}{\rm tr}\left[(\not p_1-\not k_1)(\not p_1-\not k_2)\not p_1\not p_2\right]+\frac{g^2e^2}{u^2}{\rm tr}\left[(\not p_1-\not k_2)\not p_1(\not p_1-\not k_2)\not p_2\right]\\=\frac{2g^2e^2u}{t}+\frac{4g^2e^2M^2s}{tu}+\frac{2g^2e^2t}{u}$$

在能心系中
$$p_1^\mu=(E_e,0,0,E_e),p_2^\mu=(E_e,0,0,-E_e)\\k_1^\mu=(E_\gamma,E_\gamma\sin\theta,0,E_\gamma\cos\theta),k_2^\mu=(E_B,-E_\gamma\sin\theta,0,-E_\gamma\cos\theta)$$其中$E_\gamma+E_B=2E_e$且$E_B^2=E_\gamma^2+M^2$，从而
$$s=4E_e^2,t=(M^2-4E_e^2)\sin^2[\theta/2],u=(M^2-4E_e^2)\cos^2[\theta/2]$$从而
$$\frac14\sum_{\rm spins}|\mathcal M|^2=\frac{4g^2e^2}{\sin^2[\theta]}\left(1+\cos^2[\theta]+\frac{4M^2s}{(M^2-s)^2}\right)$$

故$$\frac{d\sigma}{d\Omega}=\frac{1}{256\pi^2E_e^2}(1-M^2/s)\frac{4g^2e^2}{\sin^2[\theta]}\left(1+\cos^2[\theta]+\frac{4M^2s}{(M^2-s)^2}\right)\\=\frac{(s-M^2)g^2e^2}{16\pi^2s^2\sin^2[\theta]}\left(1+\cos^2[\theta]+\frac{4M^2s}{(M^2-s)^2}\right)$$

### (c)
按照本问对$p^\mu$和$k^\mu$的设定，可知$$t=(1-x)^2E^2-x^2E^2\sin^2\theta-(k-xE\cos\theta)^2=(1-x)^2E^2-x^2E^2-E^2+m_e^2+2kxE\cos^2\theta\\=m_e^2-2xE^2+2(E^2-m_e^2)^{1/2}xE\cos^2\theta=m_e^2-2xE^2+2xE^2\cos^2\theta-\mathcal O(m_e^2)x\cos^2\theta$$故当$\theta\to0$，可知$t\to\mathcal O(m_e^2)(1-x)$，故分母大于$\mathcal O(m_e^2/s)$。

$$\sigma\simeq\int_{\mathcal \epsilon}d\theta\frac{(s-M^2)g^2e^2}{8\pi s^2\sin[\theta]}\left(1+\cos^2[\theta]+\frac{4M^2s}{(M^2-s)^2}\right)\\\simeq\int_{1-\epsilon^2/2}dc\frac{(s-M^2)g^2e^2}{8\pi s^2(c^2-1)}\left(1+c^2+\frac{4M^2s}{(M^2-s)^2}\right)\\\simeq\frac{(s-M^2)g^2e^2}{16\pi s^2}\left(2+\frac{4M^2s}{(M^2-s)^2}\right)\int_{\epsilon^2/2}\frac{dq}{q}\\=\frac{(s-M^2)g^2e^2}{16\pi s^2}\left(2+\frac{4M^2s}{(M^2-s)^2}\right)\log(\mathcal O(s/m_e^2))\\\simeq\frac{g^2e^2}{8\pi s^2}\frac{s^2+M^4}{s-M^2}\log(s/m_e^2)$$

$$\int dx\ \frac{e^2}{8\pi^2}\frac{1+(1-x)^2}{x}\log(s/m_e^2)\frac{\pi g^2}{4M}\delta(\sqrt{(1-x)s/4}-M/2)\\=\int dx\ \frac{e^2}{8\pi^2}\frac{1+(1-x)^2}{x}\log(s/m_e^2)\frac{\pi g^2}{4M}\frac{2M/2}{s/4}\delta\left(x-1+4(M/2)^2/s\right)\\=\frac{e^2}{8\pi^2}\frac{1+16(M/2)^4/s^2}{1-4(M/2)^2/s}\frac{\pi g^2}{4M}\frac{4M}{s}\log(s/m_e^2)\\=\frac{g^2e^2}{8\pi s^2}\frac{s^2+M^4}{s-M^2}(s/m_e^2)$$

## 5.6
### (a)
$$\epsilon_+^\mu\epsilon_+^{\nu*}+\epsilon_-^\mu\epsilon_-^{\nu*}=\frac{1}{4p\cdot k}\left(\bar u_R(k)\gamma^\mu u_R(p)\bar u_R(p)\gamma^\nu u_R(k)+\bar u_L(k)\gamma^\mu u_L(p)\bar u_L(p)\gamma^\nu u_L(k)\\+\bar u_R(k)\gamma^\mu u_L(p)\bar u_L(p)\gamma^\nu u_R(k)+\bar u_L(k)\gamma^\mu u_R(p)\bar u_R(p)\gamma^\nu u_L(k)\right)\\=\frac{1}{4p\cdot k}\left(\bar u_R(k)\gamma^\mu\not p\gamma^\nu u_R(k)+\bar u_L(k)\gamma^\mu\not p\gamma^\nu u_L(k)\right)\\=\frac{1}{4p\cdot k}{\rm tr}\left[\gamma^\mu\not p\gamma^\nu(u_R(k)\bar u_R(k)+u_L(k)\bar u_L(k))\right]\\=\frac{1}{4p\cdot k}{\rm tr}\left[\gamma^\mu\not p\gamma^\nu\not k\right]=\frac{p^\mu k^\nu+k^\mu p^\nu-g^{\mu\nu}k\cdot p}{p\cdot k}\\=-g^{\mu\nu}+\frac{k^\mu p^\nu+k^\nu p^\mu}{p\cdot k}$$

### (b)
$$i\mathcal M(e^-(p_1)e^+(p_2)\to\gamma(k_1)\gamma(k_2))=\epsilon_\mu^*(k_1)\epsilon_\nu^*(k_2)\bar v(p_2)(-ie\gamma^\nu)\frac{i(\not p_1-\not k_1)}{t}(-ie\gamma^\mu)u(p_1)\\+\epsilon_\mu^*(k_1)\epsilon_\nu^*(k_2)\bar v(p_2)(-ie\gamma^\mu)\frac{i(\not p_1-\not k_2)}{u}(-ie\gamma^\nu)u(p_1)$$

①$e^-_Le^+_R\to\gamma_L\gamma_R$
$$i\mathcal M=-\frac{ie^2}{2t\sqrt{tu}}\bar u_L(p_1)\gamma_\mu u_L(k_1)\bar u_R(p_1)\gamma_\nu u_R(k_2)\bar u_L(p_2)\gamma^\nu(\not p_1-\not k_1)\gamma^\mu u_L(p_1)\\-\frac{ie^2}{2u\sqrt{tu}}\bar u_L(p_1)\gamma_\mu u_L(k_1)\bar u_R(p_1)\gamma_\nu u_R(k_2)\bar u_L(p_2)\gamma^\mu(\not p_1-\not k_2)\gamma^\nu u_L(p_1)\\=-\frac{2ie^2}{t\sqrt{tu}}\bar u_L(p_2)u_R(k_2)\bar u_R(p_1)(\not p_1-\not k_1)u_R(p_1)\bar u_R(k_1)u_L(p_1)\\-\frac{2ie^2}{u\sqrt{tu}}\bar u_L(p_2)u_R(p_1)\bar u_R(k_1)(\not p_1-\not k_2)u_R(k_2)\bar u_R(p_1)u_L(p_1)\\=-\frac{2ie^2}{t\sqrt{tu}}t(p_2,k_2)\bar u_R(p_1)(u_L(p_1)\bar u_L(p_1)-u_L(k_1)\bar u_L(k_1))u_R(p_1)s(k_1,p_1)\\-\frac{2ie^2}{u\sqrt{tu}}t(p_2,p_1)\bar u_R(k_1)(u_L(p_1)\bar u_L(p_1)-u_L(k_2)\bar u_L(k_2))u_R(k_2)s(p_1,p_1)\\=-\frac{2ie^2}{t\sqrt{tu}}t(p_2,k_2)s(p_1,p_1)t(p_1,p_1)s(k_1,p_1)\\+\frac{2ie^2}{t\sqrt{tu}}t(p_2,k_2)s(p_1,k_1)t(k_1,p_1)s(k_1,p_1)\\-\frac{2ie^2}{u\sqrt{tu}}t(p_2,p_1)s(k_1,p_1)t(p_1,k_2)s(p_1,p_1)\\+\frac{2ie^2}{u\sqrt{tu}}t(p_2,p_1)s(k_1,k_2)t(k_2,k_2)s(p_1,p_1)\\=\frac{2ie^2}{t\sqrt{tu}}t(p_2,k_2)s(p_1,k_1)t(k_1,p_1)s(k_1,p_1)$$

于是$$|\mathcal M|^2=\frac{4e^4}{t^3u}(-t)(-t)(-t)(-t)=\frac{4e^4t}{u}$$

②$e^-_Re^+_L\to\gamma_L\gamma_R$
由电荷共轭可知$$|\mathcal M|^2(e^-_R(p_1)e^+_L(p_2)\to\gamma_L(k_1)\gamma_R(k_2))=|\mathcal M|^2(e^-_L(p_2)e^+_R(p_1)\to\gamma_L(k_1)\gamma_R(k_2))=\frac{4e^4u}{t}$$

③$e^-_Le^-_R\to\gamma_R\gamma_L$
这相对于①仅仅是交换了输出粒子的动量的定义，故
$$|\mathcal M|^2=\frac{4e^4u}{t}$$

④$e^-_Re^-_L\to\gamma_R\gamma_L$
这相对于②仅仅是交换了输出粒子的动量的定义，故
$$|\mathcal M|^2=\frac{4e^4t}{u}$$

得$$\frac14\sum_{\rm spins}|\mathcal M|^2=2e^4\left[\frac tu+\frac ut\right]$$

于是在能心系微分散射振幅为
$$\frac{d\sigma}{d\cos\theta}=\frac{2e^4}{32\pi s}\left[\frac tu+\frac ut\right]=\frac{e^4}{16\pi s}\left[\frac{1-\cos\theta}{1+\cos\theta}+\frac{1+\cos\theta}{1-\cos\theta}\right]=\frac{e^4}{8\pi s}\left[\frac{1+\cos^2\theta}{\sin^2\theta}\right]=\frac{2\pi\alpha^2}{s}\left[\frac{1+\cos^2\theta}{\sin^2\theta}\right]$$