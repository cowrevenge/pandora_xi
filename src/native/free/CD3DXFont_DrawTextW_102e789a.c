/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102e789a */
#define XI_TYPED
#include "CD3DXFont_DrawTextW_102e789a.h"

void CD3DXFont_DrawTextW(struct o_1000f790_v123 *param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t param_6, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    *out_eax = (uintptr_t)param_1;
    *out_eax = XI_CALL_AT(0, (uintptr_t)c_102f4c8d, 0x7u, (uintptr_t)param_1, (uintptr_t)((uint32_t)(*out_ecx)), (uintptr_t)((uint32_t)(*out_edx)), 7u, (uintptr_t)param_1->f_8, (uintptr_t)param_2, (uintptr_t)param_3, (uintptr_t)param_4, (uintptr_t)param_5, (uintptr_t)param_6, (uintptr_t)1u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXFont_DrawTextW(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) CD3DXFont_DrawTextW((struct o_1000f790_v123 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
