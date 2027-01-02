/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e2f90 */
#define XI_TYPED
#include "menu_cmbhwin_fn_101e2f90_101e2f90.h"
#include "Allocator_Generic_10311bfb.h"
#include "YkWndListItem_Set_101f4b20.h"
#include "YkWndList_SetItem_101f7020.h"
#include "item_list_row_reset_colors_101f4af0.h"
#include "operator_delete_10311bf0.h"
#include "synth_history_get_entry_101e1b10.h"

uintptr_t menu_cmbhwin_fn_101e2f90(struct o_101434a0_1 *self, uintptr_t arg1, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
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
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    struct o_101491a0_v514 *t13;
    uintptr_t t14;
    uint32_t t15;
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
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    t1 = self->f_c;
    self->f_8 = 0xau;
    if (t1 == 0)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
    }
    else
    {
        eax = t1;
        *out_ecx = (uintptr_t)self;
        *out_edx = in_edx;
        (XI_AT(-24) operator_delete(eax, &pnx_callee_eax, out_ecx));
        t2 = (*out_ecx);
        t3 = (*out_edx);
        self->f_c = 0u;
        ecx = t2;
        edx = t3;
    }
    if (self->f_c != 0)
    {
        esi = in_esi;
    }
    else
    {
        t4 = (uint32_t)self->f_8 * 0x54u;
        *out_edx = edx;
        t5 = self->f_8;
        {
            l_10.f_0 = in_edi;
            l_c.f_0 = in_esi;
            pnx_callee_eax = (uint32_t)(*out_eax);
            t6 = (XI_AT(-24) Allocator_Generic(XI_ROOM(t4), &pnx_callee_eax, out_ecx, out_edx));
        }
        t7 = (*out_edx);
        if (t6 == 0)
        {
            edx = t7;
            esi = t5;
            ebp = 0u;
        }
        else
        {
            edx = t7;
            ebp = t6;
            esi = t5;
            if (((int32_t)((uint32_t)esi - 1u)) >= 0)
            {
                eax = (uint32_t)esi - 1u;
                edi = ebp;
                esi = ((uint32_t)eax) + 1u;
            L_101e2fe8:;
                *out_eax = eax;
                *out_edx = edx;
                t8 = item_list_row_reset_colors((struct o_101f4af0_0 *)edi, out_edx);
                t9 = (*out_edx);
                if (((uint32_t)esi) != 1u)
                {
                    eax = t8;
                    edx = t9;
                    esi = ((uint32_t)esi) - 1u;
                    edi = (uint32_t)edi + 0x54u;
                    goto L_101e2fe8;
                }
                edx = t9;
                esi = ((uint32_t)esi) - 1u;
            }
        }
        self->f_c = ebp;
    }
    self->f_4_4 = 0u;
    ebp = 0u;
L_101e3001:;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t10 = (synth_history_get_entry((struct o_101e1b10_v1 **)g_106634b8, 0u, ebp, &pnx_callee_eax), pnx_callee_eax);
    }
    t11 = (*out_edx);
    if (t10 == 0)
    {
        eax = t10;
        edx = t11;
    }
    else
    {
        edi = t10;
        t12 = ((struct o_101e2550_1 *)edi)->a_4[0].f_2_2;
        t13 = (struct o_101491a0_v514 *)XI_NARROW((uint32_t)self->f_c + ((uint32_t)self->f_4_4 * 0x54u));
        *out_eax = t12;
        t14 = self->f_c;
        t15 = (uint32_t)YkWndListItem_Set((struct o_101f4b20_0 *)t13, 0x80808080u, 0u, 0x42u, t12, t14, out_edx);
        t16 = (*out_edx);
        t17 = ((struct o_101e2550_1 *)edi)->a_4[0].f_2_2;
        t18 = (uint32_t)YkWndListItem_Set((struct o_101f4b20_0 *)t13, 0x80808080u, 1u, 0x43u, t17, t16, out_edx);
        t19 = (*out_edx);
        t20 = ((struct o_101e2550_1 *)edi)->a_4[0].f_4_2 >> 0xfu;
        YkWndListItem_Set((struct o_101f4b20_0 *)t13, 0x80808080u, 2u, 0x44u, t20, t20, out_edx);
        t21 = (*out_edx);
        t13->f_48 = edi;
        t22 = (uint32_t)self->f_4_4 + 1u;
        self->f_4_4 = t22;
        eax = t22;
        edx = t21;
        esi = (uintptr_t)t13;
    }
    if (((int32_t)((uint32_t)ebp + 1u)) < 10)
    {
        ebp = (uint32_t)ebp + 1u;
        goto L_101e3001;
    }
    t23 = ((uint32_t)eax & 0xffff0000u) | self->f_4_2;
    t24 = self->f_c;
    *out_esi = esi;
    *out_eax = t23;
    *out_edx = edx;
    t25 = (XI_AT(-32) YkWndList_SetItem((struct o_101f7020_0 *)arg1, t24, t23, 0u, (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    t26 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t26;
    return t25;
}

#undef l_10
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_cmbhwin_fn_101e2f90(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a5) menu_cmbhwin_fn_101e2f90((struct o_101434a0_1 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
