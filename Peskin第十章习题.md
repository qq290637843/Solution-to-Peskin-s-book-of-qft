# Peskin第十章习题

## 10.1
### (a)
$$\bar\psi\gamma^\mu\psi A_\mu$$

$$\Gamma_1^\mu(q)=-\int\frac{d^4p}{(2\pi)^4}\frac{i}{p^2-m^2+i\epsilon}(-ie){\rm tr}\left[(\not p+m)\gamma^\mu\right]\\=-e\int\frac{d^4p}{(2\pi)^4}\frac{4p^\mu}{p^2-m^2+i\epsilon}=0$$

$$\bar\psi\gamma^\mu\psi A_\mu\bar\psi\gamma^\nu\psi A_\nu\bar\psi\gamma^\sigma\psi A_\sigma$$

$$\Gamma_3^{\mu\nu\sigma}(q_1,q_2,q_3)=-\int\frac{d^4p}{(2\pi)^4}\frac{i}{p^2-m^2+i\epsilon}\frac{i}{(p+q_2)^2-m^2+i\epsilon}\frac{i}{(p+q_2+q_3)^2-m^2+i\epsilon}(-ie)^3\times\\{\rm tr}\left[(\not p+\not q_2+\not q_3+m)\gamma^\sigma(\not p+\not q_2+m)\gamma^\nu(\not p+m)\gamma^\mu\right]\\-\int\frac{d^4p}{(2\pi)^4}\frac{i}{p^2-m^2+i\epsilon}\frac{i}{(p+q_2)^2-m^2+i\epsilon}\frac{i}{(p+q_2+q_3)^2-m^2+i\epsilon}(-ie)^3\times\\{\rm tr}\left[\gamma^\mu(-\not p+m)\gamma^\nu(-\not p-\not q_2+m)\gamma^\sigma(-\not p-\not q_2-\not q_3+m)\right]\\=-\int\frac{d^4p}{(2\pi)^4}\frac{i}{p^2-m^2+i\epsilon}\frac{i}{(p+q_2)^2-m^2+i\epsilon}\frac{i}{(p+q_2+q_3)^2-m^2+i\epsilon}(-ie)^3\times\\{\rm tr}\left[(\not p+\not q_2+\not q_3+m)\gamma^\sigma(\not p+\not q_2+m)\gamma^\nu(\not p+m)\gamma^\mu\right]\\+\int\frac{d^4p}{(2\pi)^4}\frac{i}{p^2-m^2+i\epsilon}\frac{i}{(p+q_2)^2-m^2+i\epsilon}\frac{i}{(p+q_2+q_3)^2-m^2+i\epsilon}(-ie)^3\times\\{\rm tr}\left[\gamma^\mu(\not p-m)\gamma^\nu(\not p+\not q_2-m)\gamma^\sigma(\not p+\not q_2+\not q_3-m)\right]\\=-\int\frac{d^4p}{(2\pi)^4}\frac{i}{p^2-m^2+i\epsilon}\frac{i}{(p+q_2)^2-m^2+i\epsilon}\frac{i}{(p+q_2+q_3)^2-m^2+i\epsilon}(-ie)^3\times\\{\rm tr}\left[(\not p+\not q_2+\not q_3+m)\gamma^\sigma(\not p+\not q_2+m)\gamma^\nu(\not p+m)\gamma^\mu\right]\\+\int\frac{d^4p}{(2\pi)^4}\frac{i}{p^2-m^2+i\epsilon}\frac{i}{(p+q_2)^2-m^2+i\epsilon}\frac{i}{(p+q_2+q_3)^2-m^2+i\epsilon}(-ie)^3\times\\{\rm tr}\left[(\not p+\not q_2+\not q_3-m)\gamma^\sigma(\not p+\not q_2-m)\gamma^\nu(\not p-m)\gamma^\mu\right]$$

注意上式中，${\rm tr}$后的方括号中，只有在偶数个圆括号选取$m$才能使得那一项结果非零，于是相互抵消。完全同样的理由可得对于奇数个点的电子圈，和其反向圈相互抵消。而任何奇数节点的光子相互作用图一定包含奇数个点的电子圈子结构。

### (b)
$$\bar\psi\gamma^\mu\psi A_\mu\bar\psi\gamma^\nu\psi A_\nu\bar\psi\gamma^\sigma\psi A_\sigma\bar\psi\gamma^\tau\psi A_\tau$$

