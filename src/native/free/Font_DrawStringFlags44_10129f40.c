/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10129f40 */
#define XI_TYPED
#include "Font_DrawStringFlags44_10129f40.h"

void Font_DrawStringFlags44(uintptr_t param_1, uintptr_t param_2, uintptr_t param_3, uint32_t param_4, uintptr_t param_5, uintptr_t param_6, uintptr_t param_7, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    *out_eax = param_7;
    *out_ecx = param_6;
    *out_edx = param_5;
    XI_CALL_AT(0, (uintptr_t)c_1011c080, 0x7u, (uintptr_t)param_7, (uintptr_t)(*out_ecx), (uintptr_t)(*out_edx), 8u, (uintptr_t)param_1, (uintptr_t)param_2, (uintptr_t)param_3, (uintptr_t)param_4, (uintptr_t)param_5, (uintptr_t)0x44u, (uintptr_t)param_6, (uintptr_t)param_7);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Font_DrawStringFlags44(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a7) Font_DrawStringFlags44((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
