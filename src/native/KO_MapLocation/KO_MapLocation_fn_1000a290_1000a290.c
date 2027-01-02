/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1000a290 */
#define XI_TYPED
#include "KO_MapLocation_fn_1000a290_1000a290.h"
#include "KO_MapLocation_HideIndoorParts_1000a2b0.h"

void KO_MapLocation_fn_1000a290(uintptr_t param_1, uintptr_t param_2, uintptr_t in_ecx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    *out_edx = param_1;
    {
        l_10.f_0 = param_1;
        l_c.f_0 = param_2;
        l_8.f_0 = 1u;
        l_4.f_0 = 1u;
        t1 = (XI_AT(-20) KO_MapLocation_HideIndoorParts(0u, (struct o_1000a2b0_1 *)in_ecx, param_2, reg_edi, reg_esi, reg_edi, (struct o_1000a2b0_1 *)reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define KO_MapLocation_fn_1000a290(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) KO_MapLocation_fn_1000a290((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
