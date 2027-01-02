/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101490c0 */
#define XI_TYPED
#include "CTkPersonaMainSubB_do_wraps_GetCurPos_a_a_101490c0.h"
#include "CTkMenuResource_do_RecvEquipList_10160fb0.h"
#include "CTkPersonaMainSubB_wraps_GetCurPos_a_10149070.h"
#include "YkWndItem_get_row_color_101f4b60.h"
#include "YkWndList_GetCurPos_101f7100.h"

void CTkPersonaMainSubB_do_wraps_GetCurPos_a_a(struct o_101490c0_0 *param_1, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    struct o_100bd9f0_v0 *t3;
    struct o_1003ebf0_v275 *t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    *out_edx = in_edx;
    t1 = CTkPersonaMainSubB_wraps_GetCurPos_a((struct o_10149070_0 *)g_10578408);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    *out_eax = eax;
    *out_ecx = (uintptr_t)g_106218fc;
    *out_edx = edx;
    t3 = g_106218fc;
    t4 = ((struct o_1003ebf0_v275 *)CTkMenuResource_do_RecvEquipList((void *)((struct o_100bd9f0_v0 *)(*out_ecx)), eax, (*out_edx), out_ecx, out_edx));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    eax = (uintptr_t)t4;
    ecx = t5;
    edx = t6;
    if (((struct o_1003ebf0_v275 *)eax) == 0)
    {
        goto L_10149120;
    }
    if (((struct o_1003ebf0_v275 *)eax)->f_2 == 0u)
    {
        goto L_10149120;
    }
    *out_eax = (uintptr_t)((struct o_1003ebf0_v275 *)eax);
    t7 = YkWndList_GetCurPos((struct o_101f7100_0 *)param_1, (*out_eax), (uintptr_t)param_1, (*out_edx), out_ecx);
    eax = t7;
    if (param_1->f_38 == 0u)
    {
        goto L_10149120;
    }
    edx = param_1->f_38;
    if (((int32_t)eax) >= ((int16_t)param_1->f_20))
    {
        goto L_10149120;
    }
    if ((((uint32_t)eax * 0x54u) + ((uint32_t)edx)) == 0u)
    {
        eax = (uint32_t)eax * 0x15u;
        goto L_10149120;
    }
    ecx = ((uint32_t)eax * 0x54u) + ((uint32_t)edx);
    eax = (uint32_t)eax * 0x15u;
    *out_eax = (uint32_t)eax;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t8 = (YkWndItem_get_row_color((struct o_101e0340_v308 *)((struct o_101490c0_v34 *)ecx), 5u, &pnx_callee_eax), pnx_callee_eax);
    }
    eax = t8;
    if (eax != 0x80808080u)
    {
        goto L_10149120;
    }
    *out_esi = in_esi;
    {
        *out_eax = ((uint32_t)eax & 0xffffff00u) | 1u;
        return;
    }
L_10149120:;
    *out_esi = in_esi;
    {
        *out_eax = (uint32_t)eax & 0xffffff00u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkPersonaMainSubB_do_wraps_GetCurPos_a_a(a0, a1, a2, a3, a4, a5, a6) CTkPersonaMainSubB_do_wraps_GetCurPos_a_a((struct o_101490c0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
