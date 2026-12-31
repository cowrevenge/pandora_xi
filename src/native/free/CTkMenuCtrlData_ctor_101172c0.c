/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101172c0 */
#define XI_TYPED
#include "CTkMenuCtrlData_ctor_101172c0.h"
#include "CTkObList_ctor_10126350.h"
#include "NetCellFont_ClearWords_10126320.h"
#include "NetCellFont_SetPair_101170d0.h"

void CTkMenuCtrlData_ctor(struct o_101172c0_0 *param_1, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    *out_eax = (NetCellFont_ClearWords((struct o_10023290_v51 *)param_1), 0u);
    *out_eax = (CTkObList_ctor((struct o_10126350_0 *)(&param_1->f_14), &pnx_callee_eax, &pnx_callee_ecx), 0u);
    param_1->f_3a = (uint16_t)0;
    param_1->f_3c = (uint16_t)0;
    param_1->f_3e = (uint16_t)0;
    param_1->f_40 = (uint16_t)0;
    param_1->f_42 = (uint16_t)0;
    param_1->f_44 = (uint16_t)0;
    param_1->f_46 = (uint16_t)0;
    param_1->f_48 = (uint16_t)0;
    param_1->f_9c = (uint16_t)0;
    param_1->f_9e = (uint16_t)0;
    param_1->f_a0 = (uint16_t)0;
    param_1->f_a2 = (uint16_t)0;
    param_1->f_bc = (uint16_t)0;
    param_1->f_be = (uint16_t)0;
    param_1->f_c0 = (uint16_t)0;
    param_1->f_c2 = (uint16_t)0;
    *out_eax = (NetCellFont_SetPair((struct o_101170d0_0 *)(&param_1->p_c4), 0u, in_esi), 0u);
    param_1->f_4 = 0;
    param_1->f_4c = (uint16_t)0xffff;
    param_1->f_4a = (uint16_t)0xffff;
    param_1->f_4e = (uint16_t)0;
    param_1->f_50 = (uint16_t)0;
    param_1->f_54 = (uint16_t)0;
    param_1->f_52 = (uint16_t)0;
    param_1->f_8 = 0;
    param_1->f_56 = (uint16_t)0;
    param_1->f_10 = 0;
    param_1->f_30 = (uint8_t)0xff;
    param_1->f_34 = 0xffff;
    param_1->f_38 = (uint16_t)0;
    param_1->f_58 = (uint16_t)0;
    param_1->f_5c = (uint8_t)1;
    param_1->f_5e = (uint16_t)0;
    param_1->f_7c = 0;
    param_1->f_80 = 0;
    param_1->f_5d = (uint8_t)0;
    param_1->f_60 = (uint8_t)0;
    param_1->f_61 = (uint8_t)1;
    param_1->f_62 = (uint8_t)1;
    param_1->f_68 = (uint8_t)1;
    param_1->f_69 = (uint8_t)1;
    param_1->f_6a = (uint8_t)1;
    param_1->f_63 = (uint8_t)1;
    param_1->f_84 = (uint8_t)1;
    param_1->f_85 = (uint8_t)1;
    param_1->f_86 = (uint8_t)1;
    param_1->f_6b = (uint8_t)0;
    param_1->f_6d = (uint8_t)0;
    param_1->f_6c = (uint8_t)0;
    param_1->f_6e = (uint8_t)0;
    param_1->f_6f = (uint8_t)0;
    param_1->f_88 = 0;
    param_1->f_c = 0;
    param_1->f_70 = (uint8_t)0;
    param_1->f_71 = (uint8_t)0;
    param_1->f_73 = (uint8_t)1;
    param_1->f_72 = (uint8_t)0;
    param_1->f_94 = 0xfffffc19;
    param_1->f_75 = (uint8_t)0;
    param_1->f_76 = (uint8_t)0;
    param_1->f_9b = (uint8_t)0;
    param_1->f_a4 = 0;
    param_1->f_a8 = 0;
    param_1->f_ac = 0;
    param_1->f_b0 = 0;
    param_1->f_b4 = 0;
    param_1->f_b8 = 0;
    param_1->f_98 = (uint8_t)0;
    param_1->f_74 = (uint8_t)1;
    param_1->f_77 = (uint8_t)1;
    param_1->f_78 = (uint8_t)1;
    param_1->f_99 = (uint8_t)0;
    param_1->f_9a = (uint8_t)0;
    param_1->f_bc = (uint16_t)0;
    param_1->f_be = (uint16_t)0;
    param_1->f_c0 = (uint16_t)0;
    param_1->f_c2 = (uint16_t)0;
    param_1->f_cc = 0x80808080;
    param_1->f_d0 = (uint8_t)0;
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuCtrlData_ctor(a0, a1, a2, a3, a4, a5) CTkMenuCtrlData_ctor((struct o_101172c0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
