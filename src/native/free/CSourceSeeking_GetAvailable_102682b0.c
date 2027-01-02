/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102682b0 */
#define XI_TYPED
#include "CSourceSeeking_GetAvailable_102682b0.h"

uint32_t CSourceSeeking_GetAvailable(struct o_10267ff0_0 *arg1, struct o_100033c0_v18 *arg2, struct o_100033c0_v18 *arg3, uint32_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    if (arg2 != 0)
    {
        arg2->f_0 = 0u;
        arg2->f_4 = 0u;
    }
    if (arg3 == 0)
    {
        edx = in_edx;
    }
    else
    {
        t1 = arg1->f_34;
        *out_edx = in_edx;
        XI_CALL_AT(0, (uintptr_t)g_1032918c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t1);
        t2 = (uint32_t)(*out_edx);
        t3 = arg1->f_10;
        arg3->f_0 = t3;
        t4 = arg1->f_14;
        arg3->f_4 = t4;
        *out_edx = t2;
        XI_CALL_AT(0, (uintptr_t)g_10329188, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t1);
        t5 = (uint32_t)(*out_edx);
        edx = t5;
    }
    *out_edx = edx;
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CSourceSeeking_GetAvailable(a0, a1, a2, a3, a4, a5) (XI_SP(a4) CSourceSeeking_GetAvailable((struct o_10267ff0_0 *)(uintptr_t)(a0), (struct o_100033c0_v18 *)(uintptr_t)(a1), (struct o_100033c0_v18 *)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5)))
