/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101434a0 */
#define XI_TYPED
#include "SynthFavoriteToggleMenuSubD_make_list_101434a0.h"
#include "Allocator_Generic_10311bfb.h"
#include "SynthFavoriteToggleMenuSubD_make_list_step_forward_indirect_a_10141fb0.h"
#include "YkWndListItem_Set_101f4b20.h"
#include "YkWndList_SetItem_101f7020.h"
#include "item_list_row_reset_colors_101f4af0.h"
#include "operator_delete_10311bf0.h"

uintptr_t SynthFavoriteToggleMenuSubD_make_list(uint32_t pnx_entry, uintptr_t self, uintptr_t arg1, uintptr_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t machine_ebp, uint32_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_4;
    uintptr_t t1;
    uintptr_t t10;
    struct o_10130c00_2 *t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101434ad;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101434bd;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101434cc;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_ebp = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101434e0;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_ebp = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101434e2;
        case 6:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_ebp = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101434ef;
        case 7:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_ebp = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101434f1;
        case 8:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_ebp = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101434f3;
        case 9:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101434f7;
        case 10:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101434fc;
        case 11:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10143506;
        case 12:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10143569;
        default:
            break;
    }
    if (((struct o_101434a0_1 *)self)->f_c == 0)
    {
        ecx = self;
        edx = in_edx;
    }
    else
    {
        eax = ((struct o_101434a0_1 *)self)->f_c;
    E_101434ad:;
        (XI_AT(-24) operator_delete(eax, &pnx_callee_eax, out_ecx));
        t1 = (*out_ecx);
        t2 = (*out_edx);
        ((struct o_101434a0_1 *)self)->f_c = 0u;
        ecx = t1;
        edx = t2;
    }
E_101434bd:;
    t3 = ((struct o_101434a0_1 *)self)->f_c;
    ((struct o_101434a0_1 *)self)->f_8 = 0xf9u;
    if (t3 == 0)
    {
        eax = t3;
    E_101434cc:;
        *out_eax = eax;
        {
            l_14.f_0 = in_ebp;
            l_10.f_0 = in_edi;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t4 = (XI_AT(-28) Allocator_Generic(XI_ROOM(0x51b4u), &pnx_callee_eax, out_ecx, out_edx));
        }
        t5 = (*out_edx);
        if (t4 == 0)
        {
            edx = t5;
        E_101434f1:;
            ebp = 0u;
        }
        else
        {
            eax = t4;
            edx = t5;
            ebp = t4;
        E_101434e0:;
            ebx = 0xf9u;
            edi = ebp;
        L_101434e2:;
        E_101434e2:;
            *out_eax = eax;
            *out_edx = edx;
            t6 = item_list_row_reset_colors((struct o_101f4af0_0 *)edi, out_edx);
            t7 = (*out_edx);
            if (ebx != 1u)
            {
                eax = t6;
                edx = t7;
                ebx = ebx - 1u;
                edi = (uint32_t)edi + 0x54u;
                goto L_101434e2;
            }
            edx = t7;
        E_101434ef:;
        }
    E_101434f3:;
        ((struct o_101434a0_1 *)self)->f_c = ebp;
    }
E_101434f7:;
    ((struct o_101434a0_1 *)self)->f_4_4 = 0u;
    edi = 0u;
    loc_4 = self;
L_101434fc:;
E_101434fc:;
    if (((int32_t)((struct o_101434a0_1 *)self)->f_4_4) >= ((int32_t)((struct o_101434a0_1 *)self)->f_8))
    {
        goto L_10143569;
    }
E_10143506:;
    t8 = ((uint32_t)loc_4 & 0xffffff00u) | g_10578290->f_14;
    *out_eax = t8;
    t9 = g_10578290->f_14;
    t10 = SynthFavoriteToggleMenuSubD_make_list_step_forward_indirect_a((uintptr_t)((void *)(*out_ecx)), t8, edi, (*out_edx), &pnx_callee_eax, out_ecx, out_edx);
    t11 = (struct o_10130c00_2 *)XI_NARROW((uint32_t)((struct o_101434a0_1 *)self)->f_c + ((uint32_t)((struct o_101434a0_1 *)self)->f_4_4 * 0x54u));
    t12 = g_10578290->f_14 + 1u;
    YkWndListItem_Set((struct o_101f4b20_0 *)t11, t10, 0u, 0x33u, t12, ((struct o_101434a0_1 *)self)->f_c, out_edx);
    t11->f_4c = 0u;
    t11->f_48 = edi;
    t13 = (uint32_t)((struct o_101434a0_1 *)self)->f_4_4 + 1u;
    ((struct o_101434a0_1 *)self)->f_4_4 = t13;
    if (((int32_t)((uint32_t)edi + 1u)) < 249)
    {
        edx = t13;
        edi = (uint32_t)edi + 1u;
        loc_4 = ((uint32_t)loc_4 & 0xffffff00u) | t9;
        goto L_101434fc;
    }
    edx = t13;
    edi = (uint32_t)edi + 1u;
    loc_4 = ((uint32_t)loc_4 & 0xffffff00u) | t9;
L_10143569:;
E_10143569:;
    t14 = ((uint32_t)edx & 0xffff0000u) | ((struct o_101434a0_1 *)self)->f_4_2;
    t15 = ((struct o_101434a0_1 *)self)->f_c;
    *out_esi = self;
    *out_edi = edi;
    *out_eax = t15;
    t16 = (XI_AT(-32) YkWndList_SetItem((struct o_101f7020_0 *)arg1, t15, t14, 0u, t14, (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    t17 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t17;
    return t16;
}

#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define SynthFavoriteToggleMenuSubD_make_list(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a12) SynthFavoriteToggleMenuSubD_make_list(((a0) == 0x101434adu ? 1u : (a0) == 0x101434bdu ? 2u : (a0) == 0x101434ccu ? 3u : (a0) == 0x101434e0u ? 4u : (a0) == 0x101434e2u ? 5u : (a0) == 0x101434efu ? 6u : (a0) == 0x101434f1u ? 7u : (a0) == 0x101434f3u ? 8u : (a0) == 0x101434f7u ? 9u : (a0) == 0x101434fcu ? 10u : (a0) == 0x10143506u ? 11u : (a0) == 0x10143569u ? 12u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
