/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011d000 */
#define XI_TYPED
#include "Font_MeasureTextAll_1011d000.h"
#include "Font_MeasureText_1011cf70.h"

void Font_MeasureTextAll(struct o_10004f10_18 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = (uintptr_t)param_1;
    *out_eax = (XI_AT(-12) Font_MeasureText((uintptr_t)((void *)(*out_ecx)), 0u, (uint32_t)(*out_edx), (uintptr_t)((struct o_10004f10_18 *)(*out_eax)), &pnx_callee_ecx, out_edx));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Font_MeasureTextAll(a0, a1, a2, a3, a4) (XI_SP(a1) Font_MeasureTextAll((struct o_10004f10_18 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
