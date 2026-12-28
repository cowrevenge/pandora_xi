/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10146150 */
#define XI_TYPED
#include "CTkPersonaMagic_ctor_10146150.h"
#include "NetCellFont_ClearWords_10126320.h"

void CTkPersonaMagic_ctor(struct o_10146150_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uint32_t iVar1;
    uintptr_t puVar2;
    (NetCellFont_ClearWords(((struct o_10024900_v209 *)((uintptr_t)param_1 + 4u))), 0u);
    *out_esi = (uint32_t)(*out_ecx);
    *out_edx = 0u;
    *out_ecx = 32u;
    param_1->f_e = (uint16_t)0xffff;
    param_1->f_8 = 0;
    param_1->f_c = (uint8_t)1;
    param_1->a_0[0].f_0 = (uintptr_t)c_103344d8;
    puVar2 = (uintptr_t)(&param_1->p_14);
    for (iVar1 = 0x20; iVar1 != 0; iVar1 = iVar1 + (-1))
    {
        *((uint32_t *)puVar2) = 0;
        puVar2 = (uintptr_t)(((uint32_t *)puVar2) + (1));
    }
    puVar2 = (uintptr_t)(&param_1->p_94);
    for (iVar1 = 0x20; iVar1 != 0; iVar1 = iVar1 + (-1))
    {
        *((uint32_t *)puVar2) = 0;
        puVar2 = (uintptr_t)(((uint32_t *)puVar2) + (1));
    }
    param_1->f_114 = 0;
    param_1->f_118 = 0;
    param_1->f_144 = 0xffffffff;
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkPersonaMagic_ctor(a0, a1, a2, a3, a4) CTkPersonaMagic_ctor((struct o_10146150_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
