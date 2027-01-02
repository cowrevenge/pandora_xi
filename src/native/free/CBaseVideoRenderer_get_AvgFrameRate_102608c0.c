/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102608c0 */
#define XI_TYPED
#include "CBaseVideoRenderer_get_AvgFrameRate_102608c0.h"

uint32_t CBaseVideoRenderer_get_AvgFrameRate(void *self, uint32_t *arg1, struct o_10005a40_v6732 *arg2, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (arg2 != 0)
    {
        goto L_102608d2;
    }
    return 0x80004003u;
L_102608d2:;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    XI_CALL_AT(0, (uintptr_t)g_1032918c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(arg1 + (-25)));
    t1 = (*out_ecx);
    t2 = (uint32_t)(*out_edx);
    if (arg1[-31] == 0u)
    {
        ecx = t1;
        edx = t2;
        eax = arg1[30];
    }
    else
    {
        eax = arg1[-31];
        ecx = t1;
        edx = t2;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t3 = XI_CALL_AT(-12, (uintptr_t)g_10329400, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
        t4 = (*out_ecx);
        t5 = (uint32_t)(*out_edx);
        eax = (uint32_t)t3 - arg1[30];
        ecx = t4;
        edx = t5;
    }
    if (((int32_t)eax) > 0)
    {
        goto L_10260910;
    }
    arg2->f_0 = 0u;
    *out_edx = edx;
    XI_CALL_AT(-12, (uintptr_t)g_10329188, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(arg1 + (-25)));
    t6 = (uint32_t)(*out_edx);
    *out_edx = t6;
    return 0u;
L_10260910:;
    t7 = arg1[17];
    *out_eax = t7;
    *out_ecx = ecx;
    *out_edx = edx;
    t8 = XI_CALL_AT(-12, (uintptr_t)g_1032921c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)0x186a0u, (uintptr_t)t7, (uintptr_t)eax);
    t9 = (*out_ecx);
    t10 = (uint32_t)(*out_edx);
    arg2->f_0 = t8;
    *out_edx = t10;
    XI_CALL_AT(-12, (uintptr_t)g_10329188, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(arg1 + (-25)));
    t11 = (uint32_t)(*out_edx);
    *out_edx = t11;
    return 0u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseVideoRenderer_get_AvgFrameRate(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) CBaseVideoRenderer_get_AvgFrameRate((void *)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (struct o_10005a40_v6732 *)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