那么其中一张图的结果为（先不考虑费米正负号）$$\int\frac{d^dp}{(2\pi)^d}\frac{i}{(p+(q_3+2q_4+3q_1)/4)^2-m^2+i\epsilon}\frac{i}{(p+(q_4+2q_1+3q_2)/4)^2-m^2+i\epsilon}\times\\\frac{i}{(p+(q_1+2q_2+3q_3)/4)^2-m^2+i\epsilon}\frac{i}{(p+(q_2+2q_3+3q_4)/4)^2-m^2+i\epsilon}(-ie)^4\times\\{\rm tr}\left[(\not p+(\not q_2+2\not q_3+3\not q_4)/4+m)\gamma^\tau(\not p+(\not q_1+2\not q_2+3\not q_3)/4+m)\gamma^\sigma\times\\(\not p+(\not q_4+2\not q_1+3\not q_2)/4+m)\gamma^\nu(\not p+(\not q_3+2\not q_4+3\not q_2)/4+m)\gamma^\mu\right]\\=6e^4\int_0^1dw\ dx\ dy\ dz\ \delta(w+x+y+z-1)\int\frac{d^dp}{(2\pi)^d}\times\\\left[w(p+(q_3+2q_4+3q_1)/4)^2+x(p+(q_4+2q_1+3q_2)/4)^2+\\y(p+(q_1+2q_2+3q_3)/4)^2+z(p+(q_2+2q_3+3q_4)/4)^2-m^2+i\epsilon\right]^{-4}\times\\{\rm tr}\left[(\not p+(\not q_2+2\not q_3+3\not q_4)/4+m)\gamma^\tau(\not p+(\not q_1+2\not q_2+3\not q_3)/4+m)\gamma^\sigma\times\\(\not p+(\not q_4+2\not q_1+3\not q_2)/4+m)\gamma^\nu(\not p+(\not q_3+2\not q_4+3\not q_2)/4+m)\gamma^\mu\right]$$

设$$l=p+w(q_3+2q_4+3q_1)/4+x(q_4+2q_1+3q_2)/4+y(q_1+2q_2+3q_3)/4+z(q_2+2q_3+3q_4)/4$$

于是$$p^2+(x+y+z)(q_2^2+2p\cdot q_2)+(y+z)(q_3^2+2p\cdot q_3+q_2\cdot q_3)\\+z(q_4^2+2p\cdot q_4+2q_2\cdot q_4+2q_3\cdot q_4)-m^2+i\epsilon\\=l^2+q_4^2(1-z)z+2q_3q_4z(1-y-z)+q_3^2(y+z)(1-y-z)+2q_2q_4(1-x-y-z)z\\+2q_2q_3(1-x-y-z)(y+z)+q_2^2(x+y+z)(1-x-y-z)-m^2+i\epsilon\\=:l^2-\Delta+i\epsilon$$

从而分子部分关于$l$的四次项将为（更低次项在$d=4$时积分都收敛）：
$${\rm tr}\left[\not l\gamma^\tau\not l\gamma^\sigma\not l\gamma^\nu\not l\gamma^\mu\right]=32l^\mu l^\nu l^\sigma l^\tau-8l^2(l^\mu l^\nu g^{\sigma\tau}+l^\nu l^\sigma g^{\mu\tau}+l^\mu l^\tau g^{\nu\sigma}+l^\sigma l^\tau g^{\mu\nu})\\+4l^4(g^{\mu\nu}g^{\sigma\tau}+g^{\mu\tau}g^{\nu\sigma}-g^{\mu\sigma}g^{\nu\tau})\\\to\frac{32}{d^2+2d}l^4(g^{\mu\nu}g^{\sigma\tau}+g^{\mu\sigma}g^{\nu\tau}+g^{\mu\tau}g^{\nu\sigma})-\frac{16}{d}l^4(g^{\mu\nu}g^{\sigma\tau}+g^{\mu\tau}g^{\nu\sigma})\\+4l^4(g^{\mu\nu}g^{\sigma\tau}+g^{\mu\tau}g^{\nu\sigma}-g^{\mu\sigma}g^{\nu\tau})\\=\frac{4(d-2)(dg^{\mu\tau}g^{\nu\sigma}+dg^{\mu\nu}g^{\sigma\tau}-(d+4)g^{\mu\sigma}g^{\nu\tau})}{d(d+2)}l^4$$

而$$\int\frac{d^dl}{(2\pi)^d}\frac{l^4}{\left[l^2-\Delta+i\epsilon\right]^4}=\frac{2\pi^{d/2}}{(2\pi)^d\Gamma(d/2)}\int_0^\infty dl_E\frac{il_E^{d+3}}{\left[l_E^2+\Delta-i\epsilon\right]^4}\\=-\frac{i2^{-d-4}d(d^2-4)\pi^{1-d/2}\Delta^{d/2-2}\csc[\pi d/2]}{3\Gamma[d/2]}$$

所以取$d=4-\epsilon$得单张图发散项的值为

$$\frac{ie^4(g^{\mu\tau}g^{\nu\sigma}+g^{\mu\nu}g^{\sigma\tau}-2g^{\mu\sigma}g^{\nu\tau})}{12\pi^2}\left(\frac2\epsilon-\log[\Delta]-\gamma+\log[4\pi]\right)+\mathcal O(1)$$

