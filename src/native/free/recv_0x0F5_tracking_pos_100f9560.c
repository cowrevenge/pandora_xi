/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f9560 */
#define XI_TYPED
#include "recv_0x0F5_tracking_pos_100f9560.h"

uint32_t recv_0x0F5_tracking_pos(struct o_100f9560_0 *arg1, uintptr_t arg3, uint32_t in_edx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uint32_t edx;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    if (((struct o_100f9560_1 *)arg3)->f_12 != arg1->f_3aea8_2)
    {
        edx = (in_edx & 0xffff0000u) | ((struct o_100f9560_1 *)arg3)->f_12;
        goto L_100f95ad;
    }
    edx = (in_edx & 0xffff0000u) | ((struct o_100f9560_1 *)arg3)->f_12;
    if (((struct o_100f9560_1 *)arg3)->f_14 != 1u)
    {
        goto L_100f95b2;
    }
    arg1->f_3aeaa_1 = (uint8_t)((struct o_100f9560_1 *)arg3)->f_10;
    t1 = ((struct o_100f9560_1 *)arg3)->f_14;
    arg1->f_3ae98 = t1;
    t2 = ((struct o_100f9560_1 *)arg3)->f_4;
    arg1->f_3ae9c = t2;
    t3 = ((struct o_100f9560_1 *)arg3)->f_8;
    arg1->f_3aea0 = t3;
    t4 = ((struct o_100f9560_1 *)arg3)->f_c;
    arg1->f_3aea4 = t4;
    *out_edx = t3;
    return (t4 & 0xffffff00u) | 1u;
L_100f95ad:;
    if (((uint16_t)edx) != 0u)
    {
        eax = arg3;
        goto L_100f95cf;
    }
L_100f95b2:;
    arg1->f_3ae98 = 0u;
    arg1->f_3ae9c = 0u;
    arg1->f_3aea0 = 0u;
    arg1->f_3aea4 = 0u;
    arg1->f_3aea8_4 = 0u;
    t5 = ((struct o_100f9560_1 *)arg3)->f_14;
    arg1->f_3ae98 = t5;
    eax = t5;
    edx = 0u;
L_100f95cf:;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define recv_0x0F5_tracking_pos(a0, a1, a2, a3) recv_0x0F5_tracking_pos((struct o_100f9560_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a3))
