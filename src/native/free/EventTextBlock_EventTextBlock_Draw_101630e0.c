/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101630e0 */
#define XI_TYPED
#include "EventTextBlock_EventTextBlock_Draw_101630e0.h"
#include "EventTextBlock_DrawBgRect_10163390.h"
#include "TextInputFiles_DrawTextBlockOnce_1019ebb0.h"

void EventTextBlock_EventTextBlock_Draw(struct o_1015f6a0_v105 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t in0_esi = (*out_esi);
    uintptr_t in_esi = in0_esi;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    if (param_1->f_c != 0)
    {
        eax = (uintptr_t)param_1->f_c;
        *out_edx = in_edx;
        (XI_AT(-8) EventTextBlock_DrawBgRect((struct o_100030c0_v5 *)param_1, (*out_eax), out_edx));
        t1 = (*out_edx);
        edx = t1;
        t2 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        *out_eax = t2;
        *out_edx = edx;
        t3 = XI_CALL_AT(-4, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t2)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t2)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t2, (uintptr_t)0u, (uintptr_t)0x10u, (uintptr_t)2u);
        t4 = (*out_edx);
        eax = t3;
        edx = t4;
        (XI_AT(-8) TextInputFiles_DrawTextBlockOnce((uintptr_t)param_1->f_c, eax, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), 0u, 0u, 0u, 0u, 0u, out_edx));
        t5 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        XI_CALL_AT(-4, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t5)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t5)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t5, (uintptr_t)0u, (uintptr_t)0x10u, (uintptr_t)1u);
    }
    *out_esi = in_esi;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define EventTextBlock_EventTextBlock_Draw(a0, a1, a2, a3, a4, a5) (XI_SP(a1) EventTextBlock_EventTextBlock_Draw((struct o_1015f6a0_v105 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
