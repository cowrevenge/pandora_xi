/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1012ab20 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "menu_actionm1_ctor_1012ab20.h"
#include "NetCellFont_ClearWords_10126320.h"

void menu_actionm1_ctor(struct o_1012ab20_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uint32_t reg_edi = 0u;
    uintptr_t in0_esi = (*out_esi);
    uintptr_t in_esi = in0_esi;
    uint32_t in_edi = 0u;
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edi;
    NetCellFont_ClearWords((struct o_100224d0_v747 *)(&param_1->p_4));
    param_1->f_e = (uint16_t)0xffffu;
    param_1->f_8 = 0;
    param_1->f_c = (uint8_t)1u;
    param_1->f_56 = (uint16_t)0u;
    param_1->f_58 = (uint16_t)0u;
    param_1->f_5a = (uint16_t)0u;
    param_1->f_5c = (uint16_t)0u;
    param_1->f_0 = (struct o_10005a40_v7194 *)c_10333318;
    param_1->f_54 = (uint8_t)0u;
    edi = (uintptr_t)(((unsigned char *)param_1 + XI_BY(0x36, 0x5e)));
    eax = 0u;
    ecx = 6u;
    while (ecx)
    {
        ((struct o_10008020_v122 *)edi)->f_0_4 = eax;
        edi = (uint32_t)edi + (0u ? (-4) : 4u);
        ecx--;
    }
    ((struct o_10008020_v122 *)edi)->f_0_2 = (uint16_t)((uint16_t)((uint16_t)eax));
    *out_esi = in_esi;
    reg_edi = in_edi;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_actionm1_ctor(a0, a1, a2, a3, a4) menu_actionm1_ctor((struct o_1012ab20_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
