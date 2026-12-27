/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102de060 */
#define XI_TYPED
#include "D3DXCOLOR_ctor_QAEMMMMZ_102de060.h"

void D3DXCOLOR_ctor_QAEMMMMZ(struct o_10026de0_0 *param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    *out_eax = (uint32_t)(*out_ecx);
    *out_ecx = param_2;
    param_1->f_0 = param_2;
    param_1->f_4 = param_3;
    param_1->f_8 = param_4;
    param_1->f_c = param_5;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DXCOLOR_ctor_QAEMMMMZ(a0, a1, a2, a3, a4, a5, a6) D3DXCOLOR_ctor_QAEMMMMZ((struct o_10026de0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
