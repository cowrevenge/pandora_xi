/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018ba70 */
#define XI_TYPED
#include "XiZone_ReleaseIndoor_1018ba70.h"
#include "KO_fn_10178ac0_10178ac0.h"

uint32_t XiZone_ReleaseIndoor(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    t1 = (XI_AT(-8) KO_fn_10178ac0((struct o_10178ac0_0 *)g_10631f24, 1u, reg_ebp, reg_ebx, reg_edi, in_edx, reg_esi, &pnx_callee_eax, out_edx));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiZone_ReleaseIndoor(a0, a1, a2, a3) (XI_SP(a1) XiZone_ReleaseIndoor((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
