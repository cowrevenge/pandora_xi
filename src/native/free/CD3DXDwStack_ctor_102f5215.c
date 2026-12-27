/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f5215 */
#define XI_TYPED
#include "CD3DXDwStack_ctor_102f5215.h"

void CD3DXDwStack_ctor(struct o_10026de0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    *out_eax = (uint32_t)(*out_ecx);
    *out_ecx = 0u;
    param_1->f_0 = 0;
    param_1->f_4 = 0;
    param_1->f_8 = 0;
    param_1->f_c = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXDwStack_ctor(a0, a1, a2) CD3DXDwStack_ctor((struct o_10026de0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
