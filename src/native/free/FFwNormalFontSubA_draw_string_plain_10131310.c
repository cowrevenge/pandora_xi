/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10131310 */
#define XI_TYPED
#include "FFwNormalFontSubA_draw_string_plain_10131310.h"
#include "draw_string_101c9780.h"

void FFwNormalFontSubA_draw_string_plain(uintptr_t param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t param_4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    *out_eax = param_1;
    *out_edx = param_2;
    {
        pnx_callee_eax = (*out_eax);
        t1 = ((XI_AT(-20) draw_string(param_1, param_2, param_3, param_4, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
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

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFwNormalFontSubA_draw_string_plain(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) FFwNormalFontSubA_draw_string_plain((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
