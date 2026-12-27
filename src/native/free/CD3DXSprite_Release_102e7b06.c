/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102e7b06 */
#define XI_TYPED
#include "CD3DXSprite_Release_102e7b06.h"
#include "CD3DXSprite_scalar_deleting_dtor_102da767.h"

void CD3DXSprite_Release(struct o_102e7b06_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_ecx = (uintptr_t)param_1;
    uintptr_t piVar1;
    uint32_t uVar2;
    piVar1 = (uintptr_t)(&param_1->f_4);
    *((uint32_t *)piVar1) = (uint32_t)((*((uint32_t *)piVar1)) + (-1));
    uVar2 = param_1->f_4;
    if ((*((uint32_t *)piVar1)) == 0)
    {
        (XI_AT(-8) CD3DXSprite_scalar_deleting_dtor((struct o_102da767_0 *)((struct o_102e7b06_0 *)(*out_ecx)), 1u, (uint32_t)(*out_eax), (uintptr_t)((struct o_102e7b06_0 *)(*out_ecx)), 0u, 0u, &pnx_callee_ecx, &pnx_callee_esi));
        uVar2 = 0;
    }
    *out_eax = uVar2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXSprite_Release(a0, a1, a2, a3, a4) (XI_SP(a1) CD3DXSprite_Release((struct o_102e7b06_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
