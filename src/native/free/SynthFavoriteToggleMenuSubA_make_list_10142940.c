/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10142940 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "SynthFavoriteToggleMenuSubA_make_list_10142940.h"
#include "Allocator_Generic_10311bfb.h"
#include "SynthFavoriteToggleMenuSubA_make_list_inner_step_10087bc0.h"
#include "SynthFavoriteToggleMenuSubA_make_list_inner_step_a_10087b70.h"
#include "SynthFavoriteToggleMenuSubA_make_list_inner_step_b_10087b30.h"
#include "SynthFavoriteToggleMenuSubA_make_list_step_SetCurPos_101428f0.h"
#include "SynthFavoriteToggleMenuSubA_wraps_zone_is_monstrosity_lobby_10141f50.h"
#include "YkWndListItem_Set_101f4b20.h"
#include "YkWndList_SetItem_101f7020.h"
#include "get_font_by_index_101c8c30.h"
#include "item_list_row_reset_colors_101f4af0.h"
#include "operator_delete_10311bf0.h"

uint32_t SynthFavoriteToggleMenuSubA_make_list(uint32_t pnx_entry, struct o_10142940_1 *self, uintptr_t arg1, uintptr_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, struct o_101354e0_1 *machine_ebp, uint32_t machine_ebx, uintptr_t machine_edi, struct o_10142940_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6146 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_18;
    uintptr_t loc_1c;
    uint32_t loc_4;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    struct o_n22233 **t16;
    uintptr_t t17;
    struct o_n22233 **t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uint32_t t25;
    uintptr_t t26;
    uint32_t t27;
    uintptr_t t28;
    uint32_t t29;
    uintptr_t t3;
    uint32_t t30;
    uint32_t t31;
    uintptr_t t32;
    uint32_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uint32_t t40;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    struct o_101354e0_1 *t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10142959;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10142965;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1014296a;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1014298b;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10142994;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10142997;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101429a4;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101429a6;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101429a8;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101429ad;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101429bc;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101429d4;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101429ea;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10142a0b;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10142a19;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10142a2d;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10142a35;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10142a46;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10142a4d;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10142a5d;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10142a7f;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10142a92;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10142a99;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10142aa5;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10142ac5;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10142b07;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10142b1d;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10142b38;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10142b3f;
        default:
            break;
    }
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = SynthFavoriteToggleMenuSubA_make_list_inner_step(in_eax, (*out_edx), out_ecx, out_edx);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    self->f_8 = (uint32_t)(t1 + 1u);
    if (self->f_c == 0)
    {
        ecx = t2;
        edx = t3;
    }
    else
    {
        eax = self->f_c;
        ecx = t2;
        edx = t3;
    E_10142959:;
        (XI_AT(-28) operator_delete(eax, &pnx_callee_eax, out_ecx));
        t4 = (*out_ecx);
        t5 = (*out_edx);
        self->f_c = 0u;
        ecx = t4;
        edx = t5;
    }
