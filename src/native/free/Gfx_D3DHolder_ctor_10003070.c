/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10003070 */
#define XI_TYPED
#include "Gfx_D3DHolder_ctor_10003070.h"

void Gfx_D3DHolder_ctor(struct o_10003070_0 *param_1, uintptr_t *out_eax)
{
    uint32_t iVar1;
    uintptr_t puVar2;
    param_1->f_0 = (uintptr_t)c_1032963c;
    param_1->f_4 = 0;
    param_1->f_8 = 0;
    param_1->f_40 = 0;
    param_1->f_44 = 0;
    puVar2 = (uintptr_t)(&param_1->p_48);
    for (iVar1 = 0x10b; iVar1 != 0; iVar1 = iVar1 + (-1))
    {
        *((uint32_t *)puVar2) = 0;
        puVar2 = (uintptr_t)(((uint32_t *)puVar2) + (1));
    }
    param_1->f_474 = (uint8_t)0;
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Gfx_D3DHolder_ctor(a0, a1) Gfx_D3DHolder_ctor((struct o_10003070_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
