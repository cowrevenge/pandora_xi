/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10150ab0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CTkTarget_ctor_10150ab0.h"
#include "MenuPanels_InitPanelState_10220fd0.h"
#include "NetCellFont_ClearWords_10126320.h"

void CTkTarget_ctor(struct o_10150ab0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t in_ebx = 0u;
    uintptr_t in0_esi = (*out_esi);
    uintptr_t in_esi = in0_esi;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    *out_edx = in_edx;
    t1 = NetCellFont_ClearWords((struct o_100224d0_v747 *)(&param_1->a_0[0].f_4_4));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    param_1->a_0[0].f_0_4 = (uintptr_t)c_10333360;
    param_1->a_0[0].f_e_2 = (uint16_t)0xffffu;
    *(struct o_1012bf60_v5 **)((unsigned char *)param_1 + XI_BY(0x8, 0x10)) = 0;
    param_1->a_0[0].f_c_1 = (uint8_t)1u;
    param_1->a_0[0].f_14_2 = (uint16_t)0u;
    param_1->a_0[0].f_16_2 = (uint16_t)0u;
    param_1->a_0[0].f_18_2 = (uint16_t)0u;
    param_1->a_0[0].f_1a_2 = (uint16_t)0u;
    (XI_AT(-12) MenuPanels_InitPanelState((struct o_10220fd0_0 *)(&param_1->a_9c[2]), 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_esi), 0u, 0u, 0u, 0u));
    param_1->a_0[0].f_0_4 = (uintptr_t)c_10334f78;
    param_1->a_0[0].f_1c_1 = (uint8_t)0u;
    reg_ebx = in_ebx;
    *out_esi = in_esi;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkTarget_ctor(a0, a1, a2, a3, a4, a5) (XI_SP(a1) CTkTarget_ctor((struct o_10150ab0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
