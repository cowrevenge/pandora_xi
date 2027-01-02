/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102e78c0 */
#define XI_TYPED
#include "CD3DXFont_OnLostDevice_102e78c0.h"
#include "CD3DXText_OnLostDevice_102f49e8.h"

void CD3DXFont_OnLostDevice(uint32_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_edx = 0u;
    *out_eax = param_1;
    *out_eax = (XI_AT(-4) CD3DXText_OnLostDevice((struct o_102f49e8_0 *)((struct o_102e78c0_3 *)(*out_ecx)), (uint32_t)(*out_edx), &pnx_callee_edx));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXFont_OnLostDevice(a0, a1, a2, a3, a4) (XI_SP(a1) CD3DXFont_OnLostDevice((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
