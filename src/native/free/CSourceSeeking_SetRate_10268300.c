/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10268300 */
#define XI_TYPED
#include "CSourceSeeking_SetRate_10268300.h"

uintptr_t CSourceSeeking_SetRate(struct o_10268300_0 *arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uint32_t t1;
    uint32_t t2;
    uintptr_t t3;
    struct o_100412b0_v748 *t4;
    uintptr_t t5;
    uintptr_t t6;
    t1 = arg1->f_34;
    *out_edx = in_edx;
    XI_CALL_AT(-8, (uintptr_t)g_1032918c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t1);
    t2 = (uint32_t)(*out_edx);
    arg1->f_28 = arg2;
    arg1->f_2c = arg3;
    *out_eax = arg2;
    t3 = XI_CALL_AT(-8, (uintptr_t)g_10329188, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t1);
    *out_edx = (uintptr_t)arg1->f_0;
    t4 = arg1->f_0;
    t5 = XI_CALL_AT(-8, (uintptr_t)t4->f_58, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)arg1);
    t6 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t6;
    return t5;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CSourceSeeking_SetRate(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a6) CSourceSeeking_SetRate((struct o_10268300_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