从而六张图加在一起（注意六张图的值都是要再带一个负号，也就是说没有相对正负号）后$2/\epsilon$的系数自然会相互抵消掉。

## 10.2
## (a)
显然表观发散度$D=4L-2P_\phi-P_\psi$，而$L=P_\phi+P_\psi-V+1$，故$D=2P_\phi+3P_\psi-4V+4$，而注意有
$$2V=2P_\psi+N_\psi\\V=2P_\phi+N_\phi$$

故
$$D=V-N_\phi+3V-\frac32N_\psi-4V+4\\=4-N_\phi-\frac32N_\psi$$

所以发散的结构有七种：①真空图；②$\phi$蝌蚪；③$\phi$传播子；④三个$\phi$相互作用；⑤四个$\phi$相互作用；⑥$\psi$传播子；⑦$\psi$出入且和$\phi$相互作用。
①会被商掉。现在说明②和④为零：②的值为$$g\int d^4x\ e^{-iq\cdot x}\langle\Omega|T\bar\psi(x)\gamma^5\psi(x)|\Omega\rangle$$

由于理论具有宇反演对称性，故$P|\Omega\rangle=|\Omega\rangle$，于是
$$\langle\Omega|T\bar\psi(x)\gamma^5\psi(x)|\Omega\rangle=\langle\Omega|P^\dagger P\bar\psi(x)\gamma^5\psi(x)P^\dagger P|\Omega\rangle=-\langle\Omega|T\bar\psi(x)\gamma^5\psi(x)|\Omega\rangle$$

④的值为
$$g^3\int d^4x\ d^4y\ d^4z\ e^{-i(q_1\cdot x+q_2\cdot y+q_3\cdot z)}\langle\Omega|T\bar\psi(x)\gamma^5\psi(x)\bar\psi(y)\gamma^5\psi(y)\bar\psi(z)\gamma^5\psi(z)|\Omega\rangle$$同样根据宇反演对称性可得该幅为零。
于是一共需要六个重整化参数，分别为$Z_\phi,m_0,Z_\psi,M_0,g_0,\lambda,\lambda_0$，
$$\mathcal L=\frac12Z_\phi(\partial_\mu\phi_r)^2-\frac12m_0^2Z_{\phi}\phi_r^2+Z_\psi\bar\psi_r(i\not\partial-M_0)\psi_r-ig_0Z_\psi\sqrt{Z_\phi}\bar\psi_r\gamma^5\psi_r\phi_r-\frac{\lambda_0}{4!}Z_\phi^2\phi_r^4$$

设$$\delta_\psi=Z_\psi-1,\delta_\phi=Z_\phi-1,\delta_m=Z_\phi m_0^2-m^2,\delta_M=Z_\psi M_0-M,\delta_g=g_0Z_\psi Z_\phi^{1/2}-g,\delta_\lambda=\lambda_0Z_\phi^2-\lambda$$

从而
$$\mathcal L=\frac12(\partial_\mu\phi_r)^2-\frac12m^2\phi_r^2+\bar\psi_r(i\not\partial-M)\psi_r-ig\bar\psi_r\gamma^5\psi_r\phi_r+\frac{\lambda}{4!}\phi_r^4\\+\frac12\delta_\phi(\partial_\mu\phi_r)^2-\frac12\delta_m\phi_r^2+\bar\psi_r(i\delta_\psi\not\partial-\delta_M)\psi_r-i\delta_g\bar\psi_r\gamma^5\psi_r\phi_r+\frac{\delta_\lambda}{4!}\phi_r^4$$

第一行费曼规则为：$$\frac{i}{p^2-m^2+i\epsilon},\frac{i(\not p+M)}{p^2-M^2+i\epsilon},g\gamma^5,i\lambda$$

抵消项费曼规则为：$$i(p^2\delta_\phi-\delta_m),i(\not p\delta_\psi-\delta_M),\delta_g\gamma^5,i\delta_\lambda$$

## (b)
条件显然是$$...=\frac{i}{p^2-m^2}+({\rm terms\ regular\ at\ }p^2=m^2),\\...=\frac{i(\not p+M)}{p^2-M^2}+({\rm terms\ regular\ at\ }\not p=M),\\...=g\gamma^5{\rm\ at\ }p=p',p^2=M^2\\...=i\lambda{\rm\ at\ }s=4m^2,t=u=0$$
对于第一个省略号，其在单圈级别有如下几项：

