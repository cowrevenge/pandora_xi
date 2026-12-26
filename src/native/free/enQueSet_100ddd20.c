/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ddd20 */
#define XI_TYPED
#include "enQueSet_100ddd20.h"

void enQueSet(struct o_100ddd20_0 *arg1, uint32_t arg2, uint32_t arg3, uint32_t *out_edx)
{
    uintptr_t ecx;
    uint32_t edx;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    if (((int32_t)((arg2 + arg3) & 0x80000003u)) >= 0)
    {
        ecx = (arg2 + arg3) & 0x80000003u;
    }
    else
    {
        ecx = ((((arg2 + arg3) & 0x80000003u) - 1u) | 0xfffffffcu) + 1u;
    }
    t1 = arg1->f_0;
    arg1->f_0 = (uint16_t)((uint16_t)((((ecx != 0) + ((uint32_t)(((int32_t)((arg2 + arg3) + (((uint32_t)(((int32_t)(arg2 + arg3)) >> 0x1fu)) & 3u))) >> 2u))) << 9u) ^ (t1 & 0x1ffu)));
    if ((((((ecx != 0) + ((uint32_t)(((int32_t)((arg2 + arg3) + (((uint32_t)(((int32_t)(arg2 + arg3)) >> 0x1fu)) & 3u))) >> 2u))) << 9u) >> 8u) & 0xfeu) == 0u)
    {
        ecx = (((ecx != 0) + ((uint32_t)(((int32_t)((arg2 + arg3) + (((uint32_t)(((int32_t)(arg2 + arg3)) >> 0x1fu)) & 3u))) >> 2u))) << 9u) ^ (t1 & 0x1ffu);
        edx = t1 & 0x1ffu;
        goto L_100ddda0;
    }
    ecx = (((ecx != 0) + ((uint32_t)(((int32_t)((arg2 + arg3) + (((uint32_t)(((int32_t)(arg2 + arg3)) >> 0x1fu)) & 3u))) >> 2u))) << 9u) ^ (t1 & 0x1ffu);
    if (((((uint16_t)ecx) >> 9u) << 2u) > 0x104u)
    {
        edx = (((uint16_t)ecx) >> 9u) << 2u;
        goto L_100ddda0;
    }
    t2 = arg1->f_10c;
    arg1->f_2 = (uint16_t)0u;
    if (((struct o_100ddd20_ecx *)t2)->f_2c == 0u)
    {
        ecx = t2;
        t3 = ((struct o_100ddd20_ecx *)ecx)->f_10 - 1u;
        ((struct o_100ddd20_ecx *)ecx)->f_10 = t3;
    }
    t4 = arg1->f_10c;
    ((struct o_100ddd20_ecx *)t4)->f_2c = (uint16_t)0u;
    *out_edx = 0u;
    return;
L_100ddda0:;
    arg1->f_2 = (uint16_t)0u;
    arg1->f_0 = (uint16_t)((uint32_t)ecx & 0x1ffu);
    *out_edx = edx;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define enQueSet(a0, a1, a2, a3) enQueSet((struct o_100ddd20_0 *)(uintptr_t)(a0), (a1), (a2), (a3))
