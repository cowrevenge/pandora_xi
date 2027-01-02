/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10142e80 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "SynthFavoriteToggleMenuSubC_make_list_10142e80.h"
#include "Allocator_Generic_10311bfb.h"
#include "CTkItemData_GetItemDataMenber_1015b9e0.h"
#include "StringPageDestroyAll_10152f20.h"
#include "SynthFavoriteToggleMenuSubC_make_list_inner_step_10144340.h"
#include "SynthFavoriteToggleMenuSubC_make_list_inner_step_a_100fdad0.h"
#include "SynthFavoriteToggleMenuSubC_make_list_inner_step_b_10087c30.h"
#include "SynthFavoriteToggleMenuSubC_wraps_zone_is_monstrosity_lobby_10141f10.h"
#include "YkWndListItem_Set_101f4b20.h"
#include "YkWndList_SetItem_101f7020.h"
#include "get_font_by_index_101c8c30.h"
#include "item_list_row_reset_colors_101f4af0.h"
#include "operator_delete_10311bf0.h"

uintptr_t SynthFavoriteToggleMenuSubC_make_list(uint32_t pnx_entry, struct o_10142e80_1 *self, uintptr_t arg1, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_10142e80_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_2c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uint32_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10001520_v17 **)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6146 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6146 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_10005a40_v6146 l_18;
    uint32_t l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10001520_v17 *l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t loc_10;
    uint32_t loc_14;
    uintptr_t loc_28;
    uintptr_t loc_2c;
    uintptr_t loc_4;
    uint32_t loc_8;
    uint32_t loc_c;
    int64_t q50;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    struct o_101354e0_1 *t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    struct o_n22233 **t20;
    uintptr_t t21;
    struct o_n22233 **t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uint32_t t28;
    uintptr_t t29;
    void *t3;
    uintptr_t t30;
    struct o_n22234 **t31;
    uintptr_t t32;
    struct o_n22234 **t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    struct o_10142e80_v364 *t40;
    uint32_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    struct o_10142e80_14 *t47;
    uintptr_t t48;
    struct o_10001520_v17 *t49;
    uint32_t t5;
    uint32_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uint32_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uintptr_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uintptr_t t64;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10142e8c;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10142ea0;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10142ea9;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10142ebf;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10142ecb;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10142ed0;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10142ef1;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10142efa;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10142efd;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10142f0a;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10142f0e;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10142f10;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10142f13;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10142f22;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10142f3a;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10142f50;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10142f8f;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10142fa7;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10142fbd;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10143033;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10143041;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10143055;
        case 23:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10143067;
        case 24:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            loc_14 = l_14;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10143079;
        case 25:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10143080;
        case 26:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10143097;
        case 27:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1014309f;
        case 28:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_101430a6;
        case 29:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_101430bd;
        case 30:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_101430ce;
        case 31:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_101430d7;
        case 32:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_101430e0;
        case 33:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_101430e9;
        case 34:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10143100;
        case 35:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10143159;
        case 36:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1014317a;
        case 37:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1014317e;
        case 38:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1014318f;
        case 39:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_101431a5;
        default:
            break;
    }
    eax = in_eax;
    edx = in_edx;
    edi = 0xeff8u;