$$-g^2\int\frac{d^dk}{(2\pi)^d}\frac{i}{k^2-M^2+i\epsilon}\frac{i}{(k+p)^2-M^2+i\epsilon}{\rm tr}\left[(\not k+M)\gamma^5(\not k+\not p+M)\gamma^5\right]\\=g^2\int_0^1dx\ dy\ \delta(x+y-1)\int\frac{d^dl}{(2\pi)^d}\frac{-4l^2+4M^2+4x(1-x)p^2}{\left[l^2-\Delta+i\epsilon\right]^2}\\=4g^2\int_0^1dx\ dy\ \delta(x+y-1)\frac{2\pi^{d/2}}{(2\pi)^d\Gamma(d/2)}\int_0^\infty dl_E\frac{il_E^{d-1}(l_E^2+M^2+x(1-x)p^2)}{\left[l_E^2+\Delta-i\epsilon\right]^2}\\\sim-\frac{ig^2}{2\pi^2\epsilon}\int_0^1dx\ \left(2(M^2-x(1-x)p^2)-M^2-p^2x(1-x)\right)=\frac{ig^2}{4\pi^2\epsilon}(p^2-2M^2)$$

$$\frac{i\lambda}{2}\int\frac{d^dk}{(2\pi)^d}\frac{i}{k^2-m^2+i\epsilon}\\=-\frac{\lambda}{2}\frac{2\pi^{d/2}}{(2\pi)^d\Gamma(d/2)}\int_0^\infty dl_E\frac{-il_E^{d-1}}{l_E^2+m^2-i\epsilon}\sim-\frac{i\lambda}{16\pi^2\epsilon}m^2$$

$$i(p^2\delta_\phi-\delta_m)$$

故$$\frac{g^2}{4\pi^2\epsilon}\left(m^2-2M^2\right)-\frac{\lambda}{16\pi^2\epsilon}m^2+m^2\delta_\phi-\delta_m=0$$

$$\frac{g^2}{4\pi^2\epsilon}+\delta_\phi=0$$

即$$\delta_\phi=-\frac{g^2}{4\pi^2\epsilon},\delta_m=-\frac{g^2M^2}{2\pi^2\epsilon}-\frac{\lambda m^2}{16\pi^2\epsilon}$$

对于第二个省略号，其在单圈级别有如下几项：

$$g^2\int\frac{d^dk}{(2\pi)^d}\frac{i}{k^2-m^2+i\epsilon}\frac{i}{(k+p)^2-M^2+i\epsilon}\gamma^5(\not k+\not p+M)\gamma^5\\=-g^2\int_0^1dx\ dy\ \delta(x+y-1)\int\frac{d^dl}{(2\pi)^d}\frac{M-(1-x)\not p}{\left[l^2-\Delta+i\epsilon\right]^2}\\=-g^2\int_0^1dx\ dy\ \delta(x+y-1)\frac{2\pi^{d/2}}{(2\pi)^d\Gamma(d/2)}\int_0^\infty dl_E\frac{il_E^{d-1}(M-(1-x)\not p)}{\left[l_E^2+\Delta-i\epsilon\right]^2}\\\sim-\frac{ig^2}{8\pi^2\epsilon}\int_0^1dx\ (M-(1-x)\not p)=\frac{ig^2}{16\pi^2\epsilon}(\not p-2M)$$

$$i(\not p\delta_\psi-\delta_M)$$

故
$$\frac{g^2}{16\pi^2\epsilon}(-M)+M\delta_\psi-\delta_M=0\\\frac{g^2}{16\pi^2\epsilon}+\delta_\psi=0$$

即$$\delta_\psi=-\frac{g^2}{16\pi^2\epsilon},\delta_M=-\frac{g^2}{8\pi^2\epsilon}$$

对于第三个省略号，其在单圈级别有如下几项：
$$g^3\int\frac{d^dk}{(2\pi)^d}\frac{i}{k^2-m^2+i\epsilon}\frac{i}{(k+p)^2-M^2+i\epsilon}\frac{i}{(k+p)^2-M^2+i\epsilon}\gamma^5(\not k+\not p+M)\gamma^5(\not k+\not p+M)\gamma^5\\=-2ig^3\int_0^1 dx\ dy\ dz\ \delta(x+y+z-1)\int\frac{d^dl}{(2\pi)^d}\frac{-l^2\gamma^5+M^2\gamma^5-p^2z^2\gamma^5}{\left[l^2-\Delta+i\epsilon\right]^3}\\=-2ig^3\int_0^1dx\ dy\ dz\ \delta(x+y+z-1)\frac{2\pi^{d/2}}{(2\pi)^d\Gamma(d/2)}\int_0^\infty dl_E\frac{-il_E^{d-1}(l_E^2+M^2-p^2z^2)\gamma^5}{\left[l_E^2+\Delta-i\epsilon\right]^3}\\\sim-2g^3\int_0^1dx\ dy\ dz\ \delta(x+y+z-1)\frac{2\pi^{d/2}}{(2\pi)^d\Gamma(d/2)}\int_0^\infty dl_E\frac{l_E^{d+1}\gamma^5}{\left[l_E^2+\Delta-i\epsilon\right]^3}\\\sim-\frac{g^3\gamma^5}{4\pi^2\epsilon}\int_0^1dx\ dy\ dz\ \delta(x+y+z-1)=-\frac{g^3\gamma^5}{8\pi^2\epsilon}$$

