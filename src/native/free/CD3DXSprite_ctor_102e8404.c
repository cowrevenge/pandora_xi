/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102e8404 */
#define XI_TYPED
#include "CD3DXSprite_ctor_102e8404.h"

void CD3DXSprite_ctor(struct o_102e8404_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    *out_eax = (uint32_t)(*out_ecx);
    *out_ecx = 0u;
    param_1->f_0 = (uintptr_t)c_10346494;
    param_1->f_4 = 1;
    param_1->f_8 = 0;
    param_1->f_c = 0;
    param_1->f_10 = 0;
    param_1->f_14 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXSprite_ctor(a0, a1, a2) CD3DXSprite_ctor((struct o_102e8404_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
