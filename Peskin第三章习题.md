# Peskin第三章习题

## 3.1
### (a)
$$[L^i,L^j]=\frac14\epsilon^{iab}\epsilon^{jcd}[J^{ab},J^{cd}]\\=\frac14i\epsilon^{iab}\epsilon^{jcd}(g^{bc}J^{ad}-g^{ac}J^{bd}-g^{bd}J^{ac}+g^{ad}J^{bc})\\=\frac14i\epsilon^{iab}\epsilon^{jcd}(-\delta^{bc}J^{ad}+\delta^{ac}J^{bd}+\delta^{bd}J^{ac}-\delta^{ad}J^{bc})\\=\frac14i(-\delta^{id}\delta^{aj}J^{ad}+\delta^{ij}\delta^{da}J^{ad}+\delta^{ij}\delta^{bd}J^{bd}-\delta^{id}\delta^{bj}J^{bd}+\delta^{ij}\delta^{ac}J^{ac}-\delta^{ic}\delta^{aj}J^{ac}-\delta^{bj}\delta^{ic}J^{bc}+\delta^{bc}\delta^{ij}J^{bc})\\=iJ^{ij}=\frac12i(\delta^{ia}\delta^{jb}-\delta^{ib}\delta^{ja})J^{ab}=\frac12i\epsilon^{sij}\epsilon^{sab}J^{ab}=i\epsilon^{ijk}L^{k}$$

$$[K^i,L^j]=\frac12\epsilon^{jcd}[J^{0i},J^{cd}]\\=\frac12i\epsilon^{jcd}(g^{ic}J^{0d}-g^{0c}J^{id}-g^{id}J^{0c}+g^{0d}J^{ic})=\frac12i\epsilon^{jcd}(-\delta^{ic}J^{0d}+\delta^{id}J^{0c})\\=i\epsilon^{ijk}J^{0k}=i\epsilon^{ijk}K^k$$

$$[K^i,K^j]=[J^{0i},J^{0j}]=i(g^{i0}J^{0j}-g^{00}J^{ij}-g^{ij}J^{00}+g^{0j}J^{i0})=-iJ^{ij}=-i\epsilon^{ijk}L^k$$

$$[J_+^i,J_+^j]=\frac14[L^i+iK^i,L^j+iK^j]=\frac14(i\epsilon^{ijk}L^k+i\epsilon^{ijk}L^k+ii\epsilon^{ijk}K^k+ii\epsilon^{ijk}K^k)=i\epsilon^{ijk}J_+^k$$

$$[J_-^i,J_-^j]=\frac14[L^i-iK^i,L^j-iK^j]=\frac14(i\epsilon^{ijk}L^k+i\epsilon^{ijk}L^k-ii\epsilon^{ijk}K^k-ii\epsilon^{ijk}K^k)=i\epsilon^{ijk}J_-^k$$

$$[J_+^i,J_-^j]=\frac14[L^i+iK^i,L^j-iK^j]=\frac14(i\epsilon^{ijk}L^k-i\epsilon^{ijk}L^k-ii\epsilon^{ijk}K^k+ii\epsilon^{ijk}K^k)=0$$

### (b)
对于$(1/2,0)$，$\pmb L+i\pmb K$对应$\pmb\sigma$，而$\pmb L-i\pmb K$对应$\pmb0$，故$\pmb L$对应$\pmb\sigma/2$，$\pmb K$对应$-i\pmb\sigma/2$，即
$$\Phi\to(1-i\pmb\theta\cdot\pmb\sigma/2-\pmb\beta\cdot\pmb\sigma/2)\Phi$$故与左手旋量一致(3.37)

对于$(0,1/2)$，$\pmb L+i\pmb K$对应$\pmb0$，而$\pmb L-i\pmb K$对应$\pmb\sigma$，故$\pmb L$对应$\pmb\sigma/2$，$\pmb K$对应$i\pmb\sigma/2$，即
$$\Phi\to(1-i\pmb\theta\cdot\pmb\sigma/2+\pmb\beta\cdot\pmb\sigma/2)\Phi$$故与右手旋量一致(3.37)

### (c)
即$$(V^0+\pmb V\cdot\pmb\sigma)\\\to(1-i\pmb\theta\cdot\pmb\sigma/2+\pmb\beta\cdot\pmb\sigma/2)(V^0+\pmb V\cdot\pmb\sigma)(1+i\pmb\theta\cdot\pmb\sigma/2+\pmb\beta\cdot\pmb\sigma/2)\\=(V^0+\pmb V\cdot\pmb\sigma)-(i\pmb\theta\cdot\pmb\sigma/2)(V^0+\pmb V\cdot\pmb\sigma)\\+(\pmb\beta\cdot\pmb\sigma/2)(V^0+\pmb V\cdot\pmb\sigma)+(V^0+\pmb V\cdot\pmb\sigma)(i\pmb\theta\cdot\pmb\sigma/2)+(V^0+\pmb V\cdot\pmb\sigma)(\pmb\beta\cdot\pmb\sigma/2)\\=(1+\pmb\beta\cdot\pmb\sigma)V^0+\pmb V\cdot\pmb\sigma-i\theta^iV^j[\sigma^i,\sigma^j]/2+\beta^iV^j\{\sigma^i,\sigma^j\}/2\\=(1+\pmb\beta\cdot\pmb\sigma)V^0+\pmb V\cdot\pmb\sigma+\theta^iV^j\epsilon^{ijk}\sigma^k+\beta^iV^j\delta^{ij}\\=(1+\pmb\beta\cdot\pmb\sigma)V^0+\pmb V\cdot\pmb\sigma+(\pmb\theta\times\pmb V)\cdot\pmb\sigma+\pmb\beta\cdot\pmb V\\=(V^0+\pmb\beta\cdot\pmb V)+(\pmb V+V^0\pmb\beta+\pmb\theta\times\pmb V)\cdot\pmb\sigma$$

对比(3.20)和(3.21)可知这就是向量的变换规则。

$$(V^0,\pmb V)\to(V^0+\pmb\beta\cdot\pmb V,\pmb V+V^0\pmb\beta+\pmb\theta\times\pmb V)$$

## 3.2

首先根据(3.46)，有$\gamma^\mu p_\mu u(p)=mu(p)$，再根据(3.35)，可对应知道$\bar u(p)\gamma^\mu p_\mu=m\bar u(p)$

