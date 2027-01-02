/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10149130 */
#define XI_TYPED
#include "CTkPersonaMainSubB_do_wraps_GetCurPos_a_10149130.h"
#include "CTkMenuResource_do_RecvEquipList_10160fb0.h"
#include "CTkPersonaMainSubB_wraps_GetCurPos_a_10149070.h"
#include "YkWndItem_get_row_color_101f4b60.h"
#include "YkWndList_GetCurPos_101f7100.h"

uint32_t CTkPersonaMainSubB_do_wraps_GetCurPos_a(struct o_101490c0_0 *self, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    struct o_100bd9f0_v0 *t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    *out_edx = in_edx;
    t1 = CTkPersonaMainSubB_wraps_GetCurPos_a((struct o_10149070_0 *)g_10578408);
    t2 = (*out_edx);
    *out_ecx = (uintptr_t)g_106218fc;
    *out_edx = t2;
    t3 = g_106218fc;
    t4 = CTkMenuResource_do_RecvEquipList((void *)((struct o_100bd9f0_v0 *)(*out_ecx)), t1, (*out_edx), out_ecx, out_edx);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (t4 == 0)
    {
        eax = t4;
        goto L_10149190;
    }
    eax = t4;
    ecx = t5;
    edx = t6;
    if (((struct o_1003e660_0 *)eax)->f_3 == 0u)
    {
        goto L_10149190;
    }
    t7 = YkWndList_GetCurPos((struct o_101f7100_0 *)self, reg_eax, (uintptr_t)self, (*out_edx), out_ecx);
    if (self->f_38 == 0u)
    {
        eax = t7;
        goto L_1014918c;
    }
    eax = t7;
    edx = self->f_38;
    if (((int32_t)eax) >= ((int16_t)self->f_20))
    {
        goto L_1014918c;
    }
    if ((((uint32_t)eax * 0x54u) + ((uint32_t)edx)) == 0u)
    {
        eax = (uint32_t)eax * 0x15u;
        goto L_1014918c;
    }
    ecx = ((uint32_t)eax * 0x54u) + ((uint32_t)edx);
    {
        pnx_callee_eax = reg_eax;
        t8 = (YkWndItem_get_row_color((struct o_101e0340_v308 *)((struct o_101490c0_v34 *)ecx), 1u, &pnx_callee_eax), pnx_callee_eax);
    }
    if (t8 == 0x80404040u)
    {
        eax = t8;
        goto L_10149190;
    }
    eax = t8;
L_1014918c:;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_10149190:;
    return (uint32_t)eax & 0xffffff00u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkPersonaMainSubB_do_wraps_GetCurPos_a(a0, a1, a2, a3, a4) CTkPersonaMainSubB_do_wraps_GetCurPos_a((struct o_101490c0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
