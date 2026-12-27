/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10268490 */
#define XI_TYPED
#include "CSourcePosition_get_StopTime_10268490.h"

uint32_t CSourcePosition_get_StopTime(void *self, struct o_10268490_1 *arg1, double *arg2, uint32_t in_eax, uint32_t in_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    double d5;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t6;
    if (arg2 != 0)
    {
        goto L_102684a2;
    }
    return 0x80004003u;
L_102684a2:;
    t1 = arg1->f_38;
    *out_eax = in_eax;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t2 = XI_CALL_AT(0, (uintptr_t)g_1032918c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t1);
    t3 = (*out_ecx);
    t4 = (uint32_t)(*out_edx);
    d5 = xi_fr(pnx_fcw, ((double)((int64_t)((int64_t)arg1->f_28))) * g_10340ac8);
    *arg2 = (double)d5;
    *out_edx = t4;
    XI_CALL_AT(0, (uintptr_t)g_10329188, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t1);
    t6 = (uint32_t)(*out_edx);
    *out_edx = t6;
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CSourcePosition_get_StopTime(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a5) CSourcePosition_get_StopTime((void *)(uintptr_t)(a0), (struct o_10268490_1 *)(uintptr_t)(a1), (double *)(uintptr_t)(a2), (a3), (a4), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
