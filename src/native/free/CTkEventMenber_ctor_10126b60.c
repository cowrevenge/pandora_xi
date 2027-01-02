/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10126b60 */
#define XI_TYPED
#include "CTkEventMenber_ctor_10126b60.h"
#include "NetCellFont_ClearWords_10126320.h"

void CTkEventMenber_ctor(struct o_10126b60_0 *param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    *out_esi = (*out_ecx);
    *out_ecx = 15u;
    uint32_t iVar1;
    uintptr_t puVar2;
    (NetCellFont_ClearWords((struct o_100224d0_v747 *)param_1), 0u);
    param_1->f_83c = param_2;
    param_1->f_840 = param_3;
    puVar2 = (uintptr_t)(&param_1->p_40);
    for (iVar1 = 0x1fa; iVar1 != 0; iVar1 = iVar1 + (-1))
    {
        *((uint32_t *)puVar2) = 0;
        puVar2 = (uintptr_t)(((uint32_t *)puVar2) + (1));
    }
    param_1->a_828[0].f_0_4 = 0;
    param_1->a_828[0].f_4_1 = (uint8_t)0x1e;
    param_1->a_828[0].f_5_1 = (uint8_t)1;
    param_1->a_828[0].f_6_1 = (uint8_t)0;
    puVar2 = (uintptr_t)param_1;
    for (iVar1 = 0xf; (puVar2 = (uint32_t)puVar2 + (4u * 1), iVar1 != 0); iVar1 = iVar1 + (-1))
    {
        ((struct o_100013c0_t3 *)puVar2)->f_0 = 0;
    }
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkEventMenber_ctor(a0, a1, a2, a3, a4, a5, a6) CTkEventMenber_ctor((struct o_10126b60_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
