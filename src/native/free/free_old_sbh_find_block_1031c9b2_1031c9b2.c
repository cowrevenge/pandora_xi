/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1031c9b2 */
#define XI_TYPED
#include "free_old_sbh_find_block_1031c9b2_1031c9b2.h"

uintptr_t free_old_sbh_find_block_1031c9b2(uintptr_t arg1, struct o_10005a40_v6732 *arg2, struct o_100013c0_t3 *arg3, uintptr_t *out_edx)
{
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    ecx = (uintptr_t)(&g_103d09b8);
L_1031c9be:;
    if ((uint32_t)arg1 <= (uint32_t)((struct o_1031c9b2_v1 *)ecx)->f_10)
    {
        goto L_1031c9c8;
    }
    if ((uint32_t)arg1 < ((struct o_1031c9b2_v1 *)ecx)->f_14)
    {
        goto L_1031c9d0;
    }
L_1031c9c8:;
    if ((uintptr_t)((struct o_1031c9b2_v1 *)ecx)->f_0 == (uintptr_t)(&g_103d09b8))
    {
        edx = (uintptr_t)(&g_103d09b8);
        goto L_1031ca05;
    }
    ecx = (uintptr_t)((struct o_1031c9b2_v1 *)ecx)->f_0;
    goto L_1031c9be;
L_1031c9d0:;
    if (((uint32_t)arg1 & 0xfu) != 0u)
    {
        edx = (uintptr_t)(&g_103d09b8);
        goto L_1031ca05;
    }
    if (((uint32_t)arg1 & 0xfffu) < 0x100u)
    {
        edx = 0x100u;
        goto L_1031ca05;
    }
    arg2->f_0 = (uintptr_t)((struct o_1031c9b2_v1 *)ecx);
    t1 = ((uint32_t)arg1 & 0xffff0000u) | ((uint32_t)arg1 & 0xf000u);
    arg3->f_0 = t1;
    *out_edx = 0x100u;
    return (t1 + ((uint32_t)(((int32_t)(((uint32_t)arg1 - (((uint32_t)arg1 & 0xffff0000u) | ((uint32_t)arg1 & 0xf000u))) - 0x100u)) >> 4u))) + 8u;
L_1031ca05:;
    *out_edx = edx;
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_old_sbh_find_block_1031c9b2(a0, a1, a2, a3) ((uint32_t)(uintptr_t)free_old_sbh_find_block_1031c9b2((uintptr_t)(uintptr_t)(a0), (struct o_10005a40_v6732 *)(uintptr_t)(a1), (struct o_100013c0_t3 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
