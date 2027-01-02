/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10136380 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "MacroStorageSelectMenu_do_ClearWords_10136380.h"
#include "CTkObList_RemoveAll_101265d0.h"
#include "CTkObList_ctor_10126350.h"
#include "NetCellFont_ClearWords_10126320.h"

void MacroStorageSelectMenu_do_ClearWords(struct o_10136380_0 *param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    *out_esi = (uintptr_t)((struct o_100224d0_v747 *)(*out_ecx));
    *out_eax = (NetCellFont_ClearWords(((struct o_100224d0_v747 *)(*out_ecx))), 0u);
    param_1->a_0[0].f_0_4 = (uintptr_t)c_10333360;
    param_1->a_0[0].f_e_2 = (uint16_t)0xffff;
    param_1->a_0[0].f_8_4 = 0;
    param_1->a_0[0].f_c_1 = (uint8_t)1;
    *out_eax = (CTkObList_ctor((struct o_10126350_0 *)(&param_1->a_0[0].f_14_4), out_eax, &pnx_callee_ecx), (uint32_t)(*out_eax));
    param_1->a_0[0].f_30_2 = (uint16_t)0;
    param_1->a_0[0].f_32_2 = (uint16_t)0;
    param_1->a_0[0].f_34_2 = (uint16_t)0;
    param_1->a_0[0].f_36_2 = (uint16_t)0;
    param_1->a_0[0].f_38_2 = (uint16_t)0;
    param_1->a_0[0].f_3a_2 = (uint16_t)0;
    param_1->a_0[0].f_3c_2 = (uint16_t)0;
    param_1->a_0[0].f_3e_2 = (uint16_t)0;
    param_1->a_0[0].f_64_4 = param_2;
    param_1->a_0[0].f_0_4 = (uintptr_t)c_10333908;
    *out_eax = ((XI_AT(-16) CTkObList_RemoveAll((struct o_101265d0_0 *)(&param_1->a_0[0].f_14_4), out_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx)), (uint32_t)(*out_eax));
    param_1->a_0[0].f_48_1 = (uint8_t)0;
    param_1->a_0[0].f_4a_2 = (uint16_t)0;
    param_1->a_0[0].f_4c_2 = (uint16_t)0;
    param_1->a_0[0].f_4e_2 = (uint16_t)0;
    *(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x50, 0xa0)) = 0;
    param_1->a_0[0].f_40_4 = 0;
    param_1->a_0[0].f_44_4 = 0;
    param_1->a_0[0].f_54_2 = (uint16_t)0;
    param_1->a_0[0].f_56_1 = (uint8_t)0;
    param_1->a_0[0].f_60_2 = (uint16_t)0;
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MacroStorageSelectMenu_do_ClearWords(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a2) MacroStorageSelectMenu_do_ClearWords((struct o_10136380_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
