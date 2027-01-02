/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019a0a0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "FsWindowConfigMenuSubD_DrawCursor_1019a0a0.h"
#include "config_get_value_10193850.h"

void FsWindowConfigMenuSubD_DrawCursor(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    *out_ecx = param_1;
    *out_eax = 0u;
    uint32_t uVar1;
    uVar1 = 0;
    do
    {
        if (g_10379ed0.a_0[(int32_t)((uint32_t)(uVar1 * 2))] == param_1)
        {
            (config_get_value(*(uintptr_t *)(r_10379ed0 + XI_BY(0x4, 0x8) + ((int32_t)((uint32_t)(uVar1 * 2))) * XI_BY(4, 8)), out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
            return;
        }
        uVar1 = uVar1 + 1;
    }
    while (uVar1 < 5);
    (config_get_value(param_1, out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsWindowConfigMenuSubD_DrawCursor(a0, a1, a2, a3) FsWindowConfigMenuSubD_DrawCursor((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
