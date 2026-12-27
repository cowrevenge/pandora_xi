/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_103281df */
#define XI_TYPED
#include "CD3DXBlt_BltPoint_eh_unwind_0_103281df.h"
#include "operator_delete_10311bf0.h"

uint32_t CD3DXBlt_BltPoint_eh_unwind_0(uint32_t *in_ebp, uint32_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    t1 = in_ebp[-12];
    *out_edx = in_edx;
    t2 = (uint32_t)(XI_AT(-8) operator_delete(t1, &pnx_callee_eax, &pnx_callee_ecx));
    t3 = (uint32_t)(*out_edx);
    *out_edx = t3;
    return t2;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXBlt_BltPoint_eh_unwind_0(a0, a1, a2, a3) (XI_SP(a2) CD3DXBlt_BltPoint_eh_unwind_0((uint32_t *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3)))
