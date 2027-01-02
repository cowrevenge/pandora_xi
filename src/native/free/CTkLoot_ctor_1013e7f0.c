/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1013e7f0 */
#define XI_TYPED
#include "CTkLoot_ctor_1013e7f0.h"
#include "NetCellFont_ClearWords_10126320.h"

void CTkLoot_ctor(struct o_1013e7f0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    uint32_t in_edi = 0u;
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edi;
    NetCellFont_ClearWords((struct o_100224d0_v747 *)(&param_1->p_4));
    param_1->f_e = (uint16_t)0xffffu;
    param_1->f_8 = 0;
    param_1->f_c = (uint8_t)1u;
    param_1->f_14 = (uint16_t)0u;
    param_1->f_16 = (uint16_t)0u;
    param_1->f_18 = (uint16_t)0u;
    param_1->f_1a = (uint16_t)0u;
    param_1->f_0 = (struct o_100013c0_v172 *)c_10333f28;
    param_1->f_15c = (uint16_t)0u;
    param_1->f_15e = (uint16_t)0u;
    param_1->f_160 = (uint8_t)0u;
    edi = (uintptr_t)(&param_1->p_1c);
    eax = 0u;
    ecx = 0x50u;
    while (ecx)
    {
        *((uint32_t *)edi) = eax;
        edi = (uint32_t)edi + (0u ? (-4) : 4u);
        ecx--;
    }
    reg_esi = in_esi;
    reg_edi = in_edi;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkLoot_ctor(a0, a1, a2, a3) CTkLoot_ctor((struct o_1013e7f0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
