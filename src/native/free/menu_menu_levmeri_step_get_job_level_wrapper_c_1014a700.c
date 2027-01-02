/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014a700 */
#define XI_TYPED
#include "menu_menu_levmeri_step_get_job_level_wrapper_c_1014a700.h"
#include "StringPageDestroyAll_10152f20.h"
#include "YkWndListItem_Set_101f4b20.h"
#include "YkWndList_SetCurPos_101f7080.h"
#include "YkWndList_SetItem_101f7020.h"
#include "get_job_level_wrapper_c_1014a550.h"
#include "menu_do_SetItem_shared_step_101612a0.h"

void menu_menu_levmeri_step_get_job_level_wrapper_c(struct o_1014a700_0 *self, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = 0u;
    uintptr_t ebx;
    struct o_1003ebf0_v275 *edi;
    uintptr_t edx;
    uintptr_t loc_4;
    struct o_1003ebf0_v275 *t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    struct o_1014a700_v31 *t9;
    if (g_10578428 == 0)
    {
        loc_4 = (uintptr_t)self;
    }
    else
    {
        self->f_56 = (uint16_t)0u;
        edx = in_edx;
        ebx = 0u;
        loc_4 = 0u;
    L_1014a71d:;
        *out_edx = edx;
        t1 = ((struct o_1003ebf0_v275 *)menu_do_SetItem_shared_step((struct o_10161160_0 *)g_10578428, ebx));
        t2 = (*out_edx);
        if (t1 == 0)
        {
            edx = t2;
        }
        else
        {
            edx = t2;
            edi = t1;
            if (edi->f_2 == 0u)
            {
                edx = ((uint32_t)edx & 0xffffff00u) | edi->f_2;
            }
            else
            {
                edx = ((uint32_t)edx & 0xffffff00u) | edi->f_2;
                *out_edx = (uint8_t)((uint32_t)edx);
                t3 = self->f_56;
                t4 = self->f_50;
                StringPageDestroyAll(((void *)reg_ecx), (uint8_t)((uint32_t)edx), (*out_edx), 0x12u, (uint8_t)((uint32_t)edx), &pnx_callee_eax, &reg_ecx, out_edx);
                t5 = (*out_edx);
                t6 = ((uint32_t)t5 & 0xffffff00u) | edi->f_2;
                *out_edx = t6;
                t7 = (uint32_t)get_job_level_wrapper_c(t6, &pnx_callee_eax);
                t8 = (*out_edx);
                t9 = (struct o_1014a700_v31 *)XI_NARROW((t3 * 0x54u) + (uint32_t)t4);
                t10 = ((-(((uint8_t)t7) != 0u)) & 0x404040u) - 0x7fbfbfc0u;
                t11 = edi->f_2;
                YkWndListItem_Set((struct o_101f4b20_0 *)t9, t10, 1u, 0x35u, t11, t8, out_edx);
                t12 = (*out_edx);
                t13 = edi->f_2;
                t9->f_48 = t13;
                self->f_56 = (uint16_t)((uint16_t)(self->f_56 + 1u));
                edx = t12;
                ebx = (uint32_t)loc_4;
            }
        }
        if (((int32_t)((uint32_t)ebx + 1u)) < 32)
        {
            loc_4 = (uint32_t)ebx + 1u;
            ebx = (uint32_t)ebx + 1u;
            goto L_1014a71d;
        }
        loc_4 = (uint32_t)ebx + 1u;
        t14 = ((uint32_t)edx & 0xffff0000u) | self->f_56;
        t15 = self->f_50;
        *out_esi = (uintptr_t)self;
        *out_eax = t15;
        *out_edx = t14;
        t16 = (XI_AT(-32) YkWndList_SetItem((struct o_101f7020_0 *)self, t15, t14, 1u, (*out_edx), (*out_esi), &pnx_callee_eax, &reg_ecx, out_edx));
        t17 = (*out_edx);
        t18 = self->f_58;
        (XI_AT(-28) YkWndList_SetCurPos((uintptr_t)self, t18, 0u, 0u, t16, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx));
    }
    *out_esi = in_esi;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_menu_levmeri_step_get_job_level_wrapper_c(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) menu_menu_levmeri_step_get_job_level_wrapper_c((struct o_1014a700_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
