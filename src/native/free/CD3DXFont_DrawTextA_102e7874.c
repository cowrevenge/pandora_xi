/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102e7874 */
#define XI_TYPED
#include "CD3DXFont_DrawTextA_102e7874.h"

void CD3DXFont_DrawTextA(struct o_1011b310_0 *param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t param_6, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_eax = (uintptr_t)param_1;
    *out_eax = XI_CALL((uintptr_t)c_102f4c8d, 0x7u, (uintptr_t)param_1, (uintptr_t)((uint32_t)(*out_ecx)), (uintptr_t)((uint32_t)(*out_edx)), 7u, (uintptr_t)param_1->f_8, (uintptr_t)param_2, (uintptr_t)param_3, (uintptr_t)param_4, (uintptr_t)param_5, (uintptr_t)param_6, (uintptr_t)0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXFont_DrawTextA(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) CD3DXFont_DrawTextA((struct o_1011b310_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))