$$\delta_g\gamma^5$$

故$$-\frac{g^3}{8\pi^2\epsilon}+\delta_g=0$$

即
$$\delta_g=\frac{g^3}{8\pi^2\epsilon}$$

对于第四个省略号，其在单圈级别有如下几项（根据题干所述，反正是考虑发散项，其和动量无关，故直接默认输入动量都是零）：
$$\frac{(i\lambda)^2}{2}\int\frac{d^dk}{(2\pi)^d}\frac{i^2}{(k^2-m^2+i\epsilon)^2}=\frac{\lambda^2}{2}\frac{2\pi^{d/2}}{(2\pi)^d\Gamma(d/2)}\int_0^\infty dl_E\frac{il_E^{d-1}}{(l_E^2+m^2-i\epsilon)^2}\sim\frac{i\lambda^2}{16\pi^2\epsilon}$$

$$-g^4\int\frac{d^dk}{(2\pi)^d}\frac{i^4}{(k^2-M^2+i\epsilon)^4}{\rm tr}\left[(\not k+M)\gamma^5(\not k+M)\gamma^5(\not k+M)\gamma^5(\not k+M)\gamma^5\right]\\=-g^4\int\frac{d^dl}{(2\pi)^d}\frac{-8l^2M^2+4l^4+4M^4}{(l^2-M^2+i\epsilon)^4}=-g^4\frac{2\pi^{d/2}}{(2\pi)^d\Gamma(d/2)}\int_0^\infty dl_E\frac{il_E^{d-1}(8l_E^2M^2+4l_E^4+4M^4)}{(l_E^2+M^2-i\epsilon)^4}\\\sim-4ig^4\frac{2\pi^{d/2}}{(2\pi)^d\Gamma(d/2)}\int_0^\infty dl_E\frac{l_E^4}{(l_E^2+M^2-i\epsilon)^4}\sim-\frac{ig^4}{2\pi^2\epsilon}$$

$$i\delta_\lambda$$

故$$\frac{\lambda^2}{16\pi^2\epsilon}\times3-\frac{g^4}{2\pi^2\epsilon}\times6+\delta_\lambda=0$$

即$$\delta_\lambda=\frac{3g^4}{\pi^2\epsilon}-\frac{3\lambda^2}{16\pi^2\epsilon}$$

## 10.3
$$\frac16\int\frac{d^dk_1}{(2\pi)^d}\frac{d^dk_2}{(2\pi)^d}\frac{i^3(-i\lambda)^2}{(k_1^2-m^2+i\epsilon)(k_2^2-m^2+i\epsilon)((k_1+k_2+p)^2-m^2+i\epsilon)}\\=\frac{i\lambda^2}{6}\int\frac{d^dk_2}{(2\pi)^d}\frac{1}{k_2^2-m^2+i\epsilon}\int_0^1dx\ dy\ \delta(x+y-1)\int\frac{d^dl}{(2\pi)^d}\frac{1}{\left[l^2-\Delta_1+i\epsilon\right]^2}\\=\frac{i\lambda^2}{6}\frac{2\pi^{d/2}}{(2\pi)^d\Gamma(d/2)}\int_0^1 dx\int\frac{d^dk_2}{(2\pi)^d}\frac{1}{k_2^2-m^2+i\epsilon}\int_0^\infty dl_E\frac{il_E^{d-1}}{\left[l_E^2+\Delta_1-i\epsilon\right]^2}\\=-\frac{\lambda^2}{6}\frac{2\pi^{d/2}}{(2\pi)^d\Gamma(d/2)}\frac{d-2}{4}\pi\csc[d\pi/2]\int_0^1dx\times\\\int\frac{d^dk_2}{(2\pi)^d}\frac{1}{(m^2-k_2^2-i\epsilon)(m^2-x(1-x)(k_2+p)^2-i\epsilon)^{2-d/2}}\\=-\frac{\lambda^2}{6}\frac{2\pi^{d/2}}{(2\pi)^d\Gamma(d/2)}\frac{d-2}{4}\pi\csc[d\pi/2]\frac{\Gamma(3-d/2)}{\Gamma(1)\Gamma(2-d/2)}\int_0^1dx\ dy\ dz\ \delta(y+z-1)\int\frac{d^dl}{(2\pi)^d}\times\\\frac{y^{1-d/2}}{(1-y+x(1-x)y)^{3-d/2}\left[-l^2+\Delta_2-i\epsilon\right]^{3-d/2}}\\=-\frac{\lambda^2}{6}\left(\frac{2\pi^{d/2}}{(2\pi)^d\Gamma(d/2)}\right)^2\frac{d-2}{4}\pi\csc[d\pi/2]\frac{\Gamma(3-d/2)}{\Gamma(1)\Gamma(2-d/2)}\int_0^1dx\ dy\ \frac{y^{1-d/2}}{(1-y+x(1-x)y)^{3-d/2}}\times\\\int_0^\infty dl_E\frac{il_E^{d-1}}{\left[l_E^2+\Delta_2-i\epsilon\right]^{3-d/2}}\\=-\frac{i\lambda^2}{6}\left(\frac{2\pi^{d/2}}{(2\pi)^d\Gamma(d/2)}\right)^2\frac{d-2}{4}\pi\csc[d\pi/2]\frac{\Gamma(3-d/2)}{\Gamma(1)\Gamma(2-d/2)}\frac{\Gamma(3-d)\Gamma(d/2)}{2\Gamma(3-d/2)}\int_0^1dx\ dy\ \times\\\frac{y^{1-d/2}}{(1-y+x(1-x)y)^{3-d/2}}\left(\frac{m^2}{1-y+x(1-x)y}-\frac{x(1-x)y(1-y)p^2}{(1-y+x(1-x)y)^2}\right)^{d-3}\\=-\frac{i\lambda^2}{1536\pi^4\epsilon}\int_0^1dx\ dy\ \frac{\Delta_2}{y[x(1-x)y+(1-y)]}\\+\frac{i\lambda^2}{3072\pi^4}\int_0^1dx\ dy\ \frac{\Delta_2}{y(1-y+x(1-x)y)}\left(-2+2\gamma-2\log[4\pi]+\log[\Delta_2^2]\\+\log\left[\frac{1-y+x(1-x)y}{y}\right]\right)\\\overset{m^2\to0}{\to}\frac{i\lambda^2p^2}{3072\pi^4\epsilon}+\frac{i\lambda^2p^2}{3072\pi^4}(-\log[p^2]+1-\gamma+\log[4\pi])\\-\frac{i\lambda^2p^2}{3072\pi^4}\int_0^1dx\ dy\ \frac{x(1-x)(1-y)}{(1-y+x(1-x)y)^3}\log\left[\frac{x^2(1-x)^2y(1-y)^2}{(1-y+x(1-x)y)^3}\right]$$

