/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10153ed0 */
#define XI_TYPED
#include "TargetMenu_LoadStringTable_wrapper_10153ed0.h"
#include "TargetMenu_LoadStringTable_10153ef0.h"

uint32_t TargetMenu_LoadStringTable_wrapper(uint32_t pnx_entry, uintptr_t arg1, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uint32_t eax;
    uintptr_t edx = in_edx;
    uint32_t t1;
    uintptr_t t2;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            goto E_10153edf;
        default:
            break;
    }
E_10153ed0:;
    *out_eax = arg1;
    *out_edx = in_edx;
    t1 = (uint32_t)(XI_AT(-12) TargetMenu_LoadStringTable((struct o_100be760_v2041 *)(&g_10578608), arg1, 0u, 0u, edx, 0u, out_eax, &pnx_callee_ebx, &pnx_callee_ecx, out_edx));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
E_10153edf:;
    *out_edx = edx;
    return (eax & 0xffffff00u) | (((uint8_t)eax) != 0u);
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenu_LoadStringTable_wrapper(a0, a1, a2, a3, a4, a5) (XI_SP(a3) TargetMenu_LoadStringTable_wrapper(((a0) == 0x10153edfu ? 1u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
