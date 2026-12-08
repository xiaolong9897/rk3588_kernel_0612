/* SPDX-License-Identifier: GPL-2.0 */
#ifndef __VDSO_BITS_H
#define __VDSO_BITS_H

#include <vdso/const.h>
/*-
BIT(nr)：unsigned long 的第 nr 位置 1；
BIT_ULL(nr)：64 位无符号的第 nr 位置 1；
用 UL/ULL 后缀防有符号移位 UB；
*/


#define BIT(nr)			(UL(1) << (nr)) //32 位系统最多 31 位，64 位系统最多 63 位 
#define BIT_ULL(nr)		(ULL(1) << (nr)) //至少 64 位，可安全到 63 位

#endif	/* __VDSO_BITS_H */
