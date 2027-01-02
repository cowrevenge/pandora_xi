/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101dfe30 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "KaMenuMagicSortSubA_make_spell_list_101dfe30.h"
#include "Allocator_Generic_10311bfb.h"
#include "CTkMenuResource_get_entry_101c8020.h"
#include "CheckUse_i_shared_step_a_100fcbc0.h"
#include "KaMenuMagicSel_merge_spell_lists_1022c030.h"
#include "KaMenuMagicSortSubA_make_spell_list_step_get_entry_101df1a0.h"
#include "StringPageDestroyAll_10152f20.h"
#include "YkWndListItem_Set_101f4b20.h"
#include "YkWndList_SetItem_101f7020.h"
#include "get_font_by_index_101c8c30.h"
#include "item_list_row_reset_colors_101f4af0.h"
#include "operator_delete_10311bf0.h"

uintptr_t KaMenuMagicSortSubA_make_spell_list(uint32_t pnx_entry, struct o_101dfe30_1 *self, uintptr_t arg1, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_101dfe30_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_2c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6146 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_100013c0_t3 l_24;
    struct o_10005a40_v6146 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_10005a40_v6146 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_10005a40_v6146 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_10;
    uint32_t loc_14;
    uintptr_t loc_18;
    uintptr_t loc_1c;
    uintptr_t loc_4;
    uintptr_t loc_8;
    uintptr_t loc_c;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uint32_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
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
    struct o_10130c00_2 *t27;
    uint32_t t28;
    uintptr_t t29;
    struct o_101dfe30_t3 *t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uint32_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_101dfe6a;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_101dfe71;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_101dfe91;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_101dfe94;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_101dfe9a;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_101dfeaa;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_101dfeb6;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_101dfebb;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_101dfedc;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_101dfee5;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_101dfee8;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_101dfef5;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_101dfefb;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_101dfefd;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_101dff00;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_101dffa6;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_101dffb2;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_101dffe2;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_101e0000;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_101e0007;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_101e0014;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_101e001f;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_101e002e;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_101e0038;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_101e003e;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_101e0059;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_101e0061;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_101e006f;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_101e0079;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_101e008a;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_101e0099;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_101e00a1;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_101e00ef;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_101e0109;
        default:
            break;
    }
    *out_edx = in_edx;
    t1 = (get_font_by_index(4u, &pnx_callee_eax), pnx_callee_eax);
    t2 = (*out_edx);
    t3 = g_10667a7c;
    KaMenuMagicSel_merge_spell_lists((struct o_1022c030_0 *)t3, (*out_eax), (*out_ebp), (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, out_ecx, out_edx, &pnx_callee_esi);
    t4 = (*out_ecx);
    t5 = g_10667a7c->f_880;
    self->f_8 = 0u;
    if (((int32_t)t5) <= 0)
    {
        ecx = t4;
        ebx = t5;
        loc_10 = t1;
        loc_c = t5;
    }
    else
    {
        ebx = t5;
        loc_10 = t1;
        loc_c = t5;
    E_101dfe6a:;
        ecx = 0x80u;
        edx = ebx;
    L_101dfe71:;
    E_101dfe71:;
        if ((*(uint16_t *)((unsigned char *)g_10667a74 + 2 + (*(uint16_t *)&g_10667a7c->a_0[(int32_t)((uint32_t)ecx)]) * 100)) == 6u)
        {
        E_101dfe91:;
            self->f_8 = (uint32_t)((uint32_t)self->f_8 + 1u);
        }
    E_101dfe94:;
        if (edx != 1u)
        {
            ecx = (uint32_t)ecx + 2u;
            edx = (uint32_t)edx - 1u;
            goto L_101dfe71;
        }
        ecx = (uint32_t)ecx + 2u;
    }
E_101dfe9a:;
    t6 = (uint32_t)self->f_8 + 2u;
    t7 = self->f_c;
    self->f_8 = t6;
    if (t7 == 0)
    {
        edx = t6;
    }
    else
    {
        eax = t7;
        edx = t6;
    E_101dfeaa:;
        (XI_AT(-52) operator_delete(eax, &pnx_callee_eax, out_ecx));
        t8 = (*out_edx);
        self->f_c = 0u;
        edx = t8;
    }
E_101dfeb6:;
    if (self->f_c == 0)
    {
    E_101dfebb:;
        t9 = (uint32_t)self->f_8 * 0x54u;
        *out_eax = ((uint32_t)self->f_8 * 8u) - (uint32_t)self->f_8;
        t10 = self->f_8;
        {
            l_2c.f_0 = in_edi;
            l_28.f_0 = in_esi;
            pnx_callee_eax = (uint32_t)(*out_eax);
            *out_edx = edx;
            t11 = (uint32_t)(XI_AT(-52) Allocator_Generic(XI_ROOM(t9), &pnx_callee_eax, out_ecx, out_edx));
        }
        t12 = (uint32_t)(*out_edx);
        if (t11 == 0u)
        {
        E_101dfefb:;
            ebp = 0u;
        }
        else
        {
            edx = t12;
            ebp = t11;
            edi = t10;
        E_101dfedc:;
            if (((int32_t)((uint32_t)edi - 1u)) >= 0)
            {
                eax = (uint32_t)edi - 1u;
                ebx = ebp;
            E_101dfee5:;
                edi = (uint32_t)eax + 1u;
            L_101dfee8:;
            E_101dfee8:;
                *out_eax = eax;
                *out_edx = edx;
                t13 = item_list_row_reset_colors((struct o_101f4af0_0 *)ebx, out_edx);
                t14 = (uint32_t)(*out_edx);
                if (edi != 1u)
                {
                    eax = t13;
                    edx = t14;
                    ebx = (uint32_t)ebx + 0x54u;
                    edi = (uint32_t)edi - 1u;
                    goto L_101dfee8;
                }
            }
        E_101dfef5:;
            ebx = loc_c;
        }
    E_101dfefd:;
        self->f_c = (uintptr_t)((struct o_101354e0_1 *)ebp);
    }
E_101dff00:;
    t15 = self->f_c;
    self->f_4_4 = 1u;
    t16 = (*((struct o_n22233 **)loc_10))->f_208;
    *out_eax = (uintptr_t)(*((struct o_n22233 **)loc_10));
    t17 = (uintptr_t)(*((struct o_n22233 **)loc_10));
    t18 = (uint32_t)YkWndListItem_Set((struct o_101f4b20_0 *)t15, 0x80808080u, 0u, 0xeu, t16, (uintptr_t)((struct o_n22233 **)loc_10), out_edx);
    t19 = (*out_ecx);
    t20 = (*out_edx);
    t21 = StringPageDestroyAll((void *)(*out_ecx), 0x28au, (*out_edx), 0xeu, 0x28au, &pnx_callee_eax, out_ecx, out_edx);
    ((struct o_10130c00_2 *)t15)->f_4c = t21;
    ((struct o_10130c00_2 *)t15)->f_48 = 0xffffffffu;
    t22 = (uint32_t)self->f_4_4 + 1u;
    t23 = self->f_c;
    t24 = self->f_4_4;
    self->f_4_4 = t22;
    *out_eax = t23;
    *out_edx = (uint32_t)t24 * 0x15u;
    t25 = StringPageDestroyAll((void *)(*out_ecx), 0xe3u, (*out_edx), 9u, 0xe3u, &pnx_callee_eax, out_ecx, out_edx);
    t26 = (*out_edx);
    t27 = (struct o_10130c00_2 *)XI_NARROW((uint32_t)t23 + ((uint32_t)t24 * 0x54u));
    t28 = (uint32_t)YkWndListItem_Set((struct o_101f4b20_0 *)t27, 0x80909040u, 1u, 1u, t25, t26, out_edx);
    t29 = (*out_ecx);
    t30 = (*out_edx);
    *out_edx = t30;
    t31 = StringPageDestroyAll((void *)(*out_ecx), 0x54u, (*out_edx), 0xcu, 0x54u, &pnx_callee_eax, out_ecx, out_edx);
    t32 = (*out_edx);
    t27->f_4c = t31;
    t27->f_48 = 0xfffffffeu;
    t33 = g_1066349c;
    t34 = (XI_AT(-48) KaMenuMagicSortSubA_make_spell_list_step_get_entry((struct o_101df1a0_0 *)t33, &pnx_callee_eax));
    t35 = (*out_ecx);
    if (((int32_t)ebx) <= 0)
    {
        eax = t34;
        ecx = t35;
        edi = (uintptr_t)t27;
    }
    else
    {
        edi = (uintptr_t)t27;
        loc_4 = t34;
    E_101dffa6:;
        loc_c = ebx;
        loc_18 = 0x80u;
    L_101dffb2:;
    E_101dffb2:;
        t36 = (uintptr_t)(((unsigned char *)g_10667a74 + (*(uint16_t *)&g_10667a7c->a_0[(int32_t)((uint32_t)loc_18)]) * 100));
        if ((*(uint16_t *)((unsigned char *)g_10667a74 + 2 + (*(uint16_t *)&g_10667a7c->a_0[(int32_t)((uint32_t)loc_18)]) * 100)) == 6u)
        {
            eax = t36;
            edx = loc_18;
            ebp = *(uint16_t *)&g_10667a7c->a_0[(int32_t)((uint32_t)loc_18)];
            loc_10 = t36;
        E_101dffe2:;
            *out_eax = eax;
            t37 = (uintptr_t)g_106631e8;
            {
                pnx_callee_eax = (*out_eax);
                *out_edx = edx;
                t38 = ((XI_AT(-52) CTkMenuResource_get_entry((struct o_101c8020_0 *)t37, ((uint32_t)ebp) - 0x200u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
            }
            t39 = (*out_ecx);
            t40 = (*out_edx);
            if (t38 != 0)
            {
                eax = t38;
                ecx = t39;
                edx = t40;
                ebx = ((uint32_t)ebp) - 0x200u;
                loc_8 = t38;
            E_101e0000:;
                if (self->f_14 == 0)
                {
                    edi = self->f_14;
                    goto L_101e0014;
                }
                edi = self->f_14;
            E_101e0007:;
                if (((struct o_1003e660_0 *)eax)->f_3 != edi)
                {
                    goto L_101e00ef;
                }
                edx = ((struct o_1003e660_0 *)eax)->f_3;
            L_101e0014:;
            E_101e0014:;
                if (((struct o_1005e290_0 *)eax)->f_1 != 0u)
                {
                    ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_1005e290_0 *)eax)->f_1;
                E_101e001f:;
                    if (self->f_10 != ebx)
                    {
                    E_101e0038:;
                        eax = 0u;
                        loc_1c = 0x80808080u;
                        loc_14 = 0u;
                    L_101e003e:;
                    E_101e003e:;
                        t41 = ((uint32_t)eax & 0xffffff00u) | self->f_1c;
                        *out_edi = edi;
                        *out_eax = t41;
                        *out_ecx = ecx;
                        *out_edx = edx;
                        t42 = CheckUse_i_shared_step_a(t41, 0x1000u, eax, (*out_eax));
                        t43 = (*out_ecx);
                        t44 = (*out_edx);
                        if (ebx != (uint8_t)t42)
                        {
                            ecx = t43;
                            edx = t44;
                        }
                        else
                        {
                            ecx = t43;
                            edx = t44;
                        E_101e0059:;
                            loc_1c = 0x80509050u;
                        }
                    E_101e0061:;
                        if (((int32_t)(loc_14 + 1u)) < 20)
                        {
                            eax = loc_14 + 1u;
                            loc_14 = loc_14 + 1u;
                            goto L_101e003e;
                        }
                    E_101e006f:;
                        if (loc_1c == 0x80808080u)
                        {
                        E_101e0079:;
                            if (((int32_t)loc_4) < ((int32_t)((struct o_1005e290_0 *)loc_8)->f_1))
                            {
                                goto L_101e0099;
                            }
                            eax = loc_4;
                        E_101e008a:;
                            if (self->f_1d >= ((struct o_101dfe30_v403 *)loc_10)->f_2e)
                            {
                                goto L_101e00a1;
                            }
                        L_101e0099:;
                        E_101e0099:;
                            loc_1c = 0x80404040u;
                        }
                    }
                    else
                    {
                    E_101e002e:;
                        loc_1c = 0x80804020u;
                    }
                L_101e00a1:;
                E_101e00a1:;
                    t45 = ((struct o_10025180_v1 *)loc_10)->f_40 + 1u;
                    t46 = (uintptr_t)(((unsigned char *)(self->f_c) + ((int32_t)((uint32_t)self->f_4_4)) * XI_BY(84, 156)));
                    YkWndListItem_Set((struct o_101f4b20_0 *)t46, 0x80808080u, 0u, 0x1du, t45, (uintptr_t)((struct o_10025180_v1 *)loc_10), out_edx);
                    t47 = (*out_edx);
                    YkWndListItem_Set((struct o_101f4b20_0 *)t46, loc_1c, 1u, 0x1cu, ((uint32_t)ebp) + 1u, t47, out_edx);
                    ((struct o_101dfe30_v405 *)t46)->f_48 = (uint32_t)((uint32_t)ebx + 1u);
                    t48 = (uint32_t)self->f_4_4 + 1u;
                    self->f_4_4 = t48;
                    edi = t46;
                }
            }
        }
    L_101e00ef:;
    E_101e00ef:;
        if (loc_c != 1u)
        {
            loc_c = (uint32_t)loc_c - 1u;
            loc_18 = (uint32_t)loc_18 + 2u;
            goto L_101dffb2;
        }
        eax = (uint32_t)loc_c - 1u;
        ecx = (uint32_t)loc_18 + 2u;
    }
E_101e0109:;
    t49 = ((uint32_t)ecx & 0xffff0000u) | self->f_4_2;
    t50 = self->f_c;
    *out_esi = (uintptr_t)self;
    *out_edi = edi;
    *out_eax = eax;
    t51 = (XI_AT(-60) YkWndList_SetItem((struct o_101f7020_0 *)arg1, t50, t49, 1u, t50, (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    t52 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t52;
    return t51;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuMagicSortSubA_make_spell_list(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a12) KaMenuMagicSortSubA_make_spell_list(((a0) == 0x101dfe6au ? 1u : (a0) == 0x101dfe71u ? 2u : (a0) == 0x101dfe91u ? 3u : (a0) == 0x101dfe94u ? 4u : (a0) == 0x101dfe9au ? 5u : (a0) == 0x101dfeaau ? 6u : (a0) == 0x101dfeb6u ? 7u : (a0) == 0x101dfebbu ? 8u : (a0) == 0x101dfedcu ? 9u : (a0) == 0x101dfee5u ? 10u : (a0) == 0x101dfee8u ? 11u : (a0) == 0x101dfef5u ? 12u : (a0) == 0x101dfefbu ? 13u : (a0) == 0x101dfefdu ? 14u : (a0) == 0x101dff00u ? 15u : (a0) == 0x101dffa6u ? 16u : (a0) == 0x101dffb2u ? 17u : (a0) == 0x101dffe2u ? 18u : (a0) == 0x101e0000u ? 19u : (a0) == 0x101e0007u ? 20u : (a0) == 0x101e0014u ? 21u : (a0) == 0x101e001fu ? 22u : (a0) == 0x101e002eu ? 23u : (a0) == 0x101e0038u ? 24u : (a0) == 0x101e003eu ? 25u : (a0) == 0x101e0059u ? 26u : (a0) == 0x101e0061u ? 27u : (a0) == 0x101e006fu ? 28u : (a0) == 0x101e0079u ? 29u : (a0) == 0x101e008au ? 30u : (a0) == 0x101e0099u ? 31u : (a0) == 0x101e00a1u ? 32u : (a0) == 0x101e00efu ? 33u : (a0) == 0x101e0109u ? 34u : 0u), (struct o_101dfe30_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (struct o_101dfe30_1 *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
