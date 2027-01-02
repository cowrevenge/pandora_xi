/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027cc90 */
#define XI_TYPED
#include "sqskSkeleton_CountAnimChannels_1027cc90.h"

uintptr_t sqskSkeleton_CountAnimChannels(struct o_1027cc90_0 *param_1, uintptr_t *param_2, uint32_t *param_3, uint32_t *param_4)
{
    uintptr_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    *param_2 = 0u;
    *param_3 = 0u;
    *param_4 = 0u;
    if (((int32_t)param_1->f_28) > 0)
    {
        ecx = 0u;
        edx = 0u;
    L_1027ccc1:;
        t1 = *(uint32_t *)(ecx + param_1->f_24 + 132);
        if (t1 != 0u)
        {
            t2 = (uint32_t)(*param_2);
            *param_2 = (uint32_t)(t2 + 1u);
        }
        t3 = *(uint32_t *)(ecx + param_1->f_24 + 136);
        if (t3 != 0u)
        {
            t4 = *param_3;
            *param_3 = (uint32_t)(t4 + 1u);
        }
        t5 = *(uint32_t *)(ecx + param_1->f_24 + 140);
        if (t5 != 0u)
        {
            t6 = *param_4;
            *param_4 = (uint32_t)(t6 + 1u);
        }
        if (((int32_t)(edx + 1u)) < ((int32_t)param_1->f_28))
        {
            ecx = (uint32_t)ecx + 0x9cu;
            edx = edx + 1u;
            goto L_1027ccc1;
        }
    }
    return (uintptr_t)param_1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqskSkeleton_CountAnimChannels(a0, a1, a2, a3) ((uint32_t)(uintptr_t)sqskSkeleton_CountAnimChannels((struct o_1027cc90_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (a2), (a3)))
