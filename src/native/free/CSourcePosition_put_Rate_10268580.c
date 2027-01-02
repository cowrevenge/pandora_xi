/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10268580 */
#define XI_TYPED
#include "CSourcePosition_put_Rate_10268580.h"

uintptr_t CSourcePosition_put_Rate(struct o_10268580_0 *arg1, uint32_t arg2, uint32_t arg3, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uint32_t t1;
    uint32_t t2;
    uintptr_t t3;
    struct o_1002dc10_v2433 *t4;
    uintptr_t t5;
    uintptr_t t6;
    t1 = arg1->f_38;
    XI_CALL_AT(-4, (uintptr_t)g_1032918c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t1);
    t2 = arg1->f_38;
    arg1->f_30 = arg2;
    arg1->f_34 = arg3;
    *out_eax = t2;
    t3 = XI_CALL_AT(-4, (uintptr_t)g_10329188, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t2);
    *out_edx = (uintptr_t)arg1->f_0;
    t4 = arg1->f_0;
    t5 = XI_CALL_AT(-4, (uintptr_t)t4->f_50, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)arg1);
    t6 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t6;
    return t5;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CSourcePosition_put_Rate(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a4) CSourcePosition_put_Rate((struct o_10268580_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