E_10142965:;
    if (self->f_c == 0)
    {
    E_1014296a:;
        t6 = (uint32_t)self->f_8 * 0x54u;
        *out_eax = t6;
        t7 = self->f_8;
        {
            l_14.f_0 = in_edi;
            l_10.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t8 = ((struct o_101354e0_1 *)(XI_AT(-28) Allocator_Generic(XI_ROOM(t6), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t9 = (*out_ecx);
        t10 = (*out_edx);
        if (t8 == 0)
        {
            ecx = t9;
            edx = t10;
        E_101429a6:;
            ebp = 0u;
        }
        else
        {
            ecx = t9;
            edx = t10;
            ebp = (uintptr_t)t8;
            edi = t7;
        E_1014298b:;
            if (((int32_t)((uint32_t)edi - 1u)) >= 0)
            {
                eax = (uint32_t)edi - 1u;
                ebx = ebp;
            E_10142994:;
                edi = (uint32_t)eax + 1u;
            L_10142997:;
            E_10142997:;
                *out_eax = eax;
                *out_edx = edx;
                t11 = item_list_row_reset_colors((struct o_101f4af0_0 *)ebx, out_edx);
                t12 = (*out_ecx);
                t13 = (*out_edx);
                if (edi != 1u)
                {
                    eax = t11;
                    edx = t13;
                    ebx = (uint32_t)ebx + 0x54u;
                    edi = (uint32_t)edi - 1u;
                    goto L_10142997;
                }
                ecx = t12;
                edx = t13;
            E_101429a4:;
            }
        }
    E_101429a8:;
        self->f_c = (uintptr_t)((struct o_101354e0_1 *)ebp);
    }
E_101429ad:;
    t14 = self->f_14;
    t15 = self->f_c;
    self->f_4_4 = 0u;
    if (((int32_t)t14) < 0)
    {
        eax = t14;
        edi = t15;
    E_101429d4:;
        *out_eax = eax;
        *out_edx = edx;
        t18 = (get_font_by_index(4u, &pnx_callee_eax), ((struct o_n22233 **)pnx_callee_eax));
        t19 = (*out_edx);
        t20 = (*t18)->f_208;
        eax = (uintptr_t)(*t18);
        edx = t19;
        loc_18 = 0x80808080u;
        loc_1c = t20;
    }
    else
    {
        eax = t14;
        edi = t15;
    E_101429bc:;
        *out_eax = eax;
        t16 = (get_font_by_index(4u, &pnx_callee_eax), ((struct o_n22233 **)pnx_callee_eax));
        t17 = (*t16)->f_208;
        eax = (uintptr_t)t16;
        edx = t17;
        loc_18 = 0x80509050u;
        loc_1c = t17;
    }
E_101429ea:;
    YkWndListItem_Set((struct o_101f4b20_0 *)((struct o_10130c00_2 *)edi), loc_18, 0u, 0xeu, loc_1c, edx, out_edx);
    ((struct o_10130c00_2 *)edi)->f_4c = 0u;
    ((struct o_10130c00_2 *)edi)->f_48 = 0xffffffffu;
    t21 = (uint32_t)self->f_4_4 + 1u;
    self->f_4_4 = t21;
    eax = 0u;
    loc_4 = 0u;
L_10142a0b:;
E_10142a0b:;
    if (((int32_t)self->f_4_4) >= ((int32_t)self->f_8))
    {
        ecx = self->f_8;
        goto L_10142b1d;
    }
    edx = self->f_4_4;
E_10142a19:;
    if ((*(uint16_t *)&((uint8_t *)eax)[(int32_t)((uint32_t)g_1057829c)]) == 0u)
    {
        ecx = g_1057829c;
    }
    else
    {
        ecx = g_1057829c;
        ebx = *(uint16_t *)&((uint8_t *)eax)[(int32_t)((uint32_t)g_1057829c)];
    E_10142a2d:;
        if (((int32_t)((uint32_t)ebx)) >= 256)
        {
            goto L_10142a7f;
        }
    E_10142a35:;
        *out_ecx = ecx;
        *out_edx = edx;
        {
            pnx_callee_eax = eax;
            t22 = (SynthFavoriteToggleMenuSubA_make_list_inner_step_b((uint32_t)ebx, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        }
        t23 = (*out_ecx);
        t24 = (*out_edx);
        if (((uint8_t)t22) < 1u)
        {
            ecx = t23;
            goto L_10142b07;
        }
        ecx = t23;
        edx = t24;
    E_10142a46:;
        if (((int32_t)self->f_14) < 0)
        {
            eax = self->f_14;
            goto L_10142a5d;
        }
        eax = self->f_14;
    E_10142a4d:;
        if (g_10370280[(int32_t)((uint32_t)ebx)] != eax)
        {
            goto L_10142b07;
        }
        edx = g_10370280[(int32_t)((uint32_t)ebx)];
    L_10142a5d:;
    E_10142a5d:;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t25 = (SynthFavoriteToggleMenuSubA_wraps_zone_is_monstrosity_lobby((uint32_t)ebx, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
        }
        t26 = (*out_edx);
        eax = (uint32_t)self->f_4_4 * 0x15u;
        edx = t26;
        ebp = t25;
        edi = (uintptr_t)(((unsigned char *)(self->f_c) + ((int32_t)((uint32_t)self->f_4_4)) * XI_BY(84, 156)));
    L_10142ac5:;
    E_10142ac5:;
        *out_eax = eax;
        t31 = (uint32_t)YkWndListItem_Set((struct o_101f4b20_0 *)((struct o_10142940_v305 *)edi), 0x80808080u, 0u, 0x15u, ((uint32_t)ebx) + 0xf000u, edx, out_edx);
        t32 = (*out_edx);
        t33 = (uint32_t)YkWndListItem_Set((struct o_101f4b20_0 *)((struct o_10142940_v305 *)edi), ebp, 1u, 0x2au, ((uint32_t)ebx) + 0xf000u, t32, out_edx);
        t34 = (*out_edx);
        YkWndListItem_Set((struct o_101f4b20_0 *)((struct o_10142940_v305 *)edi), 0x80808080u, 2u, 0x2bu, ((uint32_t)ebx) + 0xf000u, t34, out_edx);
        t35 = (*out_ecx);
        ((struct o_10142940_v305 *)edi)->f_48 = (uint32_t)(((uint32_t)ebx) + 0xf000u);
        ((struct o_10142940_v305 *)edi)->f_4c = 0u;
        self->f_4_4 = (uint32_t)((uint32_t)self->f_4_4 + 1u);
        ecx = t35;
    }
L_10142b07:;
E_10142b07:;
    if (((int32_t)(loc_4 + 2u)) < 1024)
    {
        eax = loc_4 + 2u;
        loc_4 = loc_4 + 2u;
        goto L_10142a0b;
    }
    eax = loc_4 + 2u;
    loc_4 = loc_4 + 2u;
L_10142b1d:;
E_10142b1d:;
    t36 = ((uint32_t)ecx & 0xffff0000u) | self->f_4_2;
    t37 = self->f_c;
    *out_esi = (uintptr_t)self;
    *out_edi = edi;
    (XI_AT(-36) YkWndList_SetItem((struct o_101f7020_0 *)arg1, t37, t36, 0u, t37, (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    t38 = (*out_edx);
    if (self->f_1c != 0u)
    {
        edx = t38;
    }
    else
    {
        eax = self->f_1c;
        edx = t38;
    E_10142b38:;
        *out_edi = edi;
        *out_edx = edx;
        (XI_AT(-24) SynthFavoriteToggleMenuSubA_make_list_step_SetCurPos((*out_edi), (*out_edx), out_edx));
        t39 = (*out_edx);
        edx = t39;
    }
E_10142b3f:;
    t40 = self->f_1c + 1u;
    self->f_1c = t40;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return t40;
L_10142a7f:;
E_10142a7f:;
    *out_ecx = ecx;
    *out_edx = ((uint32_t)ebx) - 0x100u;
    t27 = (XI_AT(-28) SynthFavoriteToggleMenuSubA_make_list_inner_step_a(0u, ((uint32_t)ebx) - 0x100u, eax, (uint32_t)(*out_esi), eax, (uint32_t)(*out_esi), out_ecx, out_edx, &pnx_callee_esi));
    t28 = (*out_ecx);
    t29 = (uint32_t)(*out_edx);
    if (((uint8_t)t27) == 0u)
    {
        ecx = t28;
        goto L_10142b07;
    }
    ecx = t28;
    edx = t29;
E_10142a92:;
    if (((int32_t)self->f_14) < 0)
    {
        eax = self->f_14;
        goto L_10142aa5;
    }
    eax = self->f_14;
E_10142a99:;
    if (g_10370280[(int32_t)((uint32_t)ebx)] != eax)
    {
        ecx = g_10370280[(int32_t)((uint32_t)ebx)];
        goto L_10142b07;
    }
    ecx = g_10370280[(int32_t)((uint32_t)ebx)];
L_10142aa5:;
E_10142aa5:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t30 = (SynthFavoriteToggleMenuSubA_wraps_zone_is_monstrosity_lobby((uint32_t)ebx, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    eax = self->f_c;
    edx = (uint32_t)self->f_4_4 * 0x15u;
    ebp = t30;
    edi = (uintptr_t)(((unsigned char *)(self->f_c) + ((int32_t)((uint32_t)self->f_4_4)) * XI_BY(84, 156)));
    goto L_10142ac5;
    return 0u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define SynthFavoriteToggleMenuSubA_make_list(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) (XI_SP(a13) SynthFavoriteToggleMenuSubA_make_list(((a0) == 0x10142959u ? 1u : (a0) == 0x10142965u ? 2u : (a0) == 0x1014296au ? 3u : (a0) == 0x1014298bu ? 4u : (a0) == 0x10142994u ? 5u : (a0) == 0x10142997u ? 6u : (a0) == 0x101429a4u ? 7u : (a0) == 0x101429a6u ? 8u : (a0) == 0x101429a8u ? 9u : (a0) == 0x101429adu ? 10u : (a0) == 0x101429bcu ? 11u : (a0) == 0x101429d4u ? 12u : (a0) == 0x101429eau ? 13u : (a0) == 0x10142a0bu ? 14u : (a0) == 0x10142a19u ? 15u : (a0) == 0x10142a2du ? 16u : (a0) == 0x10142a35u ? 17u : (a0) == 0x10142a46u ? 18u : (a0) == 0x10142a4du ? 19u : (a0) == 0x10142a5du ? 20u : (a0) == 0x10142a7fu ? 21u : (a0) == 0x10142a92u ? 22u : (a0) == 0x10142a99u ? 23u : (a0) == 0x10142aa5u ? 24u : (a0) == 0x10142ac5u ? 25u : (a0) == 0x10142b07u ? 26u : (a0) == 0x10142b1du ? 27u : (a0) == 0x10142b38u ? 28u : (a0) == 0x10142b3fu ? 29u : 0u), (struct o_10142940_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (struct o_101354e0_1 *)(uintptr_t)(a9), (a10), (uintptr_t)(uintptr_t)(a11), (struct o_10142940_1 *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20)))
