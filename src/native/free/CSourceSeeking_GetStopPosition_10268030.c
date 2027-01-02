/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10268030 */
#define XI_TYPED
#include "CSourceSeeking_GetStopPosition_10268030.h"

uint32_t CSourceSeeking_GetStopPosition(struct o_10268030_0 *arg1, struct o_100033c0_v18 *arg2, uint32_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    if (arg2 != 0)
    {
        goto L_10268042;
    }
    return 0x80004003u;
L_10268042:;
    t1 = arg1->f_34;
    *out_edx = in_edx;
    XI_CALL_AT(0, (uintptr_t)g_1032918c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t1);
    t2 = (uint32_t)(*out_edx);
    t3 = arg1->f_20;
    arg2->f_0 = t3;
    t4 = arg1->f_24;
    arg2->f_4 = t4;
    *out_edx = t2;
    XI_CALL_AT(0, (uintptr_t)g_10329188, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t1);
    t5 = (uint32_t)(*out_edx);
    *out_edx = t5;
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CSourceSeeking_GetStopPosition(a0, a1, a2, a3, a4) (XI_SP(a3) CSourceSeeking_GetStopPosition((struct o_10268030_0 *)(uintptr_t)(a0), (struct o_100033c0_v18 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4)))
