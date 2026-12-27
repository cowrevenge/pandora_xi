/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102e88b8 */
#define XI_TYPED
#include "CD3DXRenderToSurface_ctor_102e88b8.h"

void CD3DXRenderToSurface_ctor(struct o_102e88b8_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    *out_eax = (uint32_t)(*out_ecx);
    *out_ecx = 0u;
    param_1->f_0 = (uintptr_t)c_103464bc;
    param_1->f_4 = 1;
    param_1->f_8 = 0;
    param_1->f_20 = 0;
    param_1->f_24 = 0;
    param_1->f_28 = 0;
    param_1->f_2c = 0;
    param_1->f_30 = 0;
    param_1->f_38 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXRenderToSurface_ctor(a0, a1, a2) CD3DXRenderToSurface_ctor((struct o_102e88b8_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
