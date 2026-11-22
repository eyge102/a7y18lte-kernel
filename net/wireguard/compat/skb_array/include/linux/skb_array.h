/* SPDX-License-Identifier: GPL-2.0-or-later */
#ifndef _LINUX_SKB_ARRAY_H
#define _LINUX_SKB_ARRAY_H

#include <linux/skbuff.h>

static inline void __skb_array_destroy_skb(void *ptr)
{
	kfree_skb(ptr);
}

#endif /* _LINUX_SKB_ARRAY_H */
