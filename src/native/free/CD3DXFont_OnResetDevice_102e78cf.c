/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102e78cf */
#define XI_TYPED
#include "CD3DXFont_OnResetDevice_102e78cf.h"
#include "CD3DXText_OnResetDevice_102f4a63.h"

void CD3DXFont_OnResetDevice(uintptr_t param_1, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = param_1;
    *out_eax = (XI_AT(-4) CD3DXText_OnResetDevice(0u, (struct o_102f4a63_1 *)(*out_ecx), in_ebx, in_edi, (*out_edx), in_esi, in_ebx, (uint32_t)in_edi, (struct o_102f4a63_1 *)in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXFont_OnResetDevice(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) CD3DXFont_OnResetDevice((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
