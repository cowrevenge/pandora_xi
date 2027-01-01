/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101fe650 */
#define XI_TYPED
#include "YkWndTrackMenu_reset_list_step_item_list_row_reset_colors_b_101fe650.h"
#include "Allocator_Generic_10311bfb.h"
#include "YkWndTrackMenu_reset_list_step_item_list_row_reset_colors_a_shared_step_100e6050.h"
#include "item_list_row_reset_colors_101f4af0.h"
#include "operator_delete_10311bf0.h"

/* not converted yet: YkWndTrackMenu_do_Set */
#ifdef XI_JUDGE32
#include "YkWndTrackMenu_do_Set_101fe580.h"
#ifdef XI_STACK
#define YkWndTrackMenu_do_Set(sp, a0, a1, a2, a3, a4, a6, a7, a8) (YkWndTrackMenu_do_Set)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8))
#else
#define YkWndTrackMenu_do_Set(sp, a0, a1, a2, a3, a4, a6, a7, a8) (YkWndTrackMenu_do_Set)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8))
#endif
#else
extern void YkWndTrackMenu_do_Set(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define YkWndTrackMenu_do_Set(sp, ...) (YkWndTrackMenu_do_Set)(__VA_ARGS__)
#endif
uintptr_t YkWndTrackMenu_reset_list_step_item_list_row_reset_colors_b(uint32_t pnx_entry, uintptr_t self, uintptr_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct x_menu_conf1 *machine_ebp, uint32_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(uintptr_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#else
    uintptr_t l_14;
    struct o_10010020_4 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    uintptr_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_4;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    struct x_menu_conf1 *t12;
    uintptr_t t13;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = machine_edi;
            in_edi = l_14;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14;
            *out_esi = l_10.f_0;
            goto E_101fe66d;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14;
            *out_esi = l_10.f_0;
            goto E_101fe67d;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14;
            *out_esi = l_10.f_0;
            goto E_101fe684;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14;
            *out_esi = l_10.f_0;
            goto E_101fe6a5;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14;
            *out_esi = l_10.f_0;
            goto E_101fe6ae;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14;
            *out_esi = l_10.f_0;
            goto E_101fe6b1;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14;
            *out_esi = l_10.f_0;
            goto E_101fe6be;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14;
            *out_esi = l_10.f_0;
            goto E_101fe6c0;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14;
            *out_esi = l_10.f_0;
            goto E_101fe6c2;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14;
            *out_esi = l_10.f_0;
            goto E_101fe6c5;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = machine_edi;
            in_edi = l_14;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14;
            *out_esi = l_10.f_0;
            goto E_101fe6d5;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14;
            *out_esi = l_10.f_0;
            goto E_101fe6de;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14;
            *out_esi = l_10.f_0;
            goto E_101fe6e0;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14;
            *out_esi = l_10.f_0;
            goto E_101fe6ea;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14;
            *out_esi = l_10.f_0;
            goto E_101fe6ef;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14;
            *out_esi = l_10.f_0;
            goto E_101fe708;
        case 17:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = machine_edi;
            in_edi = l_14;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14;
            *out_esi = l_10.f_0;
            goto E_101fe725;
        case 18:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = machine_edi;
            in_edi = l_14;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14;
            *out_esi = l_10.f_0;
            goto E_101fe736;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14;
            *out_esi = l_10.f_0;
            goto E_101fe741;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = machine_edi;
            in_edi = l_14;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14;
            *out_esi = l_10.f_0;
            goto E_101fe747;
        default:
            break;
    }
    t1 = ((struct o_101fe650_1 *)self)->f_c;
    ((struct o_101fe650_1 *)self)->f_8 = 0x241u;
    if (t1 == 0)
    {
        ecx = self;
        edx = in_edx;
    }
    else
    {
        eax = t1;
    E_101fe66d:;
        (XI_AT(-28) operator_delete(eax, &pnx_callee_eax, out_ecx));
        t2 = (*out_ecx);
        t3 = (*out_edx);
        ((struct o_101fe650_1 *)self)->f_c = 0u;
        ecx = t2;
        edx = t3;
    }
E_101fe67d:;
    if (((struct o_101fe650_1 *)self)->f_c != 0)
    {
        eax = ((struct o_101fe650_1 *)self)->f_c;
    }
    else
    {
    E_101fe684:;
        t4 = (uint32_t)((struct o_101fe650_1 *)self)->f_8 * 0x54u;
        *out_eax = t4;
        t5 = ((struct o_101fe650_1 *)self)->f_8;
        {
            l_14 = in_edi;
            l_10.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t6 = (uint32_t)(XI_AT(-28) Allocator_Generic(XI_ROOM(t4), &pnx_callee_eax, out_ecx, out_edx));
        }
        t7 = (*out_ecx);
        t8 = (*out_edx);
        if (t6 == 0u)
        {
            eax = t6;
            ecx = t7;
            edx = t8;
        E_101fe6c0:;
            ebp = 0u;
        }
        else
        {
            ecx = t7;
            edx = t8;
            ebp = t6;
            edi = t5;
        E_101fe6a5:;
            if (((int32_t)((uint32_t)edi - 1u)) < 0)
            {
                eax = (uint32_t)edi - 1u;
            }
            else
            {
                eax = (uint32_t)edi - 1u;
                ebx = ebp;
            E_101fe6ae:;
                edi = (uint32_t)eax + 1u;
            L_101fe6b1:;
            E_101fe6b1:;
                *out_eax = eax;
                *out_edx = edx;
                t9 = item_list_row_reset_colors((struct o_101f4af0_0 *)ebx, out_edx);
                t10 = (*out_ecx);
                t11 = (uint32_t)(*out_edx);
                if (edi != 1u)
                {
                    eax = t9;
                    edx = t11;
                    ebx = (uint32_t)ebx + 0x54u;
                    edi = (uint32_t)edi - 1u;
                    goto L_101fe6b1;
                }
                eax = t9;
                ecx = t10;
                edx = t11;
            E_101fe6be:;
            }
        }
    E_101fe6c2:;
        ((struct o_101fe650_1 *)self)->f_c = ebp;
    }
E_101fe6c5:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t12 = (YkWndTrackMenu_reset_list_step_item_list_row_reset_colors_a_shared_step(0, &pnx_callee_eax), ((struct x_menu_conf1 *)pnx_callee_eax));
    }
    if (t12 != 0)
    {
        ebp = (uintptr_t)t12;
        goto L_101fe6de;
    }
    eax = (uintptr_t)t12;
E_101fe6d5:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0xffffffffu;
L_101fe6de:;
E_101fe6de:;
    edi = 0u;
    loc_4 = 0xffffffffu;
L_101fe6e0:;
E_101fe6e0:;
    if (((int32_t)((uint32_t)edi & 0x80000007u)) >= 0)
    {
        ecx = (uint32_t)edi & 0x80000007u;
    }
    else
    {
        ecx = (uint32_t)edi & 0x80000007u;
    E_101fe6ea:;
        ecx = (((uint32_t)ecx - 1u) | 0xfffffff8u) + 1u;
    }
E_101fe6ef:;
    if ((((uint8_t *)ebp)[(int32_t)((uint32_t)(((int32_t)((uint32_t)edi + (((uint32_t)(((int32_t)edi) >> 0x1fu)) & 7u))) >> 3u))] & ((uint8_t)(1u << ((uint32_t)ecx & 0x1fu)))) != 0u)
    {
    E_101fe708:;
        if (((struct o_100ae3f0_v562 *)g_10663aac)->f_30 != ((uint32_t)edi + 0x7040u))
        {
            eax = (uint32_t)edi + 0x7040u;
            edx = ((struct o_100ae3f0_v562 *)g_10663aac)->f_30;
        E_101fe736:;
            (YkWndTrackMenu_do_Set(-36, self, eax, 0x80808080u, 0x2a5u, edx, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
        }
        else
        {
            eax = (uint32_t)edi + 0x7040u;
            edx = ((struct o_100ae3f0_v562 *)g_10663aac)->f_30;
        E_101fe725:;
            *out_eax = eax;
            t13 = (YkWndTrackMenu_do_Set(-36, self, eax, 0x80509050u, 0x2a5u, edx, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
            loc_4 = t13;
        }
    }
E_101fe741:;
    if (((int32_t)((uint32_t)edi + 1u)) < 64)
    {
        edi = (uint32_t)edi + 1u;
        goto L_101fe6e0;
    }
E_101fe747:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return loc_4;
}

#undef YkWndTrackMenu_do_Set
#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndTrackMenu_reset_list_step_item_list_row_reset_colors_b(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) ((uint32_t)(uintptr_t)(XI_SP(a11) YkWndTrackMenu_reset_list_step_item_list_row_reset_colors_b(((a0) == 0x101fe66du ? 1u : (a0) == 0x101fe67du ? 2u : (a0) == 0x101fe684u ? 3u : (a0) == 0x101fe6a5u ? 4u : (a0) == 0x101fe6aeu ? 5u : (a0) == 0x101fe6b1u ? 6u : (a0) == 0x101fe6beu ? 7u : (a0) == 0x101fe6c0u ? 8u : (a0) == 0x101fe6c2u ? 9u : (a0) == 0x101fe6c5u ? 10u : (a0) == 0x101fe6d5u ? 11u : (a0) == 0x101fe6deu ? 12u : (a0) == 0x101fe6e0u ? 13u : (a0) == 0x101fe6eau ? 14u : (a0) == 0x101fe6efu ? 15u : (a0) == 0x101fe708u ? 16u : (a0) == 0x101fe725u ? 17u : (a0) == 0x101fe736u ? 18u : (a0) == 0x101fe741u ? 19u : (a0) == 0x101fe747u ? 20u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (struct x_menu_conf1 *)(uintptr_t)(a7), (a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18))))
