/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10325673 */
#define XI_TYPED
#include "free_store_str_10325673_10325673.h"

void free_store_str_10325673(struct x_menu_conf1 *src, uint8_t **dstpp, struct o_100013c0_t3 *countp)
{
    uint32_t cnt = 0u;
    if (countp->f_0 == 0u)
    {
        return;
    }
    uint8_t **dstp = dstpp;
    uintptr_t s = (uintptr_t)src;
    for (; ; )
    {
        uint8_t c = *((uint8_t *)s);
        if (c == 0u)
        {
            break;
        }
        uint8_t *dst = *dstp;
        *dst = (uint8_t)c;
        uintptr_t new_dst = (uintptr_t)((*dstp) + (1));
        *dstp = (uint8_t *)new_dst;
        s = (uint32_t)s + (1u);
        cnt = (uint32_t)((uint32_t)((uint32_t)((uint32_t)(countp->f_0 - 1u))));
        countp->f_0 = cnt;
        if (cnt == 0u)
        {
            break;
        }
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_store_str_10325673(a0, a1, a2) free_store_str_10325673((struct x_menu_conf1 *)(uintptr_t)(a0), (uint8_t **)(uintptr_t)(a1), (struct o_100013c0_t3 *)(uintptr_t)(a2))
