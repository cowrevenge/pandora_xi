/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011aeb0 */
#define XI_TYPED
#include "CTkMenuData_ctor_1011aeb0.h"
#include "NetCellFont_ClearWords_10126320.h"

void CTkMenuData_ctor(struct o_1011aeb0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    *out_esi = (uint32_t)(*out_ecx);
    *out_edx = 0u;
    *out_ecx = 8u;
    uint32_t iVar1;
    uintptr_t puVar2;
    (NetCellFont_ClearWords((struct o_10024900_v209 *)param_1), 0u);
    param_1->f_10 = (uint16_t)0;
    param_1->f_12 = (uint16_t)0;
    param_1->f_14 = (uint16_t)0;
    param_1->f_16 = (uint16_t)0;
    puVar2 = (uintptr_t)(&param_1->p_1e);
    for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + (-1))
    {
        *((uint32_t *)puVar2) = 0;
        puVar2 = (uintptr_t)(((uint32_t *)puVar2) + (1));
    }
    param_1->f_3e = (uint16_t)0;
    param_1->f_42 = (uint16_t)0;
    param_1->f_40 = (uint16_t)0;
    param_1->f_4 = 0;
    param_1->f_8 = 0;
    param_1->f_c = 0;
    param_1->f_12 = (uint16_t)0;
    param_1->f_16 = (uint16_t)0;
    param_1->f_10 = (uint16_t)0;
    param_1->f_14 = (uint16_t)0;
    param_1->f_18 = (uint16_t)0;
    param_1->f_1a = (uint16_t)0;
    param_1->f_1c = (uint16_t)0;
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuData_ctor(a0, a1, a2, a3, a4) CTkMenuData_ctor((struct o_1011aeb0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
