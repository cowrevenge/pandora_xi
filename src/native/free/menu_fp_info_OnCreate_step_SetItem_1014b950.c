/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014b950 */
#define XI_TYPED
#include "menu_fp_info_OnCreate_step_SetItem_1014b950.h"
#include "Allocator_Generic_10311bfb.h"
#include "CTkMenuMng_fn_10161770_10161770.h"
#include "YkWndListItem_Set_101f4b20.h"
#include "YkWndList_SetCurPos_101f7080.h"
#include "YkWndList_SetItem_101f7020.h"
#include "item_list_row_reset_colors_101f4af0.h"
#include "operator_delete_10311bf0.h"

void menu_fp_info_OnCreate_step_SetItem(struct o_1014b950_0 *self, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = in_edi;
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
    struct o_101491a0_v514 *t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_esi = (uintptr_t)self;
    *out_edx = in_edx;
    (XI_AT(-32) YkWndList_SetItem((struct o_101f7020_0 *)self, 0u, 0u, 1u, (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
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
        *out_ecx = ecx;
        *out_edx = edx;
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
            l_c.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t7 = (XI_AT(-24) Allocator_Generic(XI_ROOM(0x2a0u), &pnx_callee_eax, out_ecx, out_edx));
        }
        t8 = (*out_edx);
        if (t7 == 0)
        {
            edx = t8;
            ebp = 0u;
        }
        else
        {
            eax = t7;
            edx = t8;
            ebp = t7;
            ebx = 8u;
            edi = ebp;
        L_1014b99e:;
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
                goto L_1014b99e;
            }
            edx = t10;
        }
        self->f_50 = ebp;
    }
    self->f_54 = (uint16_t)0u;
    if (g_10578448 != 0)
    {
        eax = g_10578448;
        self->f_54 = (uint16_t)0u;
        ebp = 0u;
    L_1014b9c9:;
        *out_eax = eax;
        *out_edx = edx;
        t11 = CTkMenuMng_fn_10161770((struct o_10161630_0 *)g_10578448, ebp);
        t12 = (*out_edx);
        if (t11 == 0)
        {
            eax = t11;
            edx = t12;
        }
        else
        {
            eax = t11;
            edx = t12;
            ebx = t11;
            if (((struct o_100aec70_v15 *)ebx)->f_0 == 0u)
            {
                edx = ((uint32_t)edx & 0xffff0000u) | ((struct o_100aec70_v15 *)ebx)->f_0;
            }
            else
            {
                edx = ((uint32_t)edx & 0xffff0000u) | ((struct o_100aec70_v15 *)ebx)->f_0;
                if (((struct o_100aec70_v15 *)ebx)->f_4 != 0u)
                {
                    t13 = (struct o_101491a0_v514 *)XI_NARROW((self->f_54 * 0x54u) + (uint32_t)self->f_50);
                    *out_eax = self->f_54 * 0x15u;
                    t14 = self->f_54;
                    t15 = YkWndListItem_Set((struct o_101f4b20_0 *)t13, 0x80808080u, 1u, 0x49u, (uint16_t)edx, (uint16_t)edx, out_edx);
                    t16 = ((struct o_100aec70_v15 *)ebx)->f_0;
                    t13->f_48 = t16;
                    self->f_54 = (uint16_t)((uint16_t)(self->f_54 + 1u));
                    eax = t15;
                    edx = t16;
                }
            }
        }
        if (((int32_t)((uint32_t)ebp + 1u)) < 8)
        {
            ebp = (uint32_t)ebp + 1u;
            goto L_1014b9c9;
        }
        t17 = ((uint32_t)eax & 0xffff0000u) | self->f_54;
        t18 = self->f_50;
        *out_esi = (uintptr_t)self;
        *out_eax = t17;
        t19 = (XI_AT(-32) YkWndList_SetItem((struct o_101f7020_0 *)self, t18, t17, 1u, (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
        t20 = self->f_56;
        (XI_AT(-28) YkWndList_SetCurPos((uintptr_t)self, t20, 0u, 0u, t19, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
    }
    *out_esi = in_esi;
    return;
}

#undef l_10
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_fp_info_OnCreate_step_SetItem(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a4) menu_fp_info_OnCreate_step_SetItem((struct o_1014b950_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