根据3.4节开头的定义：$\sigma^{\mu\nu}:=\frac12i[\gamma^\mu,\gamma^\nu]$于是
$$\frac1{2m}\bar u(p')\left(p'^\mu+p^\mu+i\sigma^{\mu\nu}(p_\nu'-p_\nu)\right)u(p)\\=\frac1{4m}\bar u(p')(\{\gamma^\mu,\gamma^\nu\}(p'_\nu+p_\nu)-[\gamma^\mu,\gamma^\nu] (p_\nu'-p_\nu))u(p)\\=\frac1{2m}\bar u(p')(\gamma^\nu\gamma^\mu p_\nu'+\gamma^\mu\gamma^\nu p_\nu)u(p)\\=\frac1{2m}\bar u(p')(m\gamma^\mu+m\gamma^\mu)u(p)=\bar u(p')\gamma^\mu u(p)$$

## 3.3
### (a)
$$\not k_0u_{R0}=\not k_0\not k_1u_{L0}=k_{0\mu}\gamma^\mu k_{1\nu}\gamma^\nu u_{L0}=k_{0\mu}k_{1\nu}(\{\gamma^\mu,\gamma^\nu\}-\gamma^\nu\gamma^\mu)u_{L0}\\=k_{0\mu}k_{1\nu}(2g^{\mu\nu}-\gamma^\nu\gamma^\mu)u_{L0}=(k_0\cdot k_1)u_{L0}-k_{1\nu}\gamma^\nu m_0u_{L0}=0$$

$$\not pu_L(p)=\frac{1}{\sqrt{2p\cdot k_0}}p^\mu\gamma_\mu p^\nu\gamma_\nu u_{R0}=\frac{1}{\sqrt{2p\cdot k_0}}(p\cdot p)u_{R0}=0$$

$$\not pu_R(p)=\frac{1}{\sqrt{2p\cdot k_0}}p^\mu\gamma_\mu p^\nu\gamma_\nu u_{L0}=\frac{1}{\sqrt{2p\cdot k_0}}(p\cdot p)u_{L0}=0$$

### (b)
$$u_{L0}=\left[\begin{matrix}\sqrt{k_0\cdot\sigma}\xi\\\sqrt{k_0\cdot\bar\sigma}\xi\end{matrix}\right]=\left[\begin{matrix}\sqrt{E\sigma^0+E\sigma^3}\xi\\\sqrt{E\sigma^0-E\sigma^3}\xi\end{matrix}\right]=\left[\begin{matrix}\left[\begin{matrix}\sqrt{2E}&0\\0&0\end{matrix}\right]\xi\\\left[\begin{matrix}0&0\\0&\sqrt{2E}\end{matrix}\right]\xi\end{matrix}\right]$$为了让$u_{L0}$是左手旋量，故取$\xi=\left[\begin{matrix}1\\0\end{matrix}\right]$，于是$$u_{L0}=\left[\begin{matrix}\sqrt{2E}\\0\\0\\0\end{matrix}\right]$$于是
$$u_{R0}=-\gamma^1u_{L0}=-\left[\begin{matrix}0&0&0&1\\0&0&1&0\\0&-1&0&0\\-1&0&0&0\end{matrix}\right]\left[\begin{matrix}\sqrt{2E}\\0\\0\\0\end{matrix}\right]=\left[\begin{matrix}0\\0\\0\\\sqrt{2E}\end{matrix}\right]$$

$$u_L(p)=\frac{1}{\sqrt{2Ep^0+2Ep^3}}\left[\begin{matrix}0&0&p^0-p^3&-p^1+ip^2\\0&0&-p^1-ip^2&p^0+p^3\\p^0+p^3&p^1-ip^2&0&0\\p^1+ip^2&p^0-p^3&0&0\end{matrix}\right]\left[\begin{matrix}0\\0\\0\\\sqrt{2E}\end{matrix}\right]=\left[\begin{matrix}\frac{-p^1+ip^2}{\sqrt{p^0+p^3}}\\\sqrt{p^0+p^3}\\0\\0\end{matrix}\right]$$

$$u_R(p)=\frac{1}{\sqrt{2Ep^0+2Ep^3}}\left[\begin{matrix}0&0&p^0-p^3&-p^1+ip^2\\0&0&-p^1-ip^2&p^0+p^3\\p^0+p^3&p^1-ip^2&0&0\\p^1+ip^2&p^0-p^3&0&0\end{matrix}\right]\left[\begin{matrix}\sqrt{2E}\\0\\0\\0\end{matrix}\right]=\left[\begin{matrix}0\\0\\\sqrt{p^0+p^3}\\\frac{p^1+ip^2}{\sqrt{p^0+p^3}}\end{matrix}\right]$$

### (c)
$$s(p_1,p_2)=\left[\begin{matrix}0&0&\sqrt{p_1^0+p_1^3}&\frac{p_1^1-ip_1^2}{\sqrt{p_1^0+p_1^3}}\end{matrix}\right]\left[\begin{matrix}0&0&1&0\\0&0&0&1\\1&0&0&0\\0&1&0&0\end{matrix}\right]\left[\begin{matrix}\frac{-p_2^1+ip_2^2}{\sqrt{p_2^0+p_2^3}}\\\sqrt{p_2^0+p_2^3}\\0\\0\end{matrix}\right]\\=(-p_2^1+ip_2^2)\sqrt{\frac{p_1^0+p_1^3}{p_2^0+p_2^3}}+(p_1^1-ip_1^2)\sqrt{\frac{p_2^0+p_2^3}{p_1^0+p_1^3}}$$

$$t(p_1,p_2)=\left[\begin{matrix}\frac{-p_1^1-ip_1^2}{\sqrt{p_1^0+p_1^3}}&\sqrt{p_1^0+p_1^3}&0&0\end{matrix}\right]\left[\begin{matrix}0&0&1&0\\0&0&0&1\\1&0&0&0\\0&1&0&0\end{matrix}\right]\left[\begin{matrix}0\\0\\\sqrt{p_2^0+p_2^3}\\\frac{p_2^1+ip_2^2}{\sqrt{p_2^0+p_2^3}}\end{matrix}\right]\\=-(p_1^1+ip_1^2)\sqrt{\frac{p_2^0+p_2^3}{p_1^0+p_1^3}}+(p_2^1+ip_2^2)\sqrt{\frac{p_1^0+p_1^3}{p_2^0+p_2^3}}$$

$$|s(p_1,p_2)|^2=p_2^1p_2^1\frac{p_1^0+p_1^3}{p_2^0+p_2^3}+p_1^1p_1^1\frac{p_2^0+p_2^3}{p_1^0+p_1^3}-2p_1^1p_2^1+p_2^2p_2^2\frac{p_1^0+p_1^3}{p_2^0+p_2^3}+p_1^2p_1^2\frac{p_2^0+p_2^3}{p_1^0+p_1^3}-2p_1^2p_2^2\\=(p_1^1p_1^1+p_1^2p_1^2)\frac{p_2^0+p_2^3}{p_1^0+p_1^3}+(p_2^1p_2^1+p_2^2p_2^2)\frac{p_1^0+p_1^3}{p_2^0+p_2^3}-2(p_1^1p_2^1+p_1^2p_2^2)\\=(p_1^0-p_1^3)(p_2^0+p_2^3)+(p_2^0-p_2^3)(p_1^0+p_1^3)-2(p_1^1p_2^1+p_1^2p_2^2)\\=2(p_1^0p_2^0-p_1^3p_2^3)-2(p_1^1p_2^1+p_1^2p_2^2)=2p_1\cdot p_2\ $$

## 3.4
### (a)
$$\sigma^i\sigma^j=i\epsilon^{ijk}\sigma^k+\delta^{ij}$$
首先根据(3.37)有
$$\chi\to(1-i\pmb\theta\cdot\pmb\sigma/2-\pmb\beta\cdot\pmb\sigma/2)\chi$$而$\partial$的变换规则则是
$$(\partial^0,-\pmb\nabla)\to(\partial^0-\pmb\beta\cdot\pmb\nabla,-\pmb\nabla+\pmb\beta\partial^0-\pmb\theta\times\pmb\nabla)$$即
$$(\partial_0,\pmb\nabla)\to(\partial_0-\pmb\beta\cdot\pmb\nabla,\pmb\nabla-\pmb\beta\partial_0+\pmb\theta\times\pmb\nabla)$$故
$$i\bar\sigma\cdot\partial\chi=i(\partial_0-\pmb\sigma\cdot\pmb\nabla)\chi\to i(\partial_0-\pmb\beta\cdot\pmb\nabla-\pmb\sigma\cdot\pmb\nabla+\pmb\sigma\cdot\pmb\beta\partial_0-\pmb \sigma\cdot(\pmb\theta\times\pmb\nabla))(1-i\pmb\theta\cdot\pmb\sigma/2-\pmb\beta\cdot\pmb\sigma/2)\chi\\=i(\partial_0-i\pmb\theta\cdot\pmb\sigma\partial_0/2-\pmb\beta\cdot\pmb\sigma\partial_0/2-\pmb\beta\cdot\pmb\nabla-\pmb\sigma\cdot\pmb\nabla+i\theta^i\sigma^j\sigma^i\partial_j/2+\beta^i\sigma^j\sigma^i\partial_j/2+\pmb\sigma\cdot\pmb\beta\partial_0-\pmb\sigma\cdot(\pmb\theta\times\pmb\nabla))\chi\\=i(\partial_0-i\pmb\theta\cdot\pmb\sigma\partial_0/2-\pmb\beta\cdot\pmb\sigma\partial_0/2-\pmb\beta\cdot\pmb\nabla-\pmb\sigma\cdot\pmb\nabla+\pmb\sigma\cdot(\pmb\theta\times\pmb\nabla)/2+i\pmb\theta\cdot\pmb\nabla/2-i\pmb\sigma\cdot(\pmb\beta\times\pmb\nabla)/2\\+\pmb\beta\cdot\pmb\nabla/2+\pmb\sigma\cdot\pmb\beta\partial_0-\pmb\sigma\cdot(\pmb\theta\times\pmb\nabla))\chi\\=i(\partial_0-i\pmb\theta\cdot\pmb\sigma\partial_0/2+\pmb\beta\cdot\pmb\sigma\partial_0/2-\pmb\beta\cdot\pmb\nabla/2-\pmb\sigma\cdot\pmb\nabla-\pmb\sigma\cdot(\pmb\theta\times\pmb\nabla)/2+i\pmb\theta\cdot\pmb\nabla/2-i\pmb\sigma\cdot(\pmb\beta\times\pmb\nabla)/2)\chi\\=i(\partial_0-\pmb\sigma\cdot\pmb\nabla-i\pmb\theta\cdot\pmb\sigma\partial_0/2+\pmb\beta\cdot\pmb\sigma\partial_0/2-\pmb\sigma\cdot(\pmb\theta\times\pmb\nabla)/2+i\pmb\theta\cdot\pmb\nabla/2-i\pmb\sigma\cdot(\pmb\beta\times\pmb\nabla)/2-\pmb\beta\cdot\pmb\nabla/2)\chi\\=i(\partial_0-\pmb\sigma\cdot\pmb\nabla-i\pmb\theta\cdot\pmb\sigma\partial_0/2+\pmb\beta\cdot\pmb\sigma\partial_0/2+i\theta^i\sigma^i\sigma^j\partial_j/2-\beta^i\sigma^i\sigma^j\partial_j/2)\chi\\=i(1-i\pmb\theta\cdot\pmb\sigma/2+\pmb\beta\cdot\pmb\sigma/2)(\partial_0-\pmb\sigma\cdot\pmb\nabla)\chi$$

$$-im\sigma^2\chi^*\to-im\sigma^2(1-i\sigma^2\pmb\theta\cdot\pmb\sigma\sigma^2/2+\sigma^2\pmb\beta\cdot\pmb\sigma\sigma^2/2)\chi^*\\=-im(1-i\pmb\theta\cdot\pmb\sigma/2+\pmb\beta\cdot\pmb\sigma/2)\sigma^2\chi^*$$

故$$i\bar\sigma\cdot\partial\chi-im\sigma^2\chi^*\to(1-i\pmb\theta\cdot\pmb\sigma/2+i\pmb\beta\cdot\pmb\sigma/2)(i\bar\sigma\cdot\partial\chi-im\sigma^2\chi^*)$$

原方程为
$$i\partial_0\chi-i\pmb\sigma\cdot\pmb\nabla\chi-im\sigma^2\chi^*=0$$共轭后为
$$-i\partial_0\sigma^2\sigma^2\chi^*-i\sigma^2\pmb\sigma\sigma^2\cdot\pmb\nabla\chi^*-im\sigma^2\chi=0$$将$\sigma^2\chi^*=(1/m)(\partial_0\chi-\pmb\sigma\cdot\pmb\nabla\chi)$代入得
$$\frac im(-\sigma^2\partial_0-\sigma^2\pmb\sigma\cdot\pmb\nabla)(\partial_0-\pmb\sigma\cdot\pmb\nabla)\chi-im\sigma^2\chi=0$$即
$$(-\partial_0-\pmb\sigma\cdot\pmb\nabla)(\partial_0-\pmb\sigma\cdot\pmb\nabla)\chi-m^2\chi=0$$即
$$-\partial_0\partial_0\chi+(\pmb\nabla\cdot\pmb\nabla+i\pmb\sigma\cdot(\pmb\nabla\times\pmb\nabla))\chi-m^2\chi=0$$即
$$\partial_\mu\partial^\mu\chi+m^2\chi=0$$

### (b)
从(e)题的正则反对易关系可知，对格拉斯曼数求导采取$\frac{\partial^R}{\partial\theta}$形式。
$$S^*=\int d^4x\ \left[\chi^Ti\bar\sigma^*\cdot\partial\chi^*+\frac{im}{2}(-\chi^\dagger\sigma^2\chi^*+\chi^T\sigma^2\chi)\right]$$所以只需要说明$\chi^\dagger\bar\sigma\cdot\partial\chi-\chi^T\bar\sigma^*\cdot\partial\chi^*$为全散度。
$$\partial_\mu(\chi^\dagger\bar\sigma^\mu\chi)=\chi^\dagger\bar\sigma\cdot\partial\chi+(\bar\sigma^\mu)_{ab}\partial_\mu\chi^*_a\chi_b=\chi^\dagger\bar\sigma\cdot\partial\chi-\chi^T\bar\sigma^T\cdot\partial\chi^*=\chi^\dagger\bar\sigma\cdot\partial\chi-\chi^T\bar\sigma^*\cdot\partial\chi^*$$

$$\frac{\partial\mathcal L}{\partial(\partial_\mu\chi_a)}=i(\bar\sigma^\mu)_{ba}\chi^*_b$$

$$\frac{\partial\mathcal L}{\partial\chi_a}=\frac{im}{2}(-(\sigma^2)_{ab}\chi_b+(\sigma^2)_{ba}\chi_b)$$

$$\frac{\partial\mathcal L}{\partial(\partial_\mu\chi_a^*)}=0$$

$$\frac{\partial\mathcal L}{\partial\chi^*_a}=-i(\bar\sigma^\mu)_{ab}\partial_\mu\chi_b+\frac{im}{2}((\sigma^2)_{ab}\chi^*_b-(\sigma^2)_{ba}\chi_b^*)$$从而方程为
$$i\bar\sigma^*\cdot\partial\chi^*+im\sigma^2\chi=0$$和
$$i\bar\sigma\cdot\partial\chi-im\sigma^2\chi^*=0$$

### (c)
根据(3.34),有
$$\mathcal L_{\rm Dirac}=\left[\begin{matrix}\psi_R^\dagger&\psi_L^\dagger\end{matrix}\right]\left[\begin{matrix}-m&i(\partial_0+\pmb\sigma\cdot\pmb\nabla)\\i(\partial_0-\pmb\sigma\cdot\pmb\nabla)&-m\end{matrix}\right]\left[\begin{matrix}\psi_L\\\psi_R\end{matrix}\right]\\=-m\psi_R^\dagger\psi_L-m\psi_L^\dagger\psi_R+i\psi_R^\dagger\sigma\cdot\partial\psi_R+i\psi_L^\dagger\bar\sigma\cdot\partial\psi_L\\=im\chi_2^T\sigma^2\chi_1-im\chi_1^\dagger\sigma^2\chi_2^*+i\chi_2^T\bar\sigma^*\cdot\partial\chi_2^*+i\chi_1^\dagger\bar\sigma\cdot\partial\chi_1$$加上一个全散度项得
$$im\chi_2^T\sigma^2\chi_1-im\chi_1^\dagger\sigma^2\chi_2^*+i\chi_2^\dagger\bar\sigma\cdot\partial\chi_2+i\chi_1^\dagger\bar\sigma\cdot\partial\chi_1$$

### (d)
考虑如下变换，对于一阶小量$\theta$
$$(\chi_1,\chi_2)\to(\chi_1+i\theta\chi_1,\chi_2-i\theta\chi_2)$$(c)中拉格朗日量在该变化下发生的一阶变化为：
$$\theta m\chi_2^T\sigma^2\chi_1-\theta m\chi_2^T\sigma^2\chi_1-\theta m\chi_1^\dagger\sigma^2\chi_2^*+\theta m\chi_1^\dagger\sigma^2\chi_2^*\\-\theta\chi_2^\dagger\bar\sigma\cdot\partial\chi_2+\theta\chi_2^\dagger\bar\sigma\cdot\partial\chi_2+\theta\chi_1^\dagger\bar\sigma\cdot\partial\chi_1-\theta\chi_1^\dagger\bar\sigma\cdot\partial\chi_1$$也就是零。
对于(b)
$$\partial_\mu J^\mu=(\bar\sigma^\mu)_{ab}\partial_\mu\chi^*_a\chi_b+\chi^\dagger\bar\sigma\cdot\partial\chi=\chi^\dagger\bar\sigma\cdot\partial\chi-\chi^T\bar\sigma^*\cdot\partial\chi^*\\=m\chi^\dagger\sigma^2\chi^*+m\chi^T\sigma^2\chi=m\chi^\dagger\sigma^2\chi^*+m(\chi^\dagger\sigma^2\chi^*)^*=2{\rm Re}(\chi^\dagger\sigma^2\chi^*)$$
对于(c)
$$\partial_\mu J^\mu=(\bar\sigma^\mu)_{ab}\partial_\mu\chi_{1a}^*\chi_{1b}+\chi_1^\dagger\bar\sigma\cdot\partial\chi_1-(\bar\sigma^\mu)_{ab}\partial_\mu\chi_{2a}^*\chi_{2b}-\chi_2^\dagger\bar\sigma\cdot\partial\chi_2\\=-\chi_1^T\bar\sigma^*\cdot\partial\chi_1^*+\chi_1^\dagger\bar\sigma\cdot\partial\chi_1+\chi_2^T\bar\sigma^*\cdot\partial\chi_2^*-\chi_2^\dagger\bar\sigma\cdot\partial\chi_2$$对(c)中拉格朗日量求对应欧拉拉格朗日方程
$$\frac{\partial\mathcal L}{\partial(\partial_\mu\chi_{1a})}=i(\bar\sigma^\mu)_{ba}\chi_{1b}^*,\frac{\partial\mathcal L}{\partial(\partial_\mu\chi_{1a}^*)}=0$$

$$\frac{\partial\mathcal L}{\partial(\partial_\mu\chi_{2a})}=i(\bar\sigma^\mu)_{ba}\chi_{2b}^*,\frac{\partial\mathcal L}{\partial(\partial_\mu\chi_{2a}^*)}=0$$

$$\frac{\partial\mathcal L}{\partial\chi_{1a}}=im(\sigma^2)_{ba}\chi_{2b},\frac{\partial\mathcal L}{\partial\chi_{1a}^*}=im(\sigma^2)_{ab}\chi_{2b}^*-i(\bar\sigma^\mu)_{ab}\partial_\mu\chi_{1b}$$

$$\frac{\partial\mathcal L}{\partial\chi_{2a}}=-im(\sigma^2)_{ab}\chi_{1b},\frac{\partial\mathcal L}{\partial\chi_{2a}^*}=-im(\sigma^2)_{ba}\chi_{1b}^*-i(\bar\sigma^\mu)_{ab}\partial_\mu\chi_{2b}$$故方程为
$$i\bar\sigma^*\cdot\partial\chi_1^*+im\sigma^2\chi_2=0\\i\bar\sigma^*\cdot\partial\chi_2^*+im\sigma^2\chi_1=0\\i\bar\sigma\cdot\partial\chi_1-im\sigma^2\chi_2^*=0\\i\bar\sigma\cdot\partial\chi_2-im\sigma^2\chi_1^*=0$$故$$\partial_\mu J^\mu=m\chi_1^T\sigma^2\chi_2+m\chi_1^\dagger\sigma^2\chi_2^*-m\chi_2^T\sigma^2\chi_1-m\chi_2^\dagger\sigma^2\chi_1^*\\=m(\sigma^2)_{ab}\chi_{1a}\chi_{2b}+m(\sigma^2)_{ab}\chi_{1a}^*\chi_{2b}^*-m(\sigma^2)_{ab}\chi_{2a}\chi_{1b}-m(\sigma^2)_{ab}\chi_{2a}^*\chi_{1b}^*\\=m(\sigma^2)_{ab}\chi_{1a}\chi_{2b}+m(\sigma^2)_{ab}\chi_{1a}^*\chi_{2b}^*-m(\sigma^2)_{ba}\chi_{1b}\chi_{2a}-m(\sigma^2)_{ba}\chi_{1b}^*\chi_{2a}^*=0$$

要实现$O(N)$对称性，那么对于无穷小量$\theta_{uv}=-\theta_{vu}$，变换为
$$\chi_u\to\chi_u+\theta_{uv}\chi_v$$就取
$$\mathcal L=\chi_u^\dagger\bar\sigma\cdot\partial\chi_u+\frac{im}{2}(\chi_u^T\sigma^2\chi_u-\chi_u^\dagger\sigma^2\chi_u^*)$$于是在上述变换下，$\mathcal L$的变化的一阶项为
$$\theta_{uv}\chi_v^\dagger\bar\sigma\cdot\partial\chi_u+\theta_{uv}\chi_u^\dagger\bar\sigma\cdot\partial\chi_v+\frac{im}2(\theta_{uv}\chi_v^T\sigma^2\chi_u+\theta_{uv}\chi_u^T\sigma^2\chi_v-\theta_{uv}\chi_v^\dagger\sigma^2\chi_u^*-\theta_{uv}\chi_u\sigma^2\chi_v^*)=0$$

### (e)
此处给出$\sqrt{p\cdot\sigma}$的具体形式：$$\sqrt{p\cdot\sigma}=\frac{1}{\sqrt{2(E+m)}}(p\cdot\sigma+m)$$所以实际上有
$$\sqrt{p\cdot\sigma}\sigma^2=\sigma^2\sqrt{p\cdot\bar\sigma^*}$$
首先根据克莱因高等方程可知一定能做平面波展开
$$\chi(x)=\int\frac{d^3p}{(2\pi)^3}\frac{1}{\sqrt{2E}}\left[\begin{matrix}\varphi_+(\pmb p)e^{-ip\cdot x}+\varphi_-(\pmb p)e^{ip\cdot x}\\\psi_+(\pmb p)e^{-ip\cdot x}+\psi_-(\pmb p)e^{ip\cdot x}\end{matrix}\right]$$于是
$$\bar\sigma\cdot\partial\chi=\int\frac{d^3p}{(2\pi)^3}\frac{1}{\sqrt{2E}}\left[\begin{matrix}p^0+p^3&p^1-ip^2\\p^1+ip^2&p^0-p^3\end{matrix}\right]\left[\begin{matrix}-i\varphi_+(\pmb p)e^{-ip\cdot x}+i\varphi_-(\pmb p)e^{ip\cdot x}\\-i\psi_+(\pmb p)e^{-ip\cdot x}+i\psi_-(\pmb p)e^{ip\cdot x}\end{matrix}\right]$$

$$m\sigma^2\chi^*=\int\frac{d^3p}{(2\pi)^3}\frac{1}{\sqrt{2E}}\left[\begin{matrix}-im\psi_+^*(\pmb p)e^{ip\cdot x}-im\psi_-^*(\pmb p)e^{-ip\cdot x}\\im\varphi_+^*(\pmb p)e^{ip\cdot x}+im\varphi_-^*(\pmb p)e^{-ip\cdot x}\end{matrix}\right]$$考虑对$p^\mu=(m,\pmb0)$的情况，即
$$\varphi_+(\pmb0)=\psi_-^*(\pmb0),\varphi_-(\pmb0)=-\psi_+^*(\pmb0)$$从而可知$p^\mu=(m,\pmb0)$的情况的解的形式为
$$\left[\begin{matrix}\varphi e^{-imt}-\psi^*e^{imt}\\\psi e^{-imt}+\varphi^*e^{imt}\end{matrix}\right]=\left[\begin{matrix}\varphi\\\psi\end{matrix}\right]e^{-imt}-i\sigma^2\left[\begin{matrix}\varphi^*\\\psi^*\end{matrix}\right]e^{imt}$$所以可知对于其他$p^\mu$的情况，考虑到(a)题可知这里讨论的是左手旋量，故解的形式为
$$\sqrt{p\cdot\sigma}(\xi e^{-ip\cdot x}-i\sigma^2\xi^*e^{ip\cdot x})$$于是平面波展开形式改为
$$\int\frac{d^3p}{(2\pi)^3}\frac{\sqrt{p\cdot\sigma}}{\sqrt{2E}}\sum_{s=1,2}\left(a_{\pmb p}^s\xi^se^{-ip\cdot x}-ia_{\pmb p}^{s*}\sigma^2\xi^{s*}e^{ip\cdot x}\right)$$
现在考虑正则量子化，注意
$$\frac{\partial\mathcal L}{\partial(\partial_0\chi_a)}=i\chi^*_a$$故等时反对易关系就是
$$\{\chi_a(\pmb x),i\chi_b^\dagger(\pmb y)\}=i\delta_{ab}\delta^{(3)}(\pmb x-\pmb y)$$也就是
$$\{\chi_a(\pmb x),\chi_b^\dagger(\pmb y)\}=\delta_{ab}\delta^{(3)}(\pmb x-\pmb y)$$对于平面波展开，改为
$$\chi_a(x)=\int\frac{d^3p}{(2\pi)^3}\frac{\sqrt{p\cdot\sigma}_{ab}}{\sqrt{2E}}\sum_{s=1,2}\left(a_{\pmb p}^s\xi_b^se^{-ip\cdot x}-ia_{\pmb p}^{s\dagger}(\sigma^2)_{bc}\xi_c^{s*}e^{ip\cdot x}\right)$$以及
$$\chi_a^\dagger(x)=\int\frac{d^3p}{(2\pi)^3}\frac{\sqrt{p\cdot\sigma}_{ba}}{\sqrt{2E}}\sum_{s=1,2}\left(a_{\pmb p}^{s\dagger}\xi_b^{s*}e^{ip\cdot x}-ia_{\pmb p}^s(\sigma^2)_{bc}\xi_c^se^{-ip\cdot x}\right)$$于是
$$\{\chi_a(\pmb x),\chi_b^\dagger(\pmb y)\}=\int\frac{d^3p}{(2\pi)^3}\frac{d^3q}{(2\pi)^3}\frac{\sqrt{p\cdot\sigma}_{ac}}{\sqrt{2E}}\frac{\sqrt{q\cdot\sigma}_{db}}{\sqrt{2F}}\sum_{s=1,2}\sum_{t=1,2}\\\left(-i\{a_{\pmb p}^s,a_{\pmb q}^t\}(\sigma^2)_{de}\xi_c^s\xi_e^te^{-ip\cdot x-iq\cdot y}-i\{a_{\pmb p}^{s\dagger},a_{\pmb q}^{t\dagger}\}(\sigma^2)_{ce}\xi_e^{s*}\xi_d^{t*}e^{ip\cdot x+iq\cdot y}\\+\{a_{\pmb p}^s,a_{\pmb q}^{t\dagger}\}\xi_c^s\xi_d^{t*}e^{-ip\cdot x+iq\cdot y}-\{a_{\pmb p}^{s\dagger},a_{\pmb q}^t\}(\sigma^2)_{ce}(\sigma^2)_{df}\xi_e^{s*}\xi_f^te^{ip\cdot x-iq\cdot y}\right)$$如果取$$\{a_{\pmb p}^s,a_{\pmb q}^{t\dagger}\}=(2\pi)^3\delta^{st}\delta^{(3)}(\pmb p-\pmb q),\{a_{\pmb p}^s,a_{\pmb q}^t\}=\{a_{\pmb p}^{s\dagger},a_{\pmb q}^{t\dagger}\}=0$$那么上式等于
$$\int\frac{d^3p}{(2\pi)^3}\frac{\sqrt{p\cdot\sigma}_{ac}\sqrt{p\cdot\sigma}_{db}}{2E}\sum_{s=1,2}\left(\xi_c^s\xi_d^{s*}e^{-ip\cdot(x-y)}-(\sigma^2)_{ce}(\sigma^2)_{df}\xi_e^{s*}\xi_f^se^{ip\cdot(x-y)}\right)$$为了达到目标反对易关系，现在引入条件
$$\sum_{s=1,2}\xi^s\xi^{s\dagger}=\pmb1$$也就是
$$\sum_{s=1,2}\xi_a^s\xi_b^{s*}=\delta_{ab}$$于是上式等于
$$\int\frac{d^3p}{(2\pi)^3}\frac{p\cdot\sigma_{ab}}{2E}2\cos[\pmb p\cdot(\pmb x-\pmb y)]$$注意$p\cdot\sigma_{ab}=E\delta_{ab}-\pmb p\cdot\pmb\sigma_{ab}$中第二部分关于$\pmb p$是奇函数，而$\cos[\pmb p\cdot(\pmb x-\pmb y)]$为偶函数，故积分结果为零，于是上式等于
$$\int\frac{d^3p}{(2\pi)^3}\delta_{ab}\cos[\pmb p\cdot(\pmb x-\pmb y)]=\delta_{ab}\delta^{(3)}(\pmb x-\pmb y)$$这里还需验证$$\{\chi_a(\pmb x),\chi_b(\pmb y)\}=\{\chi_a^\dagger(\pmb x),\chi_b^\dagger(\pmb y)\}=0$$即
$$\{\chi_a(\pmb x),\chi_b(\pmb y)\}=\int\frac{d^3p}{(2\pi)^3}\frac{d^3q}{(2\pi)^3}\frac{\sqrt{p\cdot\sigma}_{ac}}{\sqrt{2E}}\frac{\sqrt{q\cdot\sigma}_{bd}}{\sqrt{2F}}\sum_{s=1,2}\sum_{t=1,2}\\\left(-i\{a_{\pmb p}^s,a_{\pmb q}^{t\dagger}\}(\sigma^2)_{de}\xi_c^s\xi_e^{t*}e^{-ip\cdot x+iq\cdot y}-i\{a_{\pmb p}^{s\dagger},a_{\pmb q}^t\}(\sigma^2)_{ce}\xi_e^{s*}\xi_d^te^{ip\cdot x-iq\cdot y}\right)\\=\int\frac{d^3p}{(2\pi)^3}\frac{\sqrt{p\cdot\sigma}_{ac}(\sigma^2)_{cd}\sqrt{p\cdot\sigma^*}_{db}}{2E}2\sin[\pmb p\cdot(\pmb y-\pmb x)]$$现在注意
$$\sqrt{p\cdot\sigma}\sigma^2\sqrt{p\cdot\sigma^*}=\sqrt{p\cdot\sigma}\sqrt{p\cdot\bar\sigma}\sigma^2=m\sigma^2$$由于$\sin[\pmb p\cdot(\pmb y-\pmb x)]$为奇函数，故上式等于零。
接着
$$\{\chi_a^\dagger(\pmb x),\chi_b^\dagger(\pmb y)\}=\int\frac{d^3p}{(2\pi)^3}\frac{d^3q}{(2\pi)^3}\frac{\sqrt{p\cdot\sigma}_{ca}}{\sqrt{2E}}\frac{\sqrt{q\cdot\sigma}_{db}}{\sqrt{2F}}\sum_{s=1,2}\sum_{t=1,2}\\\left(-i\{a_{\pmb p}^{s\dagger},a_{\pmb q}^t\}(\sigma^2)_{de}\xi_c^{s*}\xi_e^te^{ip\cdot x-iq\cdot y}-i\{a_{\pmb p}^s,a_{\pmb q}^{t\dagger}\}(\sigma^2)_{ce}\xi_e^s\xi_d^{t*}e^{-ip\cdot x+iq\cdot y}\right)\\=\int\frac{d^3p}{(2\pi)^3}\frac{\sqrt{p\cdot\sigma^*}_{ac}(\sigma^2)_{cd}\sqrt{p\cdot\sigma}_{db}}{2E}2\sin[\pmb p\cdot(\pmb x-\pmb y)]$$根据与$\{\chi_a(\pmb x),\chi_b(\pmb y)\}$类似的理由，可知该式为零。
现在处理哈密顿量
$$\mathcal H=i\chi^\dagger\partial_0\chi-\chi^\dagger i\bar\sigma\cdot\partial\chi-\frac{im}2(\chi^T\sigma^2\chi-\chi^\dagger\sigma^2\chi^*)\\=i\chi^\dagger\pmb\sigma\cdot\pmb\nabla\chi-\frac{im}2(\chi^T\sigma^2\chi-\chi^\dagger\sigma^2\chi^*)\\=i\chi_a^*(\sigma^i)_{ab}\partial_i\chi_b-\frac{im}2(\chi_a(\sigma^2)_{ab}\chi_b-\chi_a^*(\sigma^2)_{ab}\chi_b^*)$$量子化后为
$$\mathcal H=i(\sigma^i)_{ab}\chi_a^\dagger\partial_i\chi_b-\frac{im}2(\sigma^2)_{ab}\chi_a\chi_b+\frac{im}{2}(\sigma^2)_{ab}\chi_a^\dagger\chi_b^\dagger$$注意三个部分在积分中会产生十二项，我们分别处理：

$$\sqrt{p\cdot\sigma}(\pmb p\cdot\pmb\sigma)\sqrt{p\cdot\sigma}=\sqrt{p\cdot\sigma}(p\cdot\bar\sigma-p\cdot\sigma)\sqrt{p\cdot\sigma}/2=m^2-E^2$$

$$\sqrt{p\cdot\sigma}(\pmb p\cdot\pmb\sigma)\sqrt{p\cdot\bar\sigma}=\sqrt{p\cdot\sigma}(p\cdot\bar\sigma-p\cdot\sigma)\sqrt{p\cdot\bar\sigma}/2=m(\pmb p\cdot\pmb\sigma)$$

$$\int d^3x\ \frac{d^3p\ d^3q}{(2\pi)^6\sqrt{2E}\sqrt{2F}}\sum_{s=1,2}\sum_{t=1,2}ia_{\pmb p}^{s\dagger}a_{\pmb q}^t\xi^{s\dagger}\sqrt{p\cdot\sigma}(i\pmb q\cdot\pmb\sigma)\sqrt{q\cdot\sigma}\xi^te^{ip\cdot x-iq\cdot x}\\=\int\frac{d^3p}{(2\pi)^32E}\sum_{s=1,2}\sum_{t=1,2}-a_{\pmb p}^{s\dagger}a_{\pmb p}^t\xi^{s\dagger}\sqrt{p\cdot\sigma}(\pmb p\cdot\pmb\sigma)\sqrt{p\cdot\sigma}\xi^t\\=\int\frac{d^3p\ (E^2-m^2)}{(2\pi)^32E}\sum_{s=1,2}a_{\pmb p}^{s\dagger}a_{\pmb p}^s$$

$$\int d^3x\ \frac{d^3p\ d^3q}{(2\pi)^6\sqrt{2E}\sqrt{2F}}\sum_{s=1,2}\sum_{t=1,2}a_{\pmb p}^{s\dagger}a_{\pmb q}^{t\dagger}\xi^{s\dagger}\sqrt{p\cdot\sigma}(-i\pmb q\cdot\pmb\sigma)\sqrt{q\cdot\sigma}\sigma^2\xi^{t*}e^{ip\cdot x+iq\cdot x}\\=\int\frac{d^3p}{(2\pi)^32E}\sum_{s=1,2}\sum_{t=1,2}ia_{\pmb p}^{s\dagger}a_{-\pmb p}^{t\dagger}\xi^{s\dagger}\sqrt{p\cdot\sigma}(\pmb p\cdot\pmb\sigma)\sqrt{p\cdot\bar\sigma}\sigma^2\xi^{t*}e^{2iEt}\\=\int\frac{d^3p\ im}{(2\pi)^32E}\sum_{s=1,2}\sum_{t=1,2}a_{\pmb p}^{s\dagger}a_{-\pmb p}^{t\dagger}\xi^{s\dagger}(\pmb p\cdot\pmb\sigma)\sigma^2\xi^{t*}e^{2iEt}$$

$$\int d^3x\ \frac{d^3p\ d^3q}{(2\pi)^6\sqrt{2E}\sqrt{2F}}\sum_{s=1,2}\sum_{t=1,2}-a_{\pmb p}^sa_{\pmb q}^t\xi^{sT}\sigma^2\sqrt{p\cdot\sigma}(i\pmb q\cdot\pmb\sigma)\sqrt{q\cdot\sigma}\xi^te^{-ip\cdot x-iq\cdot x}\\=\int\frac{d^3p}{(2\pi)^32E}\sum_{s=1,2}\sum_{t=1,2}ia_{\pmb p}^sa_{-\pmb p}^t\xi^{sT}\sigma^2\sqrt{p\cdot\sigma}(\pmb p\cdot\pmb\sigma)\sqrt{p\cdot\bar\sigma}\xi^te^{-2iEt}\\=\int\frac{d^3p\ im}{(2\pi)^32E}\sum_{s=1,2}\sum_{t=1,2}a_{\pmb p}^sa_{-\pmb p}^t\xi^{sT}\sigma^2(\pmb p\cdot\pmb\sigma)\xi^te^{-2iEt}$$

$$\int d^3x\ \frac{d^3p\ d^3q}{(2\pi)^6\sqrt{2E}\sqrt{2F}}\sum_{s=1,2}\sum_{t=1,2}ia_{\pmb p}^sa_{\pmb q}^{t\dagger}\xi^{sT}\sigma^2\sqrt{p\cdot\sigma}(-i\pmb q\cdot\pmb\sigma)\sqrt{q\cdot\sigma}\xi^{t*}e^{-ip\cdot x+iq\cdot x}\\=\int\frac{d^3p}{(2\pi)^32E}\sum_{s=1,2}\sum_{t=1,2}a_{\pmb p}^sa_{\pmb q}^{t\dagger}\xi^{sT}\sigma^2\sqrt{p\cdot\sigma}(\pmb p\cdot\pmb\sigma)\sqrt{p\cdot\sigma}\xi^{t*}\\=\int\frac{d^3p\ (E^2-m^2)}{(2\pi)^32E}\sum_{s=1,2}a_{\pmb p}^{s\dagger}a_{\pmb p}^s+\int\frac{d^3p\ (m^2-E^2)}{E}\delta^{(3)}(\pmb 0)$$

$$\int d^3x\ \frac{d^3p\ d^3q}{(2\pi)^6\sqrt{2E}\sqrt{2F}}\sum_{s=1,2}\sum_{t=1,2}-\frac{im}{2}a_{\pmb p}^sa_{\pmb q}^t\xi^{sT}\sqrt{p\cdot\sigma^*}\sigma^2\sqrt{q\cdot\sigma}\xi^te^{-ip\cdot x-iq\cdot x}\\=\int\frac{d^3p}{(2\pi)^32E}\sum_{s=1,2}\sum_{t=1,2}-\frac{im}{2}a_{\pmb p}^sa_{-\pmb p}^t\xi^{sT}\sqrt{p\cdot\sigma^*}\sigma^2\sqrt{p\cdot\bar\sigma}\xi^te^{-2iEt}\\=\int\frac{-d^3p\ im}{(2\pi)^34E}\sum_{s=1,2}\sum_{t=1,2}a_{\pmb p}^sa_{-\pmb p}^t\xi^{sT}\sigma^2(p\cdot\bar\sigma)\xi^te^{-2iEt}$$

$$\int d^3x\ \frac{d^3p\ d^3q}{(2\pi)^6\sqrt{2E}\sqrt{2F}}\sum_{s=1,2}\sum_{t=1,2}-\frac{m}{2}a_{\pmb p}^sa_{\pmb q}^{t\dagger}\xi^{sT}\sqrt{p\cdot\sigma^*}\sigma^2\sqrt{q\cdot\sigma}\sigma^2\xi^{t*}e^{-ip\cdot x+iq\cdot x}\\=\int\frac{d^3p}{(2\pi)^32E}\sum_{s=1,2}\sum_{t=1,2}-\frac m2a_{\pmb p}^sa_{\pmb p}^{t\dagger}\xi^{sT}\sqrt{p\cdot\sigma^*}\sigma^2\sqrt{p\cdot\sigma}\sigma^2\xi^{t*}\\=\int\frac{d^3p\ m^2}{(2\pi)^34E}\sum_{s=1,2}a_{\pmb p}^{s\dagger}a_{\pmb p}^s+\int\frac{-d^3p\ m^2}{(2\pi)^32E}\delta^{(3)}(\pmb 0)$$

$$\int d^3x\ \frac{d^3p\ d^3q}{(2\pi)^6\sqrt{2E}\sqrt{2F}}\sum_{s=1,2}\sum_{t=1,2}\frac{m}{2}a_{\pmb p}^{s\dagger}a_{\pmb q}^t\xi^{s\dagger}\sigma^2\sqrt{p\cdot\sigma^*}\sigma^2\sqrt{q\cdot\sigma}\xi^te^{ip\cdot x-iq\cdot x}\\=\int\frac{d^3p}{(2\pi)^32E}\sum_{s=1,2}\sum_{t=1,2}\frac m2a_{\pmb p}^{s\dagger}a_{\pmb q}^t\xi^{s\dagger}\sigma^2\sqrt{p\cdot\sigma^*}\sigma^2\sqrt{p\cdot\sigma}\xi^t\\=\int\frac{d^3p\ m^2}{(2\pi)^34E}\sum_{s=1,2}a_{\pmb p}^{s\dagger}a_{\pmb p}^s$$

$$\int d^3x\ \frac{d^3p\ d^3q}{(2\pi)^6\sqrt{2E}\sqrt{2F}}\sum_{s=1,2}\sum_{t=1,2}-\frac{im}{2}a_{\pmb p}^{s\dagger}a_{\pmb q}^{t\dagger}\xi^{s\dagger}\sigma^2\sqrt{p\cdot\sigma^*}\sigma^2\sqrt{q\cdot\sigma}\sigma^2\xi^{t*}e^{ip\cdot x+iq\cdot x}\\=\int\frac{d^3p}{(2\pi)^32E}\sum_{s=1,2}\sum_{t=1,2}-\frac{im}{2}a_{\pmb p}^{s\dagger}a_{-\pmb p}^{t\dagger}\xi^{s\dagger}\sigma^2\sqrt{p\cdot\sigma^*}\sigma^2\sqrt{p\cdot\bar\sigma}\sigma^2\xi^{t*}e^{2iEt}\\=\int\frac{-d^3p\ im}{(2\pi)^34E}\sum_{s=1,2}\sum_{t=1,2}a_{\pmb p}^{s\dagger}a_{-\pmb p}^{t\dagger}\xi^{s\dagger}(p\cdot\bar\sigma)\sigma^2\xi^{t*}e^{2iEt}$$

$$\int d^3x\ \frac{d^3p\ d^3q}{(2\pi)^6\sqrt{2E}\sqrt{2F}}\sum_{s=1,2}\sum_{t=1,2}\frac{im}{2}a_{\pmb p}^{s\dagger}a_{\pmb q}^{t\dagger}\xi^{s\dagger}\sqrt{p\cdot\sigma}\sigma^2\sqrt{q\cdot\sigma^*}\xi^{t*}e^{ip\cdot x+iq\cdot x}\\=\int\frac{d^3p}{(2\pi)^32E}\sum_{s=1,2}\sum_{t=1,2}\frac{im}{2}a_{\pmb p}^{s\dagger}a_{-\pmb p}^{t\dagger}\xi^{s\dagger}\sqrt{p\cdot\sigma}\sigma^2\sqrt{p\cdot\bar\sigma^*}\xi^{t*}e^{2iEt}\\=\int\frac{d^3p\ im}{(2\pi)^34E}\sum_{s=1,2}\sum_{t=1,2}a_{\pmb p}^{s\dagger}a_{-\pmb p}^{t\dagger}\xi^{s\dagger}(p\cdot\sigma)\sigma^2\xi^{t*}e^{2iEt}$$

$$\int d^3x\ \frac{d^3p\ d^3q}{(2\pi)^6\sqrt{2E}\sqrt{2F}}\sum_{s=1,2}\sum_{t=1,2}\frac{m}{2}a_{\pmb p}^{s\dagger}a_{\pmb q}^t\xi^{s\dagger}\sqrt{p\cdot\sigma}\sigma^2\sqrt{q\cdot\sigma^*}\sigma^2\xi^te^{ip\cdot x-iq\cdot x}\\=\int\frac{d^3p}{(2\pi)^32E}\sum_{s=1,2}\sum_{t=1,2}\frac m2a_{\pmb p}^{s\dagger}a_{\pmb p}^t\xi^{s\dagger}\sqrt{p\cdot\sigma}\sigma^2\sqrt{p\cdot\sigma^*}\sigma^2\xi^t\\=\int\frac{d^3p\ m^2}{(2\pi)^34E}\sum_{s=1,2}a_{\pmb p}^{s\dagger}a_{\pmb p}^s$$

$$\int d^3x\ \frac{d^3p\ d^3q}{(2\pi)^6\sqrt{2E}\sqrt{2F}}\sum_{s=1,2}\sum_{t=1,2}-\frac{m}{2}a_{\pmb p}^sa_{\pmb q}^{t\dagger}\xi^{sT}\sigma^2\sqrt{p\cdot\sigma}\sigma^2\sqrt{q\cdot\sigma^*}\xi^{t*}e^{-ip\cdot x+iq\cdot x}\\=\int\frac{d^3p}{(2\pi)^32E}\sum_{s=1,2}\sum_{t=1,2}-\frac m2a_{\pmb p}^sa_{\pmb p}^{t\dagger}\xi^{sT}\sigma^2\sqrt{p\cdot\sigma}\sigma^2\sqrt{p\cdot\sigma^*}\xi^{t*}\\=\int\frac{d^3p\ m^2}{(2\pi)^34E}\sum_{s=1,2}a_{\pmb p}^{s\dagger}a_{\pmb p}^s+\int\frac{-d^3p\ m^2}{(2\pi)^32E}\delta^{(3)}(\pmb0)$$

$$\int d^3x\ \frac{d^3p\ d^3q}{(2\pi)^6\sqrt{2E}\sqrt{2F}}\sum_{s=1,2}\sum_{t=1,2}\frac{im}{2}a_{\pmb p}^sa_{\pmb q}^t\xi^{sT}\sigma^2\sqrt{p\cdot\sigma}\sigma^2\sqrt{q\cdot\sigma^*}\sigma^2\xi^te^{-ip\cdot x-iq\cdot x}\\=\int\frac{d^3p}{(2\pi)^32E}\sum_{s=1,2}\sum_{t=1,2}\frac{im}{2}a_{\pmb p}^sa_{-\pmb p}^t\xi^{sT}\sigma^2\sqrt{p\cdot\sigma}\sigma^2\sqrt{p\cdot\bar\sigma^*}\sigma^2\xi^te^{-2iEt}\\=\int\frac{d^3p\ im}{(2\pi)^34E}\sum_{s=1,2}\sum_{t=1,2}a_{\pmb p}^sa_{-\pmb p}^t\xi^{sT}\sigma^2(p\cdot\sigma)\xi^te^{-2iEt}$$

和在一起得
$$H=\int\frac{d^3p\ E}{(2\pi)^3}\sum_{s=1,2}a_{\pmb p}^{s\dagger}a_{\pmb p}^s-\int\frac{d^3p\ E}{(2\pi)^3}\delta^{(3)}(\pmb0)$$

## 3.5
### (a)
精确到一阶，$\mathcal L$的变化为
$$\partial_\mu(-i\epsilon^T\sigma^2\chi)^*\partial^\mu\phi+\partial_\mu\phi^*\partial^\mu(-i\epsilon^T\sigma^2\chi)+(\epsilon F+\sigma\cdot\partial\phi\sigma^2\epsilon^*)^\dagger i\bar\sigma\cdot\partial\chi\\+\chi^\dagger i\bar\sigma\cdot\partial(\epsilon F+\sigma\cdot\partial\phi\sigma^2\epsilon^*)+(-i\epsilon^\dagger\bar\sigma\cdot\partial\chi)^*F+F^*(-i\epsilon^\dagger\bar\sigma\cdot\partial\chi)\\=i\epsilon^\dagger\sigma^2\partial_\mu\chi^*\partial^\mu\phi-i\partial_\mu\phi^*\epsilon^T\sigma^2\partial^\mu\chi+i\epsilon^\dagger F^*\bar\sigma\cdot\partial\chi+i\epsilon^T\sigma^2\sigma\cdot\partial\phi^*\bar\sigma\cdot\partial\chi\\+i\chi^\dagger\bar\sigma^\mu\epsilon\partial_\mu F+i\chi^\dagger\bar\sigma_\mu\sigma_\nu\sigma^2\epsilon^*\partial^\mu\partial^\nu\phi-i\epsilon^T\bar\sigma^T\cdot\partial\chi^*F-iF^*\epsilon^\dagger\bar\sigma\cdot\partial\chi\\=i\partial^\mu\phi\partial_\mu\chi^\dagger\sigma^2\epsilon^*+i\partial_\mu\partial_\nu\phi\chi^\dagger\bar\sigma^\mu\sigma^\nu\sigma^2\epsilon^*-i\partial_\mu\phi^*\epsilon^T\sigma^2\partial^\mu\chi+i\partial_\mu\phi^*\epsilon^T\sigma^2\sigma^\mu\bar\sigma^\nu\partial_\nu\chi\\+iF^*\epsilon^\dagger\bar\sigma^\mu\partial_\mu\chi-iF^*\epsilon^\dagger\bar\sigma^\mu\partial_\mu\chi+i\partial_\mu F\chi^\dagger\bar\sigma^\mu\epsilon-iF\epsilon^T\bar\sigma^{\mu T}\partial_\mu\chi^*\\=i\partial_\mu(F\chi^\dagger\bar\sigma^\mu\epsilon)+i\partial^\mu\phi\partial_\mu\chi^\dagger\sigma^2\epsilon^*+i\partial_\mu\partial_\nu\phi\chi^\dagger\bar\sigma^{(\mu}\sigma^{\nu)}\sigma^2\epsilon^*\\-i\partial_\mu\phi^*\epsilon^T\sigma^2\partial^\mu\chi+i\partial_\mu(\partial_\nu\phi^*\epsilon^T\sigma^2\sigma^\nu\bar\sigma^\mu\chi)-i\partial_\mu\partial_\nu\phi^*\epsilon^T\sigma^2\sigma^{(\nu}\bar\sigma^{\mu)}\chi\\=i\partial_\mu(F\chi^\dagger\bar\sigma^\mu\epsilon)+i\partial_\mu(\partial^\mu\phi\chi^\dagger\sigma^2\epsilon^*)+i\partial_\mu(\partial_\nu\phi^*\epsilon^T\sigma^2\sigma^\nu\bar\sigma^\mu\chi)-i\partial_\mu(\partial^\mu\phi^*\epsilon^T\sigma^2\chi)$$

### (b)
精确到一阶，$\Delta\mathcal L$中方括号内的变化为

$$m(-i\epsilon^T\sigma^2\chi)F+m\phi(-i\epsilon^\dagger\bar\sigma\cdot\partial\chi)+\frac12im(\epsilon F+\sigma\cdot\partial\phi\sigma^2\epsilon^*)^T\sigma^2\chi+\frac12im\chi^T\sigma^2(\epsilon F+\sigma\cdot\partial\phi\sigma^2\epsilon^*)\\=-imF\epsilon^T\sigma^2\chi-im\phi\epsilon^\dagger\bar\sigma^\mu\partial_\mu\chi+\frac12imF\epsilon^T\sigma^2\chi-\frac12im\partial_\mu\phi\epsilon^\dagger\bar\sigma^\mu\chi+\frac12imF\epsilon^T\sigma^2\chi-\frac12im\partial_\mu\phi\epsilon^\dagger\bar\sigma^{\mu}\chi\\=-im\partial_\mu(\phi\epsilon^\dagger\bar\sigma^\mu\chi)$$

$$\frac{\partial(\mathcal L+\Delta\mathcal L)}{\partial(\partial_0F^*)}=0$$

$$\frac{\partial(\mathcal L+\Delta\mathcal L)}{\partial F^*}=F+m\phi^*$$

故$m\phi^*+F=0$，故$$\mathcal L=\partial_\mu\phi^*\partial^\mu\phi+\chi^\dagger i\bar\sigma\cdot\partial\chi+m^2\phi^*\phi$$

$$\Delta\mathcal L=-2m^2\phi^*\phi+\frac12im\chi^T\sigma^2\chi-\frac12im\chi^\dagger\sigma^2\chi^*$$

### (c)
这里只需要考虑括号中复共轭前的项在变换下的变化，精确到一阶，变化为
$$(-i\epsilon^\dagger\bar\sigma\cdot\partial\chi_i)\frac{\partial W[\phi]}{\partial\phi_i}+F_i\frac{\partial^2W[\phi]}{\partial\phi_i\partial\phi_j}(-i\epsilon^T\sigma^2\chi_j)+\frac i2\frac{\partial^3W[\phi]}{\partial\phi_i\partial\phi_j\partial\phi_k}(-i\epsilon^T\sigma^2\chi_k)\chi_i^T\sigma^2\chi_j\\+\frac i2\frac{\partial^2W[\phi]}{\partial\phi_i\partial\phi_j}(\epsilon F_i+\sigma\cdot\partial\phi_i\sigma^2\epsilon^*)^T\sigma^2\chi_j+\frac i2\frac{\partial^2W[\phi]}{\partial\phi_i\partial\phi_j}\chi_i^T\sigma^2(\epsilon F_j+\sigma\cdot\partial\phi_j\sigma^2\epsilon^*)\\=-i\partial_\mu\left(\epsilon^\dagger\bar\sigma^\mu\chi_i\frac{\partial W[\phi]}{\partial\phi_i}\right)+i\epsilon^\dagger\bar\sigma^\mu\chi_i\frac{\partial^2W[\phi]}{\partial\phi_i\partial\phi_j}\partial_\mu\phi_j-iF_i\frac{\partial^2W[\phi]}{\partial\phi_i\partial\phi_j}\epsilon^T\sigma^2\chi_j\\+\frac12\frac{\partial^3W[\phi]}{\partial\phi_i\partial\phi_j\partial\phi_k}\epsilon^T\sigma^2\chi_k\chi_i^T\sigma^2\chi_j+\frac i2F_i\frac{\partial^2W[\phi]}{\partial\phi_i\partial\phi_j}\epsilon^T\sigma^2\chi_j-\frac i2\frac{\partial^2W[\phi]}{\partial\phi_i\partial\phi_j}\partial_\mu\phi_i\epsilon^\dagger\bar\sigma^\mu\chi_j\\+\frac i2F_j\frac{\partial^2W[\phi]}{\partial\phi_i\partial\phi_j}\epsilon^T\sigma^2\chi_i-\frac i2\frac{\partial^2W[\phi]}{\partial\phi_i\partial\phi_j}\partial_\mu\phi_j\epsilon^\dagger\bar\sigma^\mu\chi_i\\=-i\partial_\mu\left(\epsilon^\dagger\bar\sigma^\mu\chi_i\frac{\partial W[\phi]}{\partial\phi_i}\right)+\frac12\frac{\partial^3W[\phi]}{\partial\phi_i\partial\phi_j\partial\phi_k}\epsilon^T\sigma^2\chi_k\chi_i^T\sigma^2\chi_j$$注意到最后一项一侧关于$i,j,k$对称，另一侧关于$i,j,k$有如下性质：
$$\epsilon^T\sigma^2\chi_k\chi_i^T\sigma^2\chi_j=(\sigma^2)_{ab}(\sigma^2)_{cd}\epsilon_a\chi_{kb}\chi_{ic}\chi_{jd}=(\delta_{bc}\delta_{ad}-\delta_{ac}\delta_{bd})\epsilon_a\chi_{kb}\chi_{ic}\chi_{jd}$$
再注意到$$(\delta_{bc}\delta_{ad}-\delta_{ac}\delta_{bd})+(\delta_{cd}\delta_{ab}-\delta_{ad}\delta_{cb})+(\delta_{db}\delta_{ac}-\delta_{ab}\delta_{dc})=0$$于是可知
$$\epsilon^T\sigma^2\chi_k\chi_i^T\sigma^2\chi_j(\delta_{iu}\delta_{jv}\delta_{kw}+\delta_{iv}\delta_{jw}\delta_{ku}+\delta_{iw}\delta_{ju}\delta_{kv})=0$$故上式最终等于
$$-i\partial_\mu\left(\epsilon^\dagger\bar\sigma^\mu\chi_i\frac{\partial W[\phi]}{\partial\phi_i}\right)$$

对于$n=1$且$W=g\phi^3/3$，则
$$\mathcal L=\partial_\mu\phi^*\partial^\mu\phi+i\chi^\dagger\bar\sigma\cdot\partial\chi+F^*F+gF\phi^2+ig\phi\chi^T\sigma^2\chi+g^*F^*\phi^{*2}-ig^*\phi^*\chi^\dagger\sigma^2\chi^*$$

$$\frac{\partial\mathcal L}{\partial(\partial_\mu\phi)}=\partial^\mu\phi^*$$

$$\frac{\partial\mathcal L}{\partial\phi}=2F\phi+i\chi^T\sigma^2\chi$$

$$\frac{\partial\mathcal L}{\partial(\partial_\mu\chi_a)}=i(\sigma^\mu)_{ba}\chi_b^*$$

$$\frac{\partial\mathcal L}{\partial\chi_a}=i(\sigma^2)_{ba}\phi\chi_b-i(\sigma^2)_{ab}\phi\chi_b=2ig(\sigma^2)_{ba}\phi\chi_b$$

$$\frac{\partial\mathcal L}{\partial F}=F^*+g\phi^2$$

故$F=-g^*\phi^{*2}$于是运动方程为
$$\partial_\mu\partial^\mu\phi^*=-2g^*\phi^{*2}\phi+i\chi^T\sigma^2\chi$$

$$i\partial_\mu\chi^\dagger\sigma^\mu=2ig\phi\chi^T\sigma^2$$

## 3.6

### (a)
根据代码

``` c++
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
		std::cout << Gamma_before_normalize[id].first << ' ' << trace(Gamma_before_normalize[id].second * Gamma_before_normalize[id].second) << std::endl;
	}
	return 0;
}


```

运行结果可知$\Gamma^A$可以为
$$\{\pmb1,\gamma^0,i\gamma^i,i\sigma^{0i},\sigma^{ij},i\gamma^0\gamma^5,\gamma^i\gamma^5,\gamma^5\}$$

### (b)
由于${\rm tr}[\Gamma^A\Gamma^B]=4\delta^{AB}$以及完备性，可知对任何$4\times4$复矩阵$M$，有
$$M=\frac14\sum_{A}{\rm tr}[\Gamma^AM]\Gamma^A$$即
$$M_{ab}=\frac14\sum_A\Gamma^A_{cd}M_{dc}\Gamma^A_{ab}$$从而
$$\Gamma_{ab}^A\Gamma_{cd}^B=\frac1{16}\sum_{C,D}\Gamma_{fg}^A\Gamma_{he}^B\Gamma_{ef}^C\Gamma_{gh}^D\Gamma_{ad}^C\Gamma_{cb}^D=\frac{1}{16}\sum_{C,D}{\rm tr}[\Gamma^C\Gamma^A\Gamma^D\Gamma^B]\Gamma_{ad}^C\Gamma_{cb}^D$$

### (c)
$${\rm tr}[\Gamma^C\pmb1\Gamma^D\pmb1]=4\delta^{CD}$$所以
$$(\bar u_1u_2)(\bar u_3u_4)=\frac14\sum_{A}(\bar u_1\Gamma^Au_4)(\bar u_3\Gamma^Au_2)\\=\frac14(\bar u_1u_4)(\bar u_3u_2)+\frac14(\bar u_1\gamma^\mu u_4)(\bar u_3\gamma_\mu u_2)+\frac18(\bar u_1\sigma^{\mu\nu}u_4)(\bar u_3\sigma_{\mu\nu}u_2)\\-\frac14(\bar u_1\gamma^\mu\gamma^5u_4)(\bar u_3\gamma_\mu\gamma^5u_2)+\frac14(\bar u_1\gamma^5u_4)(\bar u_3\gamma^5u_2)$$

根据代码

```c++
std::vector<std::pair<std::string, matrix_t>> Gamma;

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
	for (ul C = 0; C != 16; ++C) {
		for (ul D = 0; D != 16; ++D) {
			number ret(0);
			for (ul mu = 0; mu <= 3; ++mu) {
				number tmp = trace(Gamma[C].second * gamma[mu] * Gamma[D].second * gamma[mu]);
				if (mu == 0) {
					ret = ret + tmp;
				} else {
					ret = ret - tmp;
				}
			}
			if (ret) {
				std::cout << Gamma[C].first << ' ' << Gamma[D].first << ' ' << ret << std::endl;
			}
		}
	}
	return 0;
}
```

的运行结果可知

$$(\bar u_1\gamma^\mu u_2)(\bar u_3\gamma_\mu u_4)=(\bar u_1u_4)(\bar u_3u_2)-\frac12(\bar u_1\gamma^\mu u_4)(\bar u_3\gamma_\mu u_2)\\-\frac12(\bar u_1\gamma^\mu\gamma^5u_4)(\bar u_3\gamma_\mu\gamma^5u_2)-(\bar u_1\gamma^5u_4)(\bar u_3\gamma^5u_2)$$

## 3.7

### (a)

根据代码

```c++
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
```

运行结果可知
$$\gamma^0[\gamma^\mu,\gamma^\nu]\gamma^0=\begin{cases}-[\gamma^\mu,\gamma^\nu],\ \mu=0,\ \nu=1,2,3\\ [\gamma^\mu,\gamma^\nu],\ \mu=1,2,3\ \nu=1,2,3\end{cases}$$

$$\gamma^1\gamma^3[\gamma^\mu,\gamma^\nu]^*\gamma^1\gamma^3=\begin{cases}[\gamma^\mu,\gamma^\nu],\ \mu=0,\ \nu=1,2,3\\-[\gamma^\mu,\gamma^\nu],\ \mu=1,2,3, \nu=1,2,3\end{cases}$$

$$\gamma^0\gamma^2[\gamma^\mu,\gamma^\nu]^T\gamma^0\gamma^2=-[\gamma^\mu,\gamma^\nu]$$

故

$$P\bar\psi i[\gamma^\mu,\gamma^\nu]\psi P=\bar\psi i\gamma^0[\gamma^\mu,\gamma^\nu]\gamma^0\psi(t,-\pmb x)=\begin{cases}-\bar\psi i[\gamma^\mu,\gamma^\nu]\psi(t,-\pmb x),\ \mu=0,\ \nu=1,2,3\\\bar\psi i[\gamma^\mu,\gamma^\nu]\psi(t,-\pmb x),\ \mu=1,2,3,\ \nu=1,2,3\end{cases}$$

$$T\bar\psi i[\gamma^\mu,\gamma^\nu]\psi T=\bar\psi(-i)(-\gamma^1\gamma^3)[\gamma^\mu,\gamma^\nu]^*\gamma^1\gamma^3\psi(-t,\pmb x)=\begin{cases}\bar\psi i[\gamma^\mu,\gamma^\nu]\psi(-t,\pmb x),\ \mu=0,\ \nu=1,2,3\\-\bar\psi i[\gamma^\mu,\gamma^\nu]\psi(-t,\pmb x),\ \mu=1,2,3,\ \nu=1,2,3\end{cases}$$

$$C\bar\psi i[\gamma^\mu,\gamma^\nu]\psi C=\bar\psi i\gamma^0\gamma^2[\gamma^\mu,\gamma^\nu]^T\gamma^0\gamma^2\psi=-\bar\psi i[\gamma^\mu,\gamma^\nu]\psi$$

### (b)
$$Pa_{\pmb p}P=a_{-\pmb p},Pb_{\pmb p}P=b_{-\pmb p},Ta_{\pmb p}T=a_{-\pmb p},Tb_{\pmb p}T=b_{-\pmb p},Ca_{\pmb p}C=b_{\pmb p},Cb_{\pmb p}C=a_{\pmb p}$$

$$\phi(x)=\int\frac{d^3p}{(2\pi)^3}\frac{1}{\sqrt{2E}}\left(a_{\pmb p}e^{-ip\cdot x}+b_{\pmb p}^\dagger e^{ip\cdot x}\right)$$

从而（取bar记号表示将类空部分反转）
$$P\phi(x)P=\int\frac{d^3p}{(2\pi)^3}\frac{1}{\sqrt{2E}}\left(a_{-\pmb p}e^{-ip\cdot x}+b_{-\pmb p}^\dagger e^{ip\cdot x}\right)\\=\int\frac{d^3p}{(2\pi)^3}\frac{1}{\sqrt{2E}}\left(a_{\pmb p}e^{-i\bar p\cdot x}+b_{\pmb p}^\dagger e^{i\bar p\cdot x}\right)\\=\int\frac{d^3p}{(2\pi)^3}\frac{1}{\sqrt{2E}}\left(a_{\pmb p}e^{-ip\cdot\bar x}+b_{\pmb p}^\dagger e^{ip\cdot\bar x}\right)=\phi(\bar x)$$

$$T\phi(x)T=\int\frac{d^3p}{(2\pi)^3}\frac{1}{\sqrt{2E}}\left(a_{-\pmb p}e^{ip\cdot x}+b_{-\pmb p}^\dagger e^{-ip\cdot x}\right)\\=\int\frac{d^3p}{(2\pi)^3}\frac{1}{\sqrt{2E}}\left(a_{\pmb p}e^{i\bar p\cdot x}+b_{\pmb p}^\dagger e^{-i\bar p\cdot x}\right)\\=\int\frac{d^3p}{(2\pi)^3}\frac{1}{\sqrt{2E}}\left(a_{\pmb p}e^{ip\cdot\bar x}+b_{\pmb p}^\dagger e^{-ip\cdot\bar x}\right)=\phi(-\bar x)$$

$$C\phi(x)C=\int\frac{d^3p}{(2\pi)^3}\frac{1}{\sqrt{2E}}\left(b_{\pmb p}e^{-ip\cdot x}+a_{\pmb p}^\dagger e^{ip\cdot x}\right)=\phi^*(x)$$

$$PJ^\mu(x)P=i(\phi^*(\bar x)\partial^\mu(\phi(\bar x))-\partial^\mu(\phi^*(\bar x))\phi(\bar x))\\=i(\phi^*(\bar x)(\bar\partial^\mu\phi)(\bar x)-(\bar\partial^\mu\phi^*)(\bar x)\phi(\bar x))=\bar J^\mu(\bar x)$$

$$TJ^\mu(x)T=-i(\phi^*(-\bar x)\partial^\mu(\phi(-\bar x))-\partial^\mu(\phi^*(-\bar x))\phi(-\bar x))\\=-i(\phi^*(-\bar x)(-\bar\partial^\mu\phi)(-\bar x)-(-\bar\partial^\mu\phi^*)(-\bar x)\phi(-\bar x))=\bar J^\mu(-\bar x)$$

$$CJ^\mu(x)C=i(\phi(x)\partial^\mu\phi^*(x)-\partial^\mu\phi(x)\phi^*(x))=-J^\mu(x)$$

### (c)
以下讨论极不严谨。
对于$\psi$，注意到任何局域厄米标量的和项都一定是由(3.150)后的表中的内容用偶数个指标缩并得到，而表中所有内容都满足$CPT=(-1)^{未缩并指标数量}$，于是可得对于标量$CPT=1$。
对于$\phi$，注意到任何局域标量的和项都一定由偶数个$\partial$以及一些$\phi,\phi^*$缩并得到，故$CPT$作用上去的效果就是取复共轭，再注意到整体厄米，故整体被取复共轭无变化。

## 3.8

### (a)
考虑态表示为
$$\int\frac{d^3p}{(2\pi)^3}\Psi^{s,t}(\pmb p)a_{\pmb p}^{s\dagger}b_{-\pmb p}^{t\dagger}|0\rangle$$其中$a$和$b$的动量取相反数是因为这里是描述整体静止的束缚态。对于自旋和为$0$的情况，$\Psi^{s,t}(\pmb p)=-\Psi^{t,s}(\pmb p)$，对于自旋和为$1$的情况，$\Psi^{s,t}(\pmb p)=\Psi^{t,s}(\pmb p)$。

$$P\int\frac{d^3p}{(2\pi)^3}f_m^{s,t}(|\pmb p|)Y_L^m(\theta,\varphi)a_{\pmb p}^{s\dagger}b_{-\pmb p}^{t\dagger}|0\rangle=\eta_a\eta_b\int\frac{d^3p}{(2\pi)^3}f_m^{s,t}(|\pmb p|)Y_L^m(\theta,\varphi)a_{-\pmb p}^{s\dagger}b_{\pmb p}^{t\dagger}|0\rangle\\=(-1)^{L+1}\int\frac{d^3p}{(2\pi)^3}f^{s,t}(|\pmb p|)Y_L^m(\theta,\varphi)a_{\pmb p}^{s\dagger}b_{-\pmb p}^{t\dagger}|0\rangle$$

故$P$的特征值为$(-1)^{L+1}$

$$C\int\frac{d^3p}{(2\pi)^3}f_m^{s,t}(|\pmb p|)Y_L^m(\theta,\varphi)a_{\pmb p}^{s\dagger}b_{-\pmb p}^{t\dagger}|0\rangle=\int\frac{d^3p}{(2\pi)^3}f_m^{s,t}(|\pmb p|)Y_L^m(\theta,\varphi)b_{\pmb p}^{s\dagger}a_{-\pmb p}^{t\dagger}|0\rangle\\=-\int\frac{d^3p}{(2\pi)^3}f^{s,t}(|\pmb p|)Y_L^m(\theta,\varphi)a_{-\pmb p}^{t\dagger}b_{\pmb p}^{s\dagger}|0\rangle=(-1)^{L+S}\int\frac{d^3p}{(2\pi)^3}f^{s,t}(|\pmb p|)Y_L^m(\theta,\varphi)a_{\pmb p}^{s\dagger}b_{-\pmb p}^{t\dagger}|0\rangle$$

故$C$的特征值为$(-1)^{L+S}$

$T$算符会导致$f$取共轭，且$Y_L^m(\theta,\varphi)$变成$(-1)^mY_L^{-m}(\theta,\varphi)$。

### (b)
$j^\mu=\bar\psi\gamma^\mu\psi$，故$Pj^\mu P=\bar j^\mu,Cj^\mu C=-j^\mu$，这就是说$PA^\mu P=\bar A^\mu,CA^\mu C=-A^\mu$。所以对于光子，$Cc_{\pmb p}^sC=-c_{\pmb p}^s,Pc_{\pmb p}P=c_{-\pmb p}$
首先由于动量守恒，而光子无质量，故不能衰变成单个光子。
假设能衰变成两个光子，由于动量守恒，衰变形成的态只能形如$\int\frac{d^3p}{(2\pi)^3}f^{s,t}(\pmb p)c_{\pmb p}^{s\dagger}c^{t\dagger}_{-\pmb p}|0\rangle$于是
$C\int\frac{d^3p}{(2\pi)^3}f^{s,t}(\pmb p)c_{\pmb p}^{s\dagger}c_{-\pmb p}^{t\dagger}|0\rangle=\int\frac{d^3p}{(2\pi)^3}f^{s,t}(\pmb p)c_{\pmb p}^{s\dagger}c_{-\pmb p}^{t\dagger}|0\rangle$，所以$C$特征为一，而一自旋偶素基态的$C$特征为零。




