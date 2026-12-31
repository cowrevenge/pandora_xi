/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a6c10 */
#define XI_TYPED
#include "EquipSetMenu_ctor_101a6c10.h"
#include "NetCellFont_ClearWords_10126320.h"

void EquipSetMenu_ctor(struct o_101a6c10_0 *param_1, struct o_10018310_3 *param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    *out_esi = (uintptr_t)param_1;
    uint32_t iVar1;
    uintptr_t puVar2;
    (NetCellFont_ClearWords(((struct o_10023290_v51 *)(*out_ecx))), 0u);
    *out_ecx = 8u;
    param_1->f_14 = param_2;
    param_1->f_e = (uint16_t)0xffff;
    param_1->f_8 = 0;
    param_1->f_c = (uint8_t)1;
    param_1->f_18 = 0;
    param_1->f_1c = 0;
    param_1->f_20 = 0;
    param_1->f_24 = (uint8_t)0;
    param_1->f_0 = (uintptr_t)c_103374f0;
    puVar2 = (uintptr_t)(&param_1->p_25);
    for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + (-1))
    {
        *((uint32_t *)puVar2) = 0;
        puVar2 = (uintptr_t)(((uint32_t *)puVar2) + (1));
    }
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define EquipSetMenu_ctor(a0, a1, a2, a3, a4, a5) EquipSetMenu_ctor((struct o_101a6c10_0 *)(uintptr_t)(a0), (struct o_10018310_3 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
