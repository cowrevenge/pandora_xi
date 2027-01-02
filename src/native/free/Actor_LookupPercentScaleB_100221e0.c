/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100221e0 */
#define XI_TYPED
#include "Actor_LookupPercentScaleB_100221e0.h"
#include "Actor_MapPercentScaleIndex_10022170.h"

uintptr_t Actor_LookupPercentScaleB(uint32_t pnx_entry, void *self, uintptr_t in_eax, uintptr_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            edx = (*out_edx);
            goto E_100221ec;
        case 2:
            eax = in_eax;
            edx = (*out_edx);
            goto E_100221f3;
        case 3:
            eax = in_eax;
            edx = (*out_edx);
            goto E_100221fc;
        case 4:
            eax = in_eax;
            edx = (*out_edx);
            goto E_1002220c;
        case 5:
            eax = in_eax;
            edx = (*out_edx);
            goto E_10022215;
        default:
            break;
    }
    t1 = arg_0x4;
    *out_edx = (uintptr_t)self;
    {
        pnx_callee_eax = t1;
        t2 = (Actor_MapPercentScaleIndex(t1, &pnx_callee_eax), pnx_callee_eax);
    }
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
E_100221ec:;
    if (((int32_t)eax) >= 0)
    {
        goto L_100221fc;
    }
E_100221f3:;
    xi_fpush(pnx_st, pnx_top, (double)g_1032961c);
    return reg_eax;
L_100221fc:;
E_100221fc:;
    t4 = (uint32_t)((int8_t)(*(uint8_t *)(eax + edx + 11)));
    t5 = *(uint8_t *)(eax + edx + 11);
    arg_0x4 = t4;
    if (((uint32_t)((int8_t)t5)) != 0xffu)
    {
        goto L_10022215;
    }
E_1002220c:;
    xi_fpush(pnx_st, pnx_top, (double)g_1032961c);
    return reg_eax;
L_10022215:;
E_10022215:;
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, ((double)((int32_t)arg_0x4)) * ((double)g_10329a18)));
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Actor_LookupPercentScaleB(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)Actor_LookupPercentScaleB(((a0) == 0x100221ecu ? 1u : (a0) == 0x100221f3u ? 2u : (a0) == 0x100221fcu ? 3u : (a0) == 0x1002220cu ? 4u : (a0) == 0x10022215u ? 5u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
