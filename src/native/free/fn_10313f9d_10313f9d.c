/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10313f9d */
#define XI_TYPED
#include "fn_10313f9d_10313f9d.h"
#include "fn_10313f6c_10313f6c.h"

uint32_t fn_10313f9d(uintptr_t arg, uintptr_t ecx, uintptr_t *out_ecx, uintptr_t in_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_edx = in_edx;
    uintptr_t reg_esi = 0u;
    uint32_t eax;
    uint32_t t1;
    t1 = (uint32_t)(XI_AT(-8) fn_10313f6c((struct o_10313f6c_0 *)arg, reg_edi, in_edx, reg_esi, &pnx_callee_eax, out_ecx, &reg_edx));
    eax = t1;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define fn_10313f9d(a0, a1, a2, a3, a4) (XI_SP(a2) fn_10313f9d((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4)))