$$\Delta_1=m^2-x(1-x)(k_2+p)^2$$

$$\Delta_2=\frac{m^2}{1-y+x(1-x)y}-\frac{x(1-x)y(1-y)p^2}{(1-y+x(1-x)y)^2}$$

$$\frac{-i\delta_\lambda}{2}\int\frac{d^dk}{(2\pi)^d}\frac{i}{k^2-m^2+i\epsilon}\\=\frac{\delta_\lambda}{2}\frac{2\pi^{d/2}}{(2\pi)^d\Gamma(d/2)}\int_0^\infty dl_E\frac{-il_E^{d-1}}{l_E^2+m^2-i\epsilon}\\=\frac{i\delta_\lambda m^2}{16\pi^2\epsilon}+\frac{i\delta_\lambda m^2}{32\pi^2}\left(1-\gamma+\log[4\pi]-\log[m^2]\right)\overset{m^2\to0}{\to}0$$

## 10.4
所有$\log[*]$都理解为$\log[|*|]$

$$\frac14\int\frac{d^dk_1}{(2\pi)^d}\frac{d^dk_2}{(2\pi)^d}\frac{i^4(-i\lambda)^3}{(k_1^2-m^2+i\epsilon)((k_1+p_1+p_2)^2-m^2+i\epsilon)(k_2^2-m^2+i\epsilon)((k_2+p_3+p_4)^2-m^2+i\epsilon)}\\=\frac{i\lambda^3}4\left[\frac{2\pi^{d/2}}{(2\pi)^d\Gamma(d/2)}\right]^2\int_0^1dx\ dy\ \int_0^\infty dl_{1E}\frac{il_{1E}^{d-1}}{\left[l_{1E}^2+\Delta_1-i\epsilon\right]^2}\int_0^\infty dl_{2E}\frac{il_{2E}^{d-1}}{\left[l_{2E}^2+\Delta_2-i\epsilon\right]^2}\\=-\frac{i\lambda^3}{256\pi^4\epsilon^2}+\frac{i\lambda^3}{512\pi^4\epsilon}\left(2\gamma-2\log[4\pi]+\frac12\int_0^1dx\ \log[\Delta_1^2]+\frac12\int_0^1dy\ \log[\Delta_2^2]\right)\\-\frac{i\lambda^3}{6144\pi^4}\left(12\gamma^2+\pi^2-24\gamma\log[4\pi]+12\log[4\pi]^2+6(\gamma-\log[4\pi])\int_0^1dx\ \log[\Delta_1^2]\\+\frac34\int_0^1dx\ \log[\Delta_1^2]^2+6(\gamma-\log[4\pi])\int_0^1dy\ \log[\Delta_2^2]\\+\frac34\int_0^1dy\ \log[\Delta_2^2]^2+\frac32\int_0^1dx\ \log[\Delta_1^2]\int_0^1dy\ \log[\Delta_2^2]\right)\\\overset{m^2\to0}{\to}-\frac{i\lambda^3}{256\pi^4\epsilon^2}+\frac{i\lambda^3}{512\pi^4\epsilon}\left(2\gamma-2\log[4\pi]-4+\log[(p_1+p_2)^2]+\log[(p_3+p_4)^2]\right)\\-\frac{i\lambda^3}{6144\pi^4}\left(12\gamma^2+\pi^2-24\gamma\log[4\pi]+12\log[4\pi]^2-24(\gamma-\log[4\pi])+12(\gamma-\log[4\pi])\log[(p_1+p_2)^2]\\+24-\pi^2-12\log[(p_1+p_2)^2]+3\log[(p_1+p_2)^2]^2-24(\gamma-\log[4\pi])+12(\gamma-\log[4\pi])\log[(p_3+p_4)^2]\\+24-\pi^2-12\log[(p_3+p_4)^2]+3\log[(p_3+p_4)^2]^2+6(-2+\log[(p_1+p_2)^2])(-2+\log[(p_3+p_4)^2])\right)\\=-\frac{i\lambda^3}{256\pi^4\epsilon^2}+\frac{i\lambda^3}{256\pi^4\epsilon}\left(\gamma-\log[4\pi]-2+\log[s]\right)-\frac{i\lambda^3}{6144\pi^4}\left(12\gamma^2-\pi^2+72-24\gamma\log[4\pi]\\+12\log[4\pi]^2-48\gamma+48\log[4\pi]+24(\gamma-\log[4\pi]-2)\log[s]+12\log[s]^2\right)\\\sim-\frac{i\lambda^3}{256\pi^4\epsilon^2}+\frac{i\lambda^3}{256\pi^4\epsilon}\log[s]-\frac{i\lambda^3}{512\pi^4}\log[s]^2$$

