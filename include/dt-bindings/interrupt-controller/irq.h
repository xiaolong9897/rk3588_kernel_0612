/* SPDX-License-Identifier: GPL-2.0 OR MIT */
/*
 * This header provides constants for most IRQ bindings.
 *
 * Most IRQ bindings include a flags cell as part of the IRQ specifier.
 * In most cases, the format of the flags cell uses the standard values
 * defined in this header.
 */

#ifndef _DT_BINDINGS_INTERRUPT_CONTROLLER_IRQ_H
#define _DT_BINDINGS_INTERRUPT_CONTROLLER_IRQ_H

#define IRQ_TYPE_NONE		0 // 无中断触发类型
#define IRQ_TYPE_EDGE_RISING	1  //表示上升沿触发
#define IRQ_TYPE_EDGE_FALLING	2  //表示下降沿触发
#define IRQ_TYPE_EDGE_BOTH	(IRQ_TYPE_EDGE_FALLING | IRQ_TYPE_EDGE_RISING) //表示双边沿触发
#define IRQ_TYPE_LEVEL_HIGH	4       //表示高电平触发
#define IRQ_TYPE_LEVEL_LOW	8       //表示低电平触发

#endif
