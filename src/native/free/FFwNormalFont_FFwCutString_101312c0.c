/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101312c0 */
#define XI_TYPED
#include "FFwNormalFont_FFwCutString_101312c0.h"
#include "FFwNormalFont_GetStringWidth_10131110.h"

void FFwNormalFont_FFwCutString(uintptr_t param_1, uintptr_t param_2, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = param_2;
    *out_eax = (XI_AT(-16) FFwNormalFont_GetStringWidth(0u, 0u, param_1, param_1, param_2, in_ebp, in_ebx, in_edi, in_esi, param_1, param_1, param_2, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFwNormalFont_FFwCutString(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) FFwNormalFont_FFwCutString((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
