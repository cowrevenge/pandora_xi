/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101fe760 */
#define XI_TYPED
#include "YkWndTrackMenu_reset_list_step_item_list_row_reset_colors_a_101fe760.h"
#include "Allocator_Generic_10311bfb.h"
#include "YkWndTrackMenu_reset_list_step_item_list_row_reset_colors_a_shared_step_100e6050.h"
#include "YkWndTrackMenu_reset_list_step_item_list_row_reset_colors_a_step_GetItemDataMenber_101fe4d0.h"
#include "item_list_row_reset_colors_101f4af0.h"
#include "menu_bluinven_fn_101fd9f0_101fd9f0.h"
#include "operator_delete_10311bf0.h"
#include "ykGetMessageTypeID_101fe540.h"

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
/* not converted yet: YkWndTrackMenu_reset_list_step_item_list_row_reset_colors_a_step_Set */
#ifdef XI_JUDGE32
#include "YkWndTrackMenu_reset_list_step_item_list_row_reset_colors_a_step_Set_101fe5f0.h"
#ifdef XI_STACK
#define YkWndTrackMenu_reset_list_step_item_list_row_reset_colors_a_step_Set(sp, a0, a2, a3, a4) (YkWndTrackMenu_reset_list_step_item_list_row_reset_colors_a_step_Set)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#else
#define YkWndTrackMenu_reset_list_step_item_list_row_reset_colors_a_step_Set(sp, a0, a2, a3, a4) (YkWndTrackMenu_reset_list_step_item_list_row_reset_colors_a_step_Set)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#endif
#else
extern void YkWndTrackMenu_reset_list_step_item_list_row_reset_colors_a_step_Set(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define YkWndTrackMenu_reset_list_step_item_list_row_reset_colors_a_step_Set(sp, ...) (YkWndTrackMenu_reset_list_step_item_list_row_reset_colors_a_step_Set)(__VA_ARGS__)
#endif
void YkWndTrackMenu_reset_list_step_item_list_row_reset_colors_a(uint32_t pnx_entry, uintptr_t self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, uint32_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uintptr_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uintptr_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_18;
    uintptr_t l_14;
    uintptr_t l_10;
    struct o_10010020_4 l_c;
    struct o_100013c0_t3 l_8;
    uintptr_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_14;
    uintptr_t loc_18;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_10;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c.f_0;
            goto E_101fe774;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_14 = l_14;
            in_edi = l_10;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c.f_0;
            goto E_101fe784;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_14 = l_14;
            in_edi = l_10;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c.f_0;
            goto E_101fe78b;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_14 = l_14;
            in_edi = l_10;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c.f_0;
            goto E_101fe7ac;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_14 = l_14;
            in_edi = l_10;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c.f_0;
            goto E_101fe7b5;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_14 = l_14;
            in_edi = l_10;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c.f_0;
            goto E_101fe7b8;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_14 = l_14;
            in_edi = l_10;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c.f_0;
            goto E_101fe7c5;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_14 = l_14;
            in_edi = l_10;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c.f_0;
            goto E_101fe7c7;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_14 = l_14;
            in_edi = l_10;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c.f_0;
            goto E_101fe7c9;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_14 = l_14;
            in_edi = l_10;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c.f_0;
            goto E_101fe7cc;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_14 = l_14;
            in_edi = l_10;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c.f_0;
            goto E_101fe7e7;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            in_edi = l_10;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c.f_0;
            goto E_101fe7ef;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            in_edi = l_10;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c.f_0;
            goto E_101fe7ff;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            in_edi = l_10;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c.f_0;
            goto E_101fe804;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            in_edi = l_10;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c.f_0;
            goto E_101fe81b;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            in_edi = l_10;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c.f_0;
            goto E_101fe827;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            in_edi = l_10;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c.f_0;
            goto E_101fe833;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            in_edi = l_10;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c.f_0;
            goto E_101fe83f;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_10;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c.f_0;
            goto E_101fe854;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_10;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c.f_0;
            goto E_101fe85b;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_10;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c.f_0;
            goto E_101fe865;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_10;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c.f_0;
            goto E_101fe86c;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            in_edi = l_10;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c.f_0;
            goto E_101fe871;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            in_edi = l_10;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c.f_0;
            goto E_101fe879;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            in_edi = l_10;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c.f_0;
            goto E_101fe88b;
        default:
            break;
    }
    t1 = ((struct o_101fe760_1 *)self)->f_c;
    ((struct o_101fe760_1 *)self)->f_8 = 0x201u;
    if (t1 == 0)
    {
        ecx = self;
        edx = in_edx;
    }
    else
    {
        eax = t1;
    E_101fe774:;
        (XI_AT(-24) operator_delete(eax, &pnx_callee_eax, out_ecx));
        t2 = (*out_ecx);
        t3 = (*out_edx);
        ((struct o_101fe760_1 *)self)->f_c = 0u;
        ecx = t2;
        edx = t3;
    }
E_101fe784:;
    if (((struct o_101fe760_1 *)self)->f_c != 0)
    {
        eax = ((struct o_101fe760_1 *)self)->f_c;
    }
    else
    {
    E_101fe78b:;
        t4 = (uint32_t)((struct o_101fe760_1 *)self)->f_8 * 0x54u;
        *out_eax = t4;
        t5 = ((struct o_101fe760_1 *)self)->f_8;
        {
            l_10 = in_edi;
            l_c.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t6 = (XI_AT(-24) Allocator_Generic(XI_ROOM(t4), &pnx_callee_eax, out_ecx, out_edx));
        }
        t7 = (uint32_t)(*out_edx);
        if (t6 == 0)
        {
            eax = t6;
            edx = t7;
        E_101fe7c7:;
            ebp = 0u;
        }
        else
        {
            edx = t7;
            ebp = t6;
            esi = t5;
        E_101fe7ac:;
            if (((int32_t)((uint32_t)esi - 1u)) < 0)
            {
                eax = (uint32_t)esi - 1u;
            }
            else
            {
                eax = (uint32_t)esi - 1u;
                ebx = ebp;
            E_101fe7b5:;
                esi = (uint32_t)eax + 1u;
            L_101fe7b8:;
            E_101fe7b8:;
                *out_eax = eax;
                *out_edx = edx;
                t8 = item_list_row_reset_colors((struct o_101f4af0_0 *)ebx, out_edx);
                t9 = (uint32_t)(*out_edx);
                if (esi != 1u)
                {
                    eax = t8;
                    edx = t9;
                    ebx = (uint32_t)ebx + 0x54u;
                    esi = (uint32_t)esi - 1u;
                    goto L_101fe7b8;
                }
                eax = t8;
                edx = t9;
            E_101fe7c5:;
            }
        }
    E_101fe7c9:;
        ((struct o_101fe760_1 *)self)->f_c = ebp;
    }
E_101fe7cc:;
    *out_eax = eax;
    *out_edx = edx;
    t10 = (YkWndTrackMenu_reset_list_step_item_list_row_reset_colors_a_step_Set(-20, self, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    {
        pnx_callee_eax = (*out_eax);
        t13 = (YkWndTrackMenu_reset_list_step_item_list_row_reset_colors_a_shared_step(0, &pnx_callee_eax), pnx_callee_eax);
    }
    if (t13 != 0)
    {
        ebp = t13;
    E_101fe7e7:;
        ebp = (uint32_t)ebp + 8u;
        esi = 0x7080u;
    L_101fe7ef:;
    E_101fe7ef:;
        if (((int32_t)(((uint32_t)esi - 0x7080u) & 0x80000007u)) >= 0)
        {
            eax = (uint32_t)esi - 0x7080u;
            ecx = ((uint32_t)esi - 0x7080u) & 0x80000007u;
        }
        else
        {
            eax = (uint32_t)esi - 0x7080u;
            ecx = ((uint32_t)esi - 0x7080u) & 0x80000007u;
        E_101fe7ff:;
            ecx = (((uint32_t)ecx - 1u) | 0xfffffff8u) + 1u;
        }
    E_101fe804:;
        if ((((uint8_t *)ebp)[(int32_t)((uint32_t)(((int32_t)((uint32_t)eax + (((uint32_t)(((int32_t)eax) >> 0x1fu)) & 7u))) >> 3u))] & ((uint8_t)(1u << ((uint32_t)ecx & 0x1fu)))) != 0u)
        {
            edx = ((uint32_t)(((int32_t)eax) >> 0x1fu)) & 7u;
            eax = (uint32_t)(((int32_t)((uint32_t)eax + (((uint32_t)(((int32_t)eax) >> 0x1fu)) & 7u))) >> 3u);
        E_101fe81b:;
            *out_edx = edx;
            t14 = ykGetMessageTypeID(self, esi, eax);
            t15 = (*out_edx);
            if (((uint8_t)t14) != 0u)
            {
                eax = t14;
                edx = t15;
            E_101fe827:;
                *out_eax = eax;
                *out_edx = edx;
                t16 = (XI_AT(-24) YkWndTrackMenu_reset_list_step_item_list_row_reset_colors_a_step_GetItemDataMenber(esi, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), &pnx_callee_eax));
                t17 = (*out_edx);
                if (((uint8_t)t16) != 0u)
                {
                    eax = t16;
                    edx = t17;
                E_101fe83f:;
                    *out_eax = eax;
                    *out_edx = edx;
                    t18 = g_10663aac;
                    {
                        pnx_callee_eax = (*out_eax);
                        t19 = (menu_bluinven_fn_101fd9f0(t18, esi, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
                    }
                    t20 = (*out_ecx);
                    t21 = (*out_edx);
                    if (t19 == 0u)
                    {
                        eax = t19;
                        ecx = t20;
                    E_101fe85b:;
                        if (((struct o_100342a0_v4 *)ecx)->f_32 != esi)
                        {
                            edx = ((struct o_100342a0_v4 *)ecx)->f_32;
                        E_101fe86c:;
                            loc_14 = 0x2a6u;
                            loc_18 = 0x80808080u;
                        }
                        else
                        {
                            edx = ((struct o_100342a0_v4 *)ecx)->f_32;
                        E_101fe865:;
                            loc_14 = 0x2a6u;
                            loc_18 = 0x80804020u;
                        }
                    }
                    else
                    {
                        eax = t19;
                        edx = t21;
                    E_101fe854:;
                        loc_14 = 0x2a6u;
                        loc_18 = 0x80509050u;
                    }
                }
                else
                {
                    eax = t16;
                    edx = t17;
                E_101fe833:;
                    loc_14 = 0x2a7u;
                    loc_18 = 0x80404040u;
                }
            E_101fe871:;
                (YkWndTrackMenu_do_Set(-32, self, esi, loc_18, loc_14, edx, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
            }
        }
    E_101fe879:;
        if (((int32_t)((uint32_t)esi - 0x707fu)) < 512)
        {
            esi = (uint32_t)esi + 1u;
            goto L_101fe7ef;
        }
    }
E_101fe88b:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
}

#undef YkWndTrackMenu_do_Set
#undef YkWndTrackMenu_reset_list_step_item_list_row_reset_colors_a_step_Set
#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndTrackMenu_reset_list_step_item_list_row_reset_colors_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) (XI_SP(a11) YkWndTrackMenu_reset_list_step_item_list_row_reset_colors_a(((a0) == 0x101fe774u ? 1u : (a0) == 0x101fe784u ? 2u : (a0) == 0x101fe78bu ? 3u : (a0) == 0x101fe7acu ? 4u : (a0) == 0x101fe7b5u ? 5u : (a0) == 0x101fe7b8u ? 6u : (a0) == 0x101fe7c5u ? 7u : (a0) == 0x101fe7c7u ? 8u : (a0) == 0x101fe7c9u ? 9u : (a0) == 0x101fe7ccu ? 10u : (a0) == 0x101fe7e7u ? 11u : (a0) == 0x101fe7efu ? 12u : (a0) == 0x101fe7ffu ? 13u : (a0) == 0x101fe804u ? 14u : (a0) == 0x101fe81bu ? 15u : (a0) == 0x101fe827u ? 16u : (a0) == 0x101fe833u ? 17u : (a0) == 0x101fe83fu ? 18u : (a0) == 0x101fe854u ? 19u : (a0) == 0x101fe85bu ? 20u : (a0) == 0x101fe865u ? 21u : (a0) == 0x101fe86cu ? 22u : (a0) == 0x101fe871u ? 23u : (a0) == 0x101fe879u ? 24u : (a0) == 0x101fe88bu ? 25u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18)))
