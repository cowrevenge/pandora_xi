/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102e7b06 */
#define XI_TYPED
#include "CD3DXSprite_Release_102e7b06.h"
#include "CD3DXSprite_scalar_deleting_dtor_102da767.h"

void CD3DXSprite_Release(struct o_102e7b06_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_esi = 0u;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    t1 = param_1->f_4;
    param_1->f_4 = (uint32_t)(t1 - 1u);
    if (t1 != 1u)
    {
        eax = param_1->f_4;
        edx = in_edx;
    }
    else
    {
        eax = param_1->f_4;
        (XI_AT(-8) CD3DXSprite_scalar_deleting_dtor((struct o_102da767_0 *)param_1, 1u, (*out_eax), (uintptr_t)param_1, reg_esi, reg_esi, out_ecx, &pnx_callee_esi));
        t2 = (uint32_t)(*out_edx);
        edx = t2;
        eax = 0u;
    }
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXSprite_Release(a0, a1, a2, a3, a4) (XI_SP(a1) CD3DXSprite_Release((struct o_102e7b06_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
