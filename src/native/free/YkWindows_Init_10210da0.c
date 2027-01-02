/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10210da0 */
#define XI_TYPED
#include "YkWindows_Init_10210da0.h"
#include "NetCellFont_ClearWords_10126320.h"
#include "YkWindows_ResetState_10210d60.h"

void YkWindows_Init(struct o_10210da0_0 *param_1, struct o_1000f790_1 *param_2, uint32_t param_3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uint32_t reg_ebx = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t in_ebx = 0u;
    uintptr_t in0_esi = (*out_esi);
    uintptr_t in_esi = in0_esi;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    *out_edx = in_edx;
    t1 = NetCellFont_ClearWords((struct o_100224d0_v747 *)(&param_1->p_4));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    param_1->f_e = (uint16_t)0xffffu;
    param_1->f_8 = 0;
    param_1->f_c = (uint8_t)1u;
    param_1->f_0 = (uintptr_t)c_1033bc30;
    param_1->f_34 = 0u;
    (XI_AT(-12) YkWindows_ResetState((struct o_10210d60_0 *)param_1));
    param_1->f_20 = param_2->f_0;
    t3 = param_2->f_4;
    param_1->f_24 = t3;
    t4 = param_2->f_8;
    param_1->f_28 = t4;
    t5 = param_2->f_c;
    param_1->f_30 = (uint8_t)0u;
    param_1->f_2c = t5;
    param_1->f_38 = (uint8_t)((uint8_t)param_3);
    param_1->f_3c = (uint8_t)0u;
    param_1->f_40 = 0u;
    reg_ebx = in_ebx;
    *out_esi = in_esi;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWindows_Init(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) YkWindows_Init((struct o_10210da0_0 *)(uintptr_t)(a0), (struct o_1000f790_1 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