其中$$\Delta_1=m^2-x(1-x)(p_1+p_2)^2,\Delta_2=m^2-y(1-y)(p_3+p_4)^2$$

所以三张图加起来就是
$$-\frac{3i\lambda^3}{256\pi^4\epsilon^2}+\frac{i\lambda^3}{256\pi^4\epsilon}\log[stu]-\frac{i\lambda^3}{512\pi^4}(\log[s]^2+\log[t]^2+\log[u]^2)$$

$$\frac12\int\frac{d^dk_1}{(2\pi)^d}\frac{d^dk_2}{(2\pi)^d}\frac{i^2(-i\lambda)^3}{(k_1^2-m^2+i\epsilon)((k_1+p_1+p_2)^2-m^2+i\epsilon)}\times\\\frac{i^2}{(k_2^2-m^2+i\epsilon)((k_2+k_1+p_1+p_2+p_3)^2-m^2+i\epsilon)}\\=\frac{i\lambda^3}{2}\frac{2\pi^{d/2}}{(2\pi)^d\Gamma(d/2)}\int_0^1dx\int\frac{d^dk_1}{(2\pi)^d}\times\\\frac{1}{(k_1^2-m^2+i\epsilon)((k_1+p_1+p_2)^2-m^2+i\epsilon)}\int_0^\infty dl_E\frac{idl_E^{d-1}}{\left[l_E^2+\Delta_2-i\epsilon\right]^2}\\=-\frac{\lambda^3}{2}\frac{2\pi^{d/2}}{(2\pi)^d\Gamma(d/2)}\frac{2-d}{4}\pi\csc[d\pi/2]\int_0^1dx\int\frac{d^dk_1}{(2\pi)^d}\times\\\frac{1}{(m^2-k_1^2-i\epsilon)(m^2-(k_1+p_1+p_2)^2-i\epsilon)(m^2-x(1-x)(k_1+p_1+p_2+p_3)^2-i\epsilon)^{2-d/2}}\\=\frac{\lambda^3}{2}\frac{2\pi^{d/2}}{(2\pi)^d\Gamma(d/2)}\frac{d-2}4\pi\csc[d\pi/2]\int_0^1dx\ dy\int\frac{d^dk_1}{(2\pi)^d}\times\\\frac{1}{\left[m^2-k_1^2-2yp_{12}\cdot k_1-yp_{12}^2-i\epsilon\right]^2\left[m^2-x(1-x)(k_1+p_1+p_2+p_3)^2-i\epsilon\right]^{2-d/2}}\\=\frac{\lambda^3}{2}\left[\frac{2\pi^{d/2}}{(2\pi)^d\Gamma(d/2)}\right]^2\frac{d-2}{4}\pi\csc[d\pi/2]\frac{\Gamma(4-d/2)}{\Gamma(2)\Gamma(2-d/2)}\int_0^1dx\ dy\ dz\int_0^\infty dl_E\times\\\frac{(1-z)z^{1-d/2}il_E^{d-1}}{[x(1-x)]^{2-d/2}\left[l_E^2+\Delta_1-i\epsilon\right]^{4-d/2}}\\=\frac{i\lambda^3}{2}\left[\frac{2\pi^{d/2}}{(2\pi)^d\Gamma(d/2)}\right]^2\frac{d-2}{4}\pi\csc[d\pi/2]\frac{\Gamma(4-d/2)}{\Gamma(2)\Gamma(2-d/2)}\frac{\Gamma(4-d)\Gamma(d/2)}{2\Gamma(4-d/2)}\int_0^1dx\ dy\ dz\times\\\frac{(1-z)z^{1-d/2}\Delta_1^{d-4}}{[x(1-x)]^{2-d/2}}\\\sim\frac{i\lambda^3}{2}\left[\frac{2\pi^{d/2}}{(2\pi)^d\Gamma(d/2)}\right]^2\frac{d-2}4\pi\csc[d\pi/2]\frac{\Gamma(4-d/2)}{\Gamma(2)\Gamma(2-d/2)}\frac{\Gamma(4-d)\Gamma(d/2)}{2\Gamma(4-d/2)}\\\frac{4}{24-10d+d^2}\int_0^1dx\ dy\ \frac{[m^2-y(1-y)p_{12}^2]^{d-4}}{[x(1-x)]^{2-d/2}}\\\sim-\frac{i\lambda^3}{256\pi^4\epsilon^2}+\frac{i\lambda^3}{256\pi^4\epsilon}\int_0^1dy\ \log[m^2-y(1-y)p_{12}^2]-\frac{i\lambda^3}{512\pi^4}\int_0^1dy\ \log[m^2-y(1-y)p_{12}^2]^2\\\overset{m^2\to0}{\to}-\frac{i\lambda^3}{256\pi^4\epsilon^2}+\frac{i\lambda^3}{256\pi^4\epsilon}\log[s]-\frac{i\lambda^3}{512\pi^4}\log[s]^2$$

