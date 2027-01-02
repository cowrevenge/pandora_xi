/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10209c40 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkWndSearchMenuZoneSubA_OnCalc_step_SetItem_c_10209c40.h"
#include "Allocator_Generic_10311bfb.h"
#include "YkWndListItem_Set_101f4b20.h"
#include "YkWndList_SetItem_101f7020.h"
#include "YkWndSearchMenuZoneSubA_OnCalc_step_SetItem_shared_step_100a3500.h"
#include "item_list_row_reset_colors_101f4af0.h"
#include "operator_delete_10311bf0.h"

void YkWndSearchMenuZoneSubA_OnCalc_step_SetItem_c(struct o_10209c40_0 *self, uint32_t in_df, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_100013c0_t3 l_10;
    struct o_10005a40_v6732 l_c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    struct o_10209c40_v59 *t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t17;
    struct o_10001520_v178 *t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    struct o_1014a700_v31 *t22;
    uintptr_t t23;
    uint32_t t24;
    uint32_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uint32_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uint32_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uint32_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (g_104dfd98 != 0)
    {
        eax = g_104dfd98;
        *out_esi = 0u;
        (XI_AT(-24) YkWndList_SetItem((struct o_101f7020_0 *)self, 0u, 0u, 1u, in_edx, (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
        t1 = (*out_ecx);
        t2 = (*out_edx);
        if (self->f_58 == 0)
        {
            ecx = t1;
            edx = t2;
        }
        else
        {
            eax = self->f_58;
            ecx = t1;
            edx = t2;
            (XI_AT(-16) operator_delete(eax, &pnx_callee_eax, out_ecx));
            t3 = (*out_ecx);
            t4 = (*out_edx);
            self->f_58 = 0u;
            ecx = t3;
            edx = t4;
        }
        if (self->f_5c != 0)
        {
            eax = self->f_5c;
            (XI_AT(-16) operator_delete(eax, &pnx_callee_eax, out_ecx));
            t5 = (*out_ecx);
            t6 = (*out_edx);
            self->f_5c = 0u;
            ecx = t5;
            edx = t6;
        }
        t7 = self->f_58;
        self->f_52 = (uint16_t)0x64u;
        if (t7 != 0)
        {
            esi = 0u;
            edi = 0x64u;
        }
        else
        {
            eax = t7;
            *out_eax = eax;
            {
                l_10.f_0 = in_edi;
                l_c.f_0 = in_ebx;
                pnx_callee_eax = (*out_eax);
                *out_edx = edx;
                t8 = (XI_AT(-24) Allocator_Generic(XI_ROOM(0x20d0u), &pnx_callee_eax, out_ecx, out_edx));
            }
            t9 = (*out_ecx);
            t10 = (*out_edx);
            if (t8 == 0)
            {
                ecx = t9;
                edx = t10;
                ebx = 0u;
                esi = 0u;
                edi = 0x64u;
            }
            else
            {
                eax = t8;
                edx = t10;
                ebx = t8;
                esi = ebx;
                edi = 0x64u;
            L_10209ca9:;
                *out_eax = eax;
                *out_edx = edx;
                t11 = item_list_row_reset_colors((struct o_101f4af0_0 *)esi, out_edx);
                t12 = (*out_ecx);
                t13 = (*out_edx);
                if (((uint32_t)edi) != 1u)
                {
                    eax = t11;
                    edx = t13;
                    esi = (uint32_t)esi + 0x54u;
                    edi = ((uint32_t)edi) - 1u;
                    goto L_10209ca9;
                }
                ecx = t12;
                edx = t13;
                esi = (uint32_t)esi + 0x54u;
                edi = ((uint32_t)edi) - 1u;
            }
            self->f_58 = ebx;
        }
        if (self->f_5c != 0)
        {
            eax = self->f_5c;
        }
        else
        {
            eax = self->f_5c;
            *out_eax = eax;
            {
                l_10.f_0 = in_edi;
                l_c.f_0 = in_ebx;
                pnx_callee_eax = (*out_eax);
                *out_edx = edx;
                t14 = ((struct o_10209c40_v59 *)(XI_AT(-24) Allocator_Generic(XI_ROOM(0xe10u), &pnx_callee_eax, out_ecx, out_edx)));
            }
            t15 = (*out_ecx);
            t16 = (*out_edx);
            self->f_5c = (uintptr_t)t14;
            eax = (uintptr_t)t14;
            ecx = t15;
            edx = t16;
        }
        t17 = self->f_52;
        self->f_54 = (uint16_t)0u;
        if (((int16_t)t17) <= 0)
        {
            goto L_10209db0;
        }
        ebx = 0u;
    L_10209ce4:;
        *out_eax = eax;
        *out_edx = edx;
        t18 = YkWndSearchMenuZoneSubA_OnCalc_step_SetItem_shared_step((uint32_t)ebx);
        t19 = (*out_edx);
        if (t18 == 0)
        {
            eax = (uintptr_t)t18;
            edx = t19;
        }
        else
        {
            eax = (uintptr_t)t18;
            esi = (uintptr_t)((struct o_10001520_v178 *)eax);
            edi = (uintptr_t)(((unsigned char *)(self->f_5c) + ((int32_t)((uint32_t)((int16_t)self->f_54))) * XI_BY(36, 40)));
            ecx = 9u;
            while ((uint32_t)ecx)
            {
                ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
                esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                ecx--;
            }
            t20 = (((((int32_t)(*(uint8_t *)((unsigned char *)(self->f_5c) + XI_BY(0x20, 0x24) + ((int32_t)((uint32_t)((int16_t)self->f_54))) * XI_BY(36, 40)))) > 10) - 1u) & 0x101010u) - 0x7f8f8f90u;
            t21 = *(uint8_t *)((unsigned char *)(self->f_5c) + XI_BY(0x20, 0x24) + ((int32_t)((uint32_t)((int16_t)self->f_54))) * XI_BY(36, 40));
            t22 = (struct o_1014a700_v31 *)XI_NARROW((uint32_t)self->f_58 + (((uint32_t)((int16_t)self->f_54)) * 0x54u));
            *out_eax = t21;
            t23 = self->f_5c;
            t24 = self->f_54;
            t25 = (uint32_t)YkWndListItem_Set((struct o_101f4b20_0 *)t22, t20, 0u, 7u, t21, t23, out_edx);
            t26 = (*out_edx);
            t27 = (uintptr_t)(((unsigned char *)t23 + ((int32_t)((uint32_t)((int16_t)t24))) * XI_BY(36, 40)));
            t28 = (uint32_t)YkWndListItem_Set((struct o_101f4b20_0 *)t22, 0x80808080u, 1u, 0x11u, t27, t26, out_edx);
            t29 = (*out_edx);
            t30 = (uint32_t)YkWndListItem_Set((struct o_101f4b20_0 *)t22, 0x80808080u, 2u, 0x25u, t27, t29, out_edx);
            t31 = ((struct o_10209c40_v91 *)t27)->f_18;
            YkWndListItem_Set((struct o_101f4b20_0 *)t22, 0x80808080u, 3u, 9u, t31, t31, out_edx);
            t32 = (*out_edx);
            t33 = ((struct o_10209c40_v91 *)t27)->f_1c + 1u;
            *out_eax = t33;
            t34 = (uint32_t)YkWndListItem_Set((struct o_101f4b20_0 *)t22, 0x80808080u, 4u, 6u, t33, t32, out_edx);
            t35 = (*out_edx);
            t22->f_48 = t27;
            self->f_54 = (uint16_t)((uint16_t)(self->f_54 + 1u));
            eax = t34;
            edx = t35;
            esi = t27;
            edi = (uintptr_t)t22;
        }
        if (((int32_t)(((uint32_t)ebx) + 1u)) < ((int16_t)self->f_52))
        {
            ecx = (uint32_t)((int16_t)self->f_52);
            ebx = ((uint32_t)ebx) + 1u;
            goto L_10209ce4;
        }
    L_10209db0:;
        t36 = ((uint32_t)edx & 0xffff0000u) | self->f_54;
        t37 = self->f_58;
        *out_esi = esi;
        *out_edi = edi;
        (XI_AT(-32) YkWndList_SetItem((struct o_101f7020_0 *)self, t37, t36, 1u, t36, (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
        self->f_51 = (uint8_t)0u;
    }
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}

#undef l_10
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndSearchMenuZoneSubA_OnCalc_step_SetItem_c(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a6) YkWndSearchMenuZoneSubA_OnCalc_step_SetItem_c((struct o_10209c40_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
