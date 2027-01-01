/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014b300 */
#define XI_TYPED
#include "menu_do_SetItem_a_1014b300.h"
#include "Allocator_Generic_10311bfb.h"
#include "CTkMenuMng_ActiveDrawMenu_P15CTkMenuCtrlDatac_10161540.h"
#include "CTkPersonaMain_OnInitialUpdatePrimitive_a_shared_step_100991f0.h"
#include "YkWndListItem_Set_101f4b20.h"
#include "YkWndList_SetCurPos_101f7080.h"
#include "YkWndList_SetItem_101f7020.h"
#include "item_list_row_reset_colors_101f4af0.h"
#include "operator_delete_10311bf0.h"

void menu_do_SetItem_a(struct o_1014b300_0 *self, uintptr_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    struct o_1014abd0_v55 *t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (((uint8_t)arg_0x4) != 0u)
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | ((uint8_t)arg_0x4);
        *out_esi = (uintptr_t)self;
        (XI_AT(-32) YkWndList_SetItem((struct o_101f7020_0 *)self, 0u, 0u, 1u, in_edx, (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
        t1 = (*out_ecx);
        t2 = (*out_edx);
        t3 = self->f_50;
        self->f_3c = 0u;
        self->f_44 = (uint8_t)0x20u;
        self->f_45 = (uint8_t)0x18u;
        if (t3 == 0)
        {
            eax = t3;
            ecx = t1;
            edx = t2;
        }
        else
        {
            eax = t3;
            ecx = t1;
            edx = t2;
            *out_eax = eax;
            t4 = (XI_AT(-24) operator_delete(eax, &pnx_callee_eax, out_ecx));
            t5 = (*out_ecx);
            t6 = (*out_edx);
            self->f_50 = 0u;
            eax = t4;
            ecx = t5;
            edx = t6;
        }
        if (self->f_50 == 0)
        {
            *out_eax = eax;
            {
                l_10.f_0 = in_edi;
                l_c.f_0 = in_ebp;
                pnx_callee_eax = (*out_eax);
                *out_edx = edx;
                t7 = (XI_AT(-24) Allocator_Generic(XI_ROOM(0x5400u), &pnx_callee_eax, out_ecx, out_edx));
            }
            t8 = (*out_edx);
            if (t7 == 0)
            {
                eax = t7;
                edx = t8;
                ebp = 0u;
            }
            else
            {
                eax = t7;
                edx = t8;
                ebp = t7;
                ebx = 0x100u;
                edi = ebp;
            L_1014b35a:;
                *out_eax = eax;
                *out_edx = edx;
                t9 = item_list_row_reset_colors((struct o_101f4af0_0 *)edi, out_edx);
                t10 = (*out_edx);
                if (((uint32_t)ebx) != 1u)
                {
                    eax = t9;
                    edx = t10;
                    ebx = ((uint32_t)ebx) - 1u;
                    edi = (uint32_t)edi + 0x54u;
                    goto L_1014b35a;
                }
                eax = t9;
                edx = t10;
            }
            self->f_50 = ebp;
        }
        self->f_5c = (uint16_t)0u;
        arg_0x4 = 0u;
        ebx = 0u;
    L_1014b378:;
        *out_eax = eax;
        *out_edx = edx;
        t11 = CTkMenuMng_ActiveDrawMenu_P15CTkMenuCtrlDatac((struct o_10161540_0 *)g_10621900, ebx, (*out_eax));
        t12 = (*out_edx);
        if (((uint16_t)t11) == 0u)
        {
            eax = t11;
            edx = t12;
            edi = t11;
        }
        else
        {
            edx = t12;
            edi = t11;
            *out_edx = edx;
            t13 = self->f_5c;
            t14 = self->f_50;
            t15 = ((struct o_1014abd0_v55 *)CTkPersonaMain_OnInitialUpdatePrimitive_a_shared_step());
            t16 = (*out_edx);
            if (t15 == 0)
            {
                edx = t16;
                ebp = (t13 * 0x54u) + (uint32_t)t14;
                goto L_1014b3c0;
            }
            eax = (uintptr_t)t15;
            ebp = (t13 * 0x54u) + (uint32_t)t14;
            if (((struct o_1014abd0_v55 *)eax)->a_8[self->f_54].f_0 >= ((uint16_t)edi))
            {
                edx = self->f_54 * 3u;
                ebx = 0x80808080u;
                goto L_1014b3c5;
            }
            edx = self->f_54 * 3u;
        L_1014b3c0:;
            ebx = 0x80404040u;
        L_1014b3c5:;
            t17 = ((uint32_t)arg_0x4) + 1u;
            *out_eax = t17;
            t18 = (uint32_t)YkWndListItem_Set((struct o_101f4b20_0 *)((struct o_1014a700_v31 *)ebp), ebx, 1u, 0x39u, t17, edx, out_edx);
            t19 = (*out_edx);
            t20 = ((uint16_t)edi) + 1u;
            t21 = YkWndListItem_Set((struct o_101f4b20_0 *)((struct o_1014a700_v31 *)ebp), ebx, 4u, 0x3au, t20, t19, out_edx);
            t22 = (*out_edx);
            t23 = (uint32_t)arg_0x4;
            ((struct o_1014a700_v31 *)ebp)->a_28[8] = t23;
            self->f_5c = (uint16_t)((uint16_t)(self->f_5c + 1u));
            eax = t21;
            edx = t22;
            ebx = t23;
            edi = t20;
        }
        arg_0x4 = (uint32_t)ebx + 1u;
        if (((int32_t)((uint32_t)ebx + 1u)) < 256)
        {
            ebx = (uint32_t)ebx + 1u;
            goto L_1014b378;
        }
        ebx = (uint32_t)ebx + 1u;
        t24 = ((uint32_t)edx & 0xffff0000u) | self->f_5c;
        t25 = self->f_50;
        *out_esi = (uintptr_t)self;
        *out_edi = edi;
        *out_eax = t25;
        t26 = (XI_AT(-32) YkWndList_SetItem((struct o_101f7020_0 *)self, t25, t24, 1u, t24, (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
        t27 = (*out_edx);
        t28 = self->f_62;
        *out_ebx = ebx;
        (XI_AT(-28) YkWndList_SetCurPos((uintptr_t)self, t28, 0u, 0u, t26, reg_ebp, (*out_ebx), (*out_edi), t27, (*out_esi), 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
    }
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}

#undef l_10
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_do_SetItem_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a7) menu_do_SetItem_a((struct o_1014b300_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