其中
$$\Delta_1=\frac{z+(1-z)x(1-x)}{x(1-x)}m^2+[y(1-z)p_{12}+zp_{123}]^2-y(1-z)p_{12}^2-zp_{123}^2$$

$$\Delta_2=m^2-x(1-x)(k_1+p_1+p_2+p_3)^2$$

所以十二张图加起来就是
$$-\frac{3i\lambda^3}{128\pi^4\epsilon^2}+\frac{i\lambda^3}{128\pi^4\epsilon}\log[stu]-\frac{i\lambda^3}{256\pi^4}(\log[s]^2+\log[t]^2+\log[u]^2)$$

注意$\delta_\lambda\sim\frac{3\lambda^2}{16\pi^2\epsilon}-\frac{3\lambda^2}{32\pi^2}\log[m^2]$（单圈）

$$\frac12\int\frac{d^dk}{(2\pi)^d}\frac{i^2(-i\lambda)(-i\delta_\lambda)}{(k^2-m^2+i\epsilon)((k+p_{12})^2-m^2+i\epsilon)}\\=\frac{\lambda\delta_\lambda}{2}\frac{2\pi^{d/2}}{(2\pi)^d\Gamma(d/2)}\int_0^1dx\int_0^\infty dl_E\frac{il_E^{d-1}}{\left[l_E^2+\Delta-i\epsilon\right]^2}\\=\frac{i\lambda\delta_\lambda}{16\pi^2\epsilon}-\frac{i\lambda\delta_\lambda}{32\pi^2}\left(\gamma-\log[4\pi]+\int_0^1dx\ \log[m^2-p_{12}^2(1-x)x]\right)\\\overset{m^2\to0}{\sim}\frac{i\lambda\delta_{\lambda}}{16\pi^2\epsilon}-\frac{i\lambda\delta_\lambda}{32\pi^2}\log[s]\sim\frac{3i\lambda^3}{256\pi^4\epsilon^2}-\frac{3i\lambda^3}{512\pi^4\epsilon}\log[sm^2]+\frac{3i\lambda^3}{1024\pi^4}\log[s]\log[m^2]$$

其中
$$\Delta=m^2-p_{12}^2(1-x)x$$

所以六张图加起来就是
$$\frac{9i\lambda^3}{128\pi^4\epsilon^2}-\frac{3i\lambda^3}{256\pi^4\epsilon}\log[stu]-\frac{9i\lambda^3}{256\pi^4\epsilon}\log[m^2]+\frac{3i\lambda^3}{512\pi^4}\log[stu]\log[m^2]$$

故以上加起来就是
$$\frac{9i\lambda^3}{256\pi^4\epsilon^2}-\frac{9i\lambda^3}{256\pi^4\epsilon}\log[m^2]-\frac{3i\lambda^3}{512\pi^4}(\log[s]^2+\log[t]^2+\log[u]^2)+\frac{3i\lambda^3}{512\pi^4}\log[stu]\log[m^2]$$