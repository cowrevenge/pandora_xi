/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10139ff0 */
#define XI_TYPED
#include "TargetMenu_CallIfNot3_10139ff0.h"

void TargetMenu_CallIfNot3(uint32_t param_1, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    if (param_1 != 3)
    {
        XI_CALL_AT(0, (uintptr_t)c_10139fe0, 0x7u, (uintptr_t)in_eax, (uintptr_t)((uint32_t)(*out_ecx)), (uintptr_t)((uint32_t)(*out_edx)), 0u);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenu_CallIfNot3(a0, a1, a2, a3, a4) (XI_SP(a2) TargetMenu_CallIfNot3((a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