L_10142e8c:;
E_10142e8c:;
    *out_eax = eax;
    *out_edx = edx;
    t1 = (uintptr_t)g_10621808;
    t2 = (XI_AT(-36) CTkItemData_GetItemDataMenber(0u, t1, edi, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t3 = ((void *)(*out_ecx));
    t4 = (*out_edx);
    if (t2 == 0)
    {
        eax = t2;
        edx = t4;
        goto L_101431a5;
    }
    eax = t2;
    ecx = (uintptr_t)t3;
    edx = t4;
E_10142ea0:;
    if (((uint32_t)edi + 1u) < 0xefffu)
    {
        edi = (uint32_t)edi + 1u;
        goto L_10142e8c;
    }
E_10142ea9:;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t5 = (SynthFavoriteToggleMenuSubC_make_list_inner_step_b(&pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t6 = (*out_ecx);
    t7 = (*out_edx);
    self->f_8 = (uint32_t)(t5 + 3u);
    if (self->f_c == 0)
    {
        ecx = t6;
        edx = t7;
    }
    else
    {
        eax = self->f_c;
        ecx = t6;
        edx = t7;
    E_10142ebf:;
        (XI_AT(-44) operator_delete(eax, &pnx_callee_eax, out_ecx));
        t8 = (*out_ecx);
        t9 = (*out_edx);
        self->f_c = 0u;
        ecx = t8;
        edx = t9;
    }
E_10142ecb:;
    if (self->f_c == 0)
    {
    E_10142ed0:;
        t10 = (uint32_t)self->f_8 * 0x54u;
        *out_eax = t10;
        t11 = self->f_8;
        {
            l_24.f_0 = in_ebp;
            l_20.f_0 = in_ebx;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t12 = ((struct o_101354e0_1 *)(XI_AT(-44) Allocator_Generic(XI_ROOM(t10), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t13 = (*out_ecx);
        t14 = (*out_edx);
        if (t12 == 0)
        {
            ecx = t13;
            edx = t14;
        E_10142f0e:;
            ebp = 0u;
        }
        else
        {
            ecx = t13;
            edx = t14;
            ebp = (uintptr_t)t12;
            edi = t11;
        E_10142ef1:;
            if (((int32_t)((uint32_t)edi - 1u)) >= 0)
            {
                eax = (uint32_t)edi - 1u;
                ebx = ebp;
            E_10142efa:;
                edi = (uint32_t)eax + 1u;
            L_10142efd:;
            E_10142efd:;
                *out_eax = eax;
                *out_edx = edx;
                t15 = item_list_row_reset_colors((struct o_101f4af0_0 *)ebx, out_edx);
                t16 = (*out_ecx);
                t17 = (*out_edx);
                if (edi != 1u)
                {
                    eax = t15;
                    edx = t17;
                    ebx = (uint32_t)ebx + 0x54u;
                    edi = (uint32_t)edi - 1u;
                    goto L_10142efd;
                }
                ecx = t16;
                edx = t17;
            }
        E_10142f0a:;
        }
    E_10142f10:;
        self->f_c = (uintptr_t)((struct o_101354e0_1 *)ebp);
    }
E_10142f13:;
    t18 = self->f_14;
    t19 = self->f_c;
    self->f_4_4 = 0u;
    if (((int32_t)t18) < 0)
    {
        eax = t18;
        edi = t19;
    E_10142f3a:;
        *out_eax = eax;
        *out_edx = edx;
        t22 = (get_font_by_index(4u, &pnx_callee_eax), ((struct o_n22233 **)pnx_callee_eax));
        t23 = (*out_edx);
        t24 = (*t22)->f_208;
        eax = (uintptr_t)(*t22);
        edx = t23;
        loc_28 = 0x80808080u;
        loc_2c = t24;
    }
    else
    {
        eax = t18;
        edi = t19;
    E_10142f22:;
        *out_eax = eax;
        t20 = (get_font_by_index(4u, &pnx_callee_eax), ((struct o_n22233 **)pnx_callee_eax));
        t21 = (*t20)->f_208;
        eax = (uintptr_t)t20;
        edx = t21;
        loc_28 = 0x80509050u;
        loc_2c = t21;
    }
E_10142f50:;
    YkWndListItem_Set((struct o_101f4b20_0 *)((struct o_10142e80_v364 *)edi), loc_28, 0u, 0xeu, loc_2c, edx, out_edx);
    ((struct o_10142e80_v364 *)edi)->f_4c = 0u;
    ((struct o_10142e80_v364 *)edi)->f_48 = 0xffffffffu;
    t25 = (uint32_t)self->f_4_4 + 1u;
    self->f_4_4 = t25;
    t26 = self->f_c;
    t27 = g_105782a4;
    t28 = SynthFavoriteToggleMenuSubC_make_list_inner_step((struct o_10144330_0 *)t27);
    t29 = (uintptr_t)((void *)(*out_ecx));
    t30 = (*out_edx);
    if (((uint8_t)t28) == 0u)
    {
        eax = t28;
        ecx = t29;
        edx = t30;
        edi = ((uint32_t)t25 * 0x54u) + (uint32_t)t26;
    E_10142fa7:;
        *out_eax = eax;
        *out_edx = edx;
        t33 = (get_font_by_index(4u, &pnx_callee_eax), ((struct o_n22234 **)pnx_callee_eax));
        t34 = (*out_edx);
        t35 = (*t33)->f_2e8;
        eax = (uintptr_t)(*t33);
        edx = t34;
        loc_28 = 0x80808080u;
        loc_2c = t35;
    }
    else
    {
        eax = t28;
        ecx = t29;
        edx = t30;
        edi = ((uint32_t)t25 * 0x54u) + (uint32_t)t26;
    E_10142f8f:;
        *out_eax = eax;
        t31 = (get_font_by_index(4u, &pnx_callee_eax), ((struct o_n22234 **)pnx_callee_eax));
        t32 = (*t31)->f_2e8;
        eax = (uintptr_t)t31;
        edx = t32;
        loc_28 = 0x80509050u;
        loc_2c = t32;
    }
E_10142fbd:;
    YkWndListItem_Set((struct o_101f4b20_0 *)((struct o_10142e80_v364 *)edi), loc_28, 0u, 0xeu, loc_2c, edx, out_edx);
    ((struct o_10142e80_v364 *)edi)->f_4c = 0u;
    ((struct o_10142e80_v364 *)edi)->f_48 = 0xffffffffu;
    t36 = (uint32_t)self->f_4_4 + 1u;
    self->f_4_4 = t36;
    *out_eax = self->f_c;
    *out_edx = (uint32_t)t36 * 0x15u;
    t37 = self->f_c;
    t38 = StringPageDestroyAll(((void *)(*out_ecx)), 0xe3u, (*out_edx), 9u, 0xe3u, &pnx_callee_eax, out_ecx, out_edx);
    t39 = (*out_edx);
    t40 = (struct o_10142e80_v364 *)XI_NARROW(((uint32_t)t36 * 0x54u) + (uint32_t)t37);
    t41 = (uint32_t)YkWndListItem_Set((struct o_101f4b20_0 *)t40, 0x80909040u, 1u, 1u, t38, t39, out_edx);
    t42 = (uintptr_t)((void *)(*out_ecx));
    t43 = (*out_edx);
    *out_edx = t43;
    t44 = StringPageDestroyAll(((void *)(*out_ecx)), 0x54u, (*out_edx), 0xcu, 0x54u, &pnx_callee_eax, out_ecx, out_edx);
    t45 = (*out_edx);
    t40->f_4c = t44;
    t40->f_48 = 0xfffffffeu;
    t46 = (uint32_t)self->f_4_4 + 1u;
    self->f_4_4 = t46;
    edx = t45;
    edi = 0xeff8u;
    loc_8 = 0xeff8u;
    loc_14 = l_14;
L_10143033:;
E_10143033:;
    if (((int32_t)self->f_4_4) >= ((int32_t)self->f_8))
    {
        goto L_1014318f;
    }
    eax = self->f_8;
E_10143041:;
    *out_eax = eax;
    *out_edx = edx;
    t47 = ((struct o_10142e80_14 *)(XI_AT(-44) CTkItemData_GetItemDataMenber(0u, (uintptr_t)g_10621808, edi, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    t48 = (*out_edx);
    if (t47 == 0)
    {
        edx = t48;
    }
    else
    {
        eax = (uintptr_t)t47;
        edx = t48;
    E_10143055:;
        t49 = ((struct o_10142e80_v459 *)eax)->f_157c;
        if (((struct o_10142e80_v459 *)eax)->f_157c != 0)
        {
            eax = (uintptr_t)t49;
            loc_4 = (uintptr_t)t49;
        E_10143067:;
            if (((struct o_100af180_3 *)eax)->f_0_2 != 0u)
            {
            E_10143079:;
                edi = (uint32_t)eax + 6u;
                loc_10 = 0u;
                loc_c = (uint32_t)eax + 6u;
            L_10143080:;
            E_10143080:;
                if (((int32_t)self->f_14) < 0)
                {
                    ecx = self->f_14;
                    ebx = ((struct o_10142e80_v466 *)edi)->f_0;
                    ebp = ((struct o_n23170 *)((unsigned char *)((struct o_10142e80_v466 *)edi) - 2))->f_0 - 0x7400u;
                    goto L_101430ce;
                }
                ecx = self->f_14;
                ebx = ((struct o_10142e80_v466 *)edi)->f_0;
                ebp = ((struct o_n23170 *)((unsigned char *)((struct o_10142e80_v466 *)edi) - 2))->f_0 - 0x7400u;
            E_10143097:;
                if (((int32_t)ebp) < 768)
                {
                E_101430a6:;
                    q50 = (int64_t)cow_muls(0x55555556u, (uint32_t)ebp);
                    edx = (cow_qhi(q50) & 0xffffff00u) | g_10370280[((int32_t)(cow_qhi(q50)) + (int32_t)(cow_qhi(q50) >> 0x1fu))];
                    loc_14 = (loc_14 & 0xffffff00u) | g_10370280[((int32_t)(cow_qhi(q50)) + (int32_t)(cow_qhi(q50) >> 0x1fu))];
                }
                else
                {
                E_1014309f:;
                    loc_14 = (loc_14 & 0xffffff00u) | 0x13u;
                }
            E_101430bd:;
                if ((uint8_t)loc_14 != ecx)
                {
                    goto L_10143159;
                }
            L_101430ce:;
            E_101430ce:;
                if (g_105782a4 == 0)
                {
                    eax = g_105782a4;
                    goto L_101430e9;
                }
                eax = g_105782a4;
            E_101430d7:;
                if (((int32_t)ebx) < ((int32_t)((struct o_10142e80_v477 *)eax)->f_14))
                {
                    goto L_10143159;
                }
                ecx = ((struct o_10142e80_v477 *)eax)->f_14;
            E_101430e0:;
                if (((int32_t)ebx) > ((int32_t)((struct o_10142e80_v480 *)eax)->f_15))
                {
                    goto L_10143159;
                }
                edx = ((struct o_10142e80_v480 *)eax)->f_15;
            L_101430e9:;
            E_101430e9:;
                *out_eax = eax;
                *out_ecx = ecx;
                *out_edx = edx;
                {
                    pnx_callee_eax = (*out_eax);
                    t51 = (XI_AT(-52) SynthFavoriteToggleMenuSubC_make_list_inner_step_a(0u, (struct o_10001520_v178 *)(&g_10482fac), (uint32_t *)(&g_104830ec), ebp, (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_esi));
                }
                t52 = (*out_ecx);
                t53 = (*out_edx);
                if (((uint8_t)t51) != 0u)
                {
                    eax = t51;
                    ecx = t52;
                    edx = t53;
                E_10143100:;
                    *out_eax = eax;
                    *out_edx = edx;
                    {
                        l_24.f_0 = in_ebp;
                        l_20.f_0 = in_ebx;
                        l_1c.f_0 = in_edi;
                        l_18.f_0 = in_esi;
                        t54 = SynthFavoriteToggleMenuSubC_wraps_zone_is_monstrosity_lobby(((void *)(*out_ecx)), ebp, (*out_edx), out_ecx, out_edx);
                    }
                    t55 = (*out_edx);
                    t56 = (uintptr_t)(((unsigned char *)(self->f_c) + ((int32_t)((uint32_t)self->f_4_4)) * XI_BY(84, 156)));
                    *out_eax = (uint32_t)self->f_4_4 * 0x15u;
                    t57 = self->f_4_4;
                    t58 = (uint32_t)YkWndListItem_Set((struct o_101f4b20_0 *)t56, 0x80808080u, 0u, 0x15u, (uint32_t)ebp + 0x7400u, t55, out_edx);
                    t59 = (*out_edx);
                    YkWndListItem_Set((struct o_101f4b20_0 *)t56, t54, 1u, 0x31u, (uint32_t)ebp + 0x7400u, t59, out_edx);
                    ((struct o_10142e80_v509 *)t56)->f_4c = 0u;
                    ((struct o_10142e80_v509 *)t56)->f_48 = (uint32_t)((uint32_t)ebp + 0x7400u);
                    t60 = (uint32_t)self->f_4_4 + 1u;
                    self->f_4_4 = t60;
                    edi = loc_c;
                }
            L_10143159:;
            E_10143159:;
                if (((int32_t)(loc_10 + 1u)) < ((int32_t)((struct o_100af180_3 *)loc_4)->f_0_2))
                {
                    edx = ((struct o_100af180_3 *)loc_4)->f_0_2;
                    loc_10 = loc_10 + 1u;
                    loc_c = (uint32_t)edi + 4u;
                    edi = (uint32_t)edi + 4u;
                    goto L_10143080;
                }
                edx = ((struct o_100af180_3 *)loc_4)->f_0_2;
            E_1014317a:;
                edi = loc_8;
            }
        }
    }
E_1014317e:;
    if (((uint32_t)edi + 1u) < 0xefffu)
    {
        loc_8 = (uint32_t)edi + 1u;
        edi = (uint32_t)edi + 1u;
        goto L_10143033;
    }
    edi = (uint32_t)edi + 1u;
L_1014318f:;
E_1014318f:;
    t61 = ((uint32_t)edx & 0xffff0000u) | self->f_4_2;
    t62 = self->f_c;
    *out_esi = (uintptr_t)self;
    *out_edi = edi;
    *out_eax = t62;
    t63 = (XI_AT(-52) YkWndList_SetItem((struct o_101f7020_0 *)arg1, t62, t61, 0u, t61, (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    t64 = (*out_edx);
    eax = t63;
    edx = t64;
L_101431a5:;
E_101431a5:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax;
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
#define SynthFavoriteToggleMenuSubC_make_list(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) ((uint32_t)(uintptr_t)(XI_SP(a13) SynthFavoriteToggleMenuSubC_make_list(((a0) == 0x10142e8cu ? 1u : (a0) == 0x10142ea0u ? 2u : (a0) == 0x10142ea9u ? 3u : (a0) == 0x10142ebfu ? 4u : (a0) == 0x10142ecbu ? 5u : (a0) == 0x10142ed0u ? 6u : (a0) == 0x10142ef1u ? 7u : (a0) == 0x10142efau ? 8u : (a0) == 0x10142efdu ? 9u : (a0) == 0x10142f0au ? 10u : (a0) == 0x10142f0eu ? 11u : (a0) == 0x10142f10u ? 12u : (a0) == 0x10142f13u ? 13u : (a0) == 0x10142f22u ? 14u : (a0) == 0x10142f3au ? 15u : (a0) == 0x10142f50u ? 16u : (a0) == 0x10142f8fu ? 17u : (a0) == 0x10142fa7u ? 18u : (a0) == 0x10142fbdu ? 19u : (a0) == 0x10143033u ? 20u : (a0) == 0x10143041u ? 21u : (a0) == 0x10143055u ? 22u : (a0) == 0x10143067u ? 23u : (a0) == 0x10143079u ? 24u : (a0) == 0x10143080u ? 25u : (a0) == 0x10143097u ? 26u : (a0) == 0x1014309fu ? 27u : (a0) == 0x101430a6u ? 28u : (a0) == 0x101430bdu ? 29u : (a0) == 0x101430ceu ? 30u : (a0) == 0x101430d7u ? 31u : (a0) == 0x101430e0u ? 32u : (a0) == 0x101430e9u ? 33u : (a0) == 0x10143100u ? 34u : (a0) == 0x10143159u ? 35u : (a0) == 0x1014317au ? 36u : (a0) == 0x1014317eu ? 37u : (a0) == 0x1014318fu ? 38u : (a0) == 0x101431a5u ? 39u : 0u), (struct o_10142e80_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (struct o_10142e80_1 *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20))))
