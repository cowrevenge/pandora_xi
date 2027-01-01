/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10131000 */
#define XI_TYPED
#include "FFwTextLabelSubA_draw_string_with_shadow_10131000.h"
#include "mojishadow_10129f00.h"

void FFwTextLabelSubA_draw_string_with_shadow(uint32_t pnx_entry, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    switch (pnx_entry)
    {
        case 1:
            goto E_1013101d;
        default:
            break;
    }
E_10131000:;
    ((XI_AT(-24) mojishadow((uint32_t)((int16_t)arg1), (uint32_t)((int16_t)arg2), arg3, 0u, 0x80808080u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx)), (uint32_t)pnx_callee_eax);
E_1013101d:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFwTextLabelSubA_draw_string_with_shadow(a0, a1, a2, a3, a4) (XI_SP(a4) FFwTextLabelSubA_draw_string_with_shadow(((a0) == 0x1013101du ? 1u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3)))
