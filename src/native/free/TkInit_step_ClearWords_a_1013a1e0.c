/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1013a1e0 */
#define XI_TYPED
#include "TkInit_step_ClearWords_a_1013a1e0.h"
#include "MenuPanels_InitPanelState_10220fd0.h"
#include "NetCellFont_ClearWords_10126320.h"

void TkInit_step_ClearWords_a(struct o_1013a1e0_0 *param_1, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    *out_edx = in_edx;
    t1 = NetCellFont_ClearWords((struct o_100224d0_v747 *)(&param_1->f_4));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    param_1->f_0 = (uintptr_t)c_10333360;
    param_1->f_e_2 = (uint16_t)0xffffu;
    param_1->f_8 = 0;
    param_1->f_c_1 = (uint8_t)1u;
    (XI_AT(-8) MenuPanels_InitPanelState((struct o_10220fd0_0 *)(&param_1->a_10[4]), 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_esi), 0u, 0u, 0u, 0u));
    param_1->f_0 = (uintptr_t)c_10333d18;
    *out_esi = in_esi;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TkInit_step_ClearWords_a(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a2) TkInit_step_ClearWords_a((struct o_1013a1e0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
