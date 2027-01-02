/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1015b910 */
#define XI_TYPED
#include "CTkItemData_do_menu_choice_list_get_entry_1015b910.h"
#include "CTkObList_GetNext_10126520.h"
#include "menu_choice_list_get_entry_10126670.h"

uintptr_t CTkItemData_do_menu_choice_list_get_entry(uint32_t pnx_entry, struct o_1015b910_1 *self, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_1015b910_1 *machine_edi, struct o_1015b910_6 *machine_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6146 l_4;
    struct o_10001520_v178 arg_at_4;
    arg_at_4.f_0_4 = (uint32_t)arg_0x4;
#endif
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_4;
    uintptr_t loc_8;
    uintptr_t t1;
    uintptr_t t2;
    struct o_1015b910_t3 *t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            self = ((struct o_1015b910_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = (uintptr_t)machine_esi;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            goto E_1015b91e;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_1015b910_1 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_8 = l_8.f_0;
            goto E_1015b92d;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_1015b910_1 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_8 = l_8.f_0;
            goto E_1015b92e;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_1015b910_1 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            goto E_1015b946;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_1015b910_1 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            goto E_1015b957;
        case 6:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_1015b910_1 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_1015b95f;
        case 7:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_1015b910_1 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_1015b960;
        default:
            break;
    }
    l_4.f_0 = in_edi;
    if (((int32_t)arg_0x4) > 131072)
    {
        eax = arg_0x4;
        edx = in_edx;
        esi = (uint32_t)in_esi;
        loc_4 = in_edi;
    }
    else
    {
        eax = arg_0x4;
    E_1015b91e:;
        l_8.f_0 = 0x1eu;
        *out_eax = (uint32_t)eax;
        *out_edx = in_edx;
        t1 = (uintptr_t)(XI_AT(-12) menu_choice_list_get_entry((struct o_10126670_0 *)self, (*out_eax), (*out_edi), (*out_esi), 0x1eu, out_ecx, &pnx_callee_edi));
        t2 = (*out_edx);
        arg_at_4.f_0_4 = t1;
        arg_0x4 = t1;
        if (t1 == 0)
        {
            eax = t1;
            edx = t2;
            esi = in_esi;
            loc_4 = in_edi;
        }
        else
        {
            edx = t2;
        E_1015b92d:;
            l_8.f_0 = in_esi;
            loc_8 = in_esi;
        L_1015b92e:;
        E_1015b92e:;
            l_c.f_0 = (uintptr_t)(&arg_at_4);
            *out_eax = (uintptr_t)(&arg_at_4);
            t3 = ((struct o_1015b910_t3 *)CTkObList_GetNext((struct o_100016c0_v553 **)(&arg_at_4), edx, out_edx));
            t4 = (*out_edx);
            if (t3->f_150c == 0)
            {
                edx = t4;
            }
            else
            {
                eax = (uintptr_t)t3;
                ecx = (uintptr_t)t3->f_150c;
                esi = (uintptr_t)t3;
            E_1015b946:;
                l_c.f_0 = 1u;
                *out_edx = *((uintptr_t *)ecx);
                t5 = *((uintptr_t *)ecx);
                XI_CALL_AT(-8, (uintptr_t)((struct o_1015b910_v62 *)t5)->f_18, 0x12u, (uintptr_t)0u, (uintptr_t)((uintptr_t *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
                t6 = (*out_edx);
                ((struct o_1015b910_v65 *)esi)->f_150c = 0u;
                edx = t6;
            }
        E_1015b957:;
            if (arg_at_4.f_0_4 != 0)
            {
                loc_8 = l_8.f_0;
                goto L_1015b92e;
            }
            eax = arg_at_4.f_0_4;
        E_1015b95f:;
            esi = l_8.f_0;
            loc_4 = l_4.f_0;
        }
    }
E_1015b960:;
    *out_esi = esi;
    *out_edi = loc_4;
    *out_edx = edx;
    return eax;
}

#undef arg_at_4
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkItemData_do_menu_choice_list_get_entry(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a7) CTkItemData_do_menu_choice_list_get_entry(((a0) == 0x1015b91eu ? 1u : (a0) == 0x1015b92du ? 2u : (a0) == 0x1015b92eu ? 3u : (a0) == 0x1015b946u ? 4u : (a0) == 0x1015b957u ? 5u : (a0) == 0x1015b95fu ? 6u : (a0) == 0x1015b960u ? 7u : 0u), (struct o_1015b910_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct o_1015b910_1 *)(uintptr_t)(a5), (struct o_1015b910_6 *)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
