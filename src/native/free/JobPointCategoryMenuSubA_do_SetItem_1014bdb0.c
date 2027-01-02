/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014bdb0 */
#define XI_TYPED
#include "JobPointCategoryMenuSubA_do_SetItem_1014bdb0.h"
#include "Allocator_Generic_10311bfb.h"
#include "CTkMenuMng_fn_10161770_10161770.h"
#include "CTkMenuMng_fn_101617a0_101617a0.h"
#include "CTkMenuMng_fn_101617b0_101617b0.h"
#include "CTkMenuResource_get_entry_101c8020.h"
#include "JobPointCategoryMenuSubA_OnCreate_shared_step_wrapper_1014b650.h"
#include "JobPointCategoryMenuSubA_do_get_entry_thunk_1014c070.h"
#include "JobPointCategoryMenuSubA_do_get_entry_thunk_a_1014c020.h"
#include "YkWndListItem_Set_101f4b20.h"
#include "YkWndList_SetCurPos_101f7080.h"
#include "YkWndList_SetItem_101f7020.h"
#include "item_list_row_reset_colors_101f4af0.h"
#include "operator_delete_10311bf0.h"

void JobPointCategoryMenuSubA_do_SetItem(uint32_t pnx_entry, uintptr_t self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_2c;
    struct o_10005a40_v6146 l_28;
    struct o_100013c0_t3 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_10005a40_v6146 l_10;
    struct o_10005a40_v6146 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uintptr_t loc_14;
    uintptr_t loc_18;
    uintptr_t loc_1c;
    uintptr_t loc_4;
    uintptr_t loc_8;
    uintptr_t loc_c;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    struct o_101354e0_1 *t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uint32_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t4;
    uintptr_t t5;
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
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1014bdbf;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1014bdd1;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1014bdd7;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1014bddd;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1014bde2;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            in_ebp = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1014bded;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            in_ebp = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1014bdf6;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_ebx = l_10.f_0;
            in_ebp = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1014bdfe;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_ebx = l_10.f_0;
            in_ebp = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1014be05;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_ebx = l_10.f_0;
            in_ebp = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1014be0b;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            in_ebp = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1014be21;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1014be27;
        case 13:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_1014be40;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_esi = machine_esi;
            self = machine_edi;
            in_edi = l_24.f_0;
            in_ebp = l_20.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_20.f_0;
            *out_edi = l_24.f_0;
            goto E_1014be62;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_esi = machine_esi;
            self = machine_edi;
            in_edi = l_24.f_0;
            in_ebp = l_20.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_20.f_0;
            *out_edi = l_24.f_0;
            goto E_1014be6d;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_esi = machine_esi;
            self = machine_edi;
            in_edi = l_24.f_0;
            in_ebp = l_20.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_20.f_0;
            *out_edi = l_24.f_0;
            goto E_1014be73;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_esi = machine_esi;
            self = machine_edi;
            in_edi = l_24.f_0;
            in_ebp = l_20.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_20.f_0;
            *out_edi = l_24.f_0;
            goto E_1014be7b;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_esi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_edi = l_24.f_0;
            in_ebp = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_20.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_2c.f_0;
            goto E_1014be92;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_esi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_edi = l_24.f_0;
            in_ebp = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_20.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_2c.f_0;
            goto E_1014be9e;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_esi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_edi = l_24.f_0;
            in_ebp = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_20.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_2c.f_0;
            goto E_1014beb6;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_esi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_edi = l_24.f_0;
            in_ebp = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_20.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_2c.f_0;
            goto E_1014bec2;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_esi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_edi = l_24.f_0;
            in_ebp = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_20.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_2c.f_0;
            goto E_1014becd;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_esi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_edi = l_24.f_0;
            in_ebp = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_20.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_2c.f_0;
            goto E_1014bed9;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_esi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_edi = l_24.f_0;
            in_ebp = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_20.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_2c.f_0;
            goto E_1014bee0;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_esi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_edi = l_24.f_0;
            in_ebp = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_20.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_2c.f_0;
            goto E_1014bee6;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_esi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_edi = l_24.f_0;
            in_ebp = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_20.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_2c.f_0;
            goto E_1014beed;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            in_esi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_edi = l_24.f_0;
            in_ebp = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_20.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_2c.f_0;
            goto E_1014bf06;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            in_esi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_edi = l_24.f_0;
            in_ebp = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_20.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_2c.f_0;
            goto E_1014bf12;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_esi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_edi = l_24.f_0;
            in_ebp = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_20.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_2c.f_0;
            goto E_1014bf1a;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_esi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_edi = l_24.f_0;
            in_ebp = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_20.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_2c.f_0;
            goto E_1014bf1f;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_esi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_edi = l_24.f_0;
            in_ebp = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_20.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_2c.f_0;
            goto E_1014bf21;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_esi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_edi = l_24.f_0;
            in_ebp = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_20.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_2c.f_0;
            goto E_1014bf53;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_esi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_edi = l_24.f_0;
            in_ebp = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_20.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_2c.f_0;
            goto E_1014bf6f;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_esi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_edi = l_24.f_0;
            in_ebp = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_20.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_2c.f_0;
            goto E_1014bf86;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_esi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_edi = l_24.f_0;
            in_ebp = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_20.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_2c.f_0;
            goto E_1014bf9d;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_esi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_edi = l_24.f_0;
            in_ebp = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_20.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_2c.f_0;
            goto E_1014bfad;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_esi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_edi = l_24.f_0;
            in_ebp = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_20.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_2c.f_0;
            goto E_1014bfc7;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_esi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_edi = l_24.f_0;
            in_ebp = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_20.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_2c.f_0;
            goto E_1014bfd9;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_edi = l_24.f_0;
            in_ebp = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_20.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_2c.f_0;
            goto E_1014bfe8;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            in_esi = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_ebp = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_20.f_0;
            *out_edi = l_24.f_0;
            goto E_1014bfea;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            in_esi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_edi = l_24.f_0;
            in_ebp = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_20.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_2c.f_0;
            goto E_1014bff0;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            in_esi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_edi = l_24.f_0;
            in_ebp = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_20.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_2c.f_0;
            goto E_1014bffc;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            in_esi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_edi = l_24.f_0;
            in_ebp = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_20.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_2c.f_0;
            goto E_1014c004;
        default:
            break;
    }
    *out_esi = self;
    *out_edi = 0u;
    (XI_AT(-24) YkWndList_SetItem((struct o_101f7020_0 *)self, 0u, 0u, 1u, in_edx, (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    t1 = (*out_ecx);
    t2 = (*out_edx);
    ecx = t1;
    edx = t2;
E_1014bdbf:;
    t3 = ((struct o_1014bdb0_1 *)self)->f_54;
    ((struct o_1014bdb0_1 *)self)->f_3c = 0u;
    ((struct o_1014bdb0_1 *)self)->f_44 = (uint8_t)0x20u;
    ((struct o_1014bdb0_1 *)self)->f_45 = (uint8_t)0x18u;
    if (t3 == 0)
    {
        eax = t3;
    }
    else
    {
        eax = t3;
    E_1014bdd1:;
        *out_eax = eax;
        t4 = (XI_AT(-16) operator_delete(eax, &pnx_callee_eax, out_ecx));
        t5 = (*out_ecx);
        t6 = (*out_edx);
        eax = t4;
        ecx = t5;
        edx = t6;
    E_1014bdd7:;
        ((struct o_1014bdb0_1 *)self)->f_54 = 0u;
    }
E_1014bddd:;
    if (((struct o_1014bdb0_1 *)self)->f_54 != 0)
    {
        goto L_1014be27;
    }
E_1014bde2:;
    *out_eax = eax;
    {
        l_c.f_0 = in_ebp;
        l_8.f_0 = in_edi;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t7 = (XI_AT(-20) Allocator_Generic(XI_ROOM(0x540u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
E_1014bded:;
    if (eax == 0)
    {
        goto L_1014be21;
    }
    ebp = eax;
E_1014bdf6:;
    ebx = 0x10u;
    edi = ebp;
L_1014bdfe:;
E_1014bdfe:;
    *out_eax = eax;
    *out_edx = edx;
    t9 = item_list_row_reset_colors((struct o_101f4af0_0 *)edi, out_edx);
    t10 = (*out_edx);
    eax = t9;
    edx = t10;
E_1014be05:;
    if (ebx != 1u)
    {
        ebx = (uint32_t)ebx - 1u;
        edi = (uint32_t)edi + 0x54u;
        goto L_1014bdfe;
    }
E_1014be0b:;
    ((struct o_1014bdb0_1 *)self)->f_58 = (uint16_t)0u;
    ((struct o_1014bdb0_1 *)self)->f_54 = ebp;
    eax = ebp;
L_1014be40:;
E_1014be40:;
    if (g_10578448 != 0)
    {
        ecx = g_10578448;
    E_1014be62:;
        if (((struct o_1014bdb0_1 *)self)->f_50 != 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1014bdb0_1 *)self)->f_50;
        E_1014be6d:;
            *out_eax = eax;
            *out_edx = edx;
            t11 = (uint32_t)CTkMenuMng_fn_10161770((struct o_10161630_0 *)((struct o_100be060_v1097 *)ecx), eax);
            t12 = (*out_edx);
            eax = t11;
            edx = t12;
        E_1014be73:;
            if (eax != 0)
            {
            E_1014be7b:;
                ((struct o_1014bdb0_1 *)self)->f_58 = (uint16_t)0u;
                ebx = in_ebx;
                ebp = 0x80404040u;
                esi = in_esi;
                loc_c = 0x10u;
                loc_14 = 0x80404040u;
                loc_18 = 0x80404040u;
                loc_1c = (uint32_t)eax + 4u;
                eax = (uint32_t)eax + 4u;
            L_1014be92:;
            E_1014be92:;
                if ((*((uint16_t *)eax)) == 0u)
                {
                    ebx = ((uint32_t)ebx & 0xffff0000u) | (*((uint16_t *)eax));
                }
                else
                {
                    ebx = ((uint32_t)ebx & 0xffff0000u) | (*((uint16_t *)eax));
                E_1014be9e:;
                    *out_eax = eax;
                    {
                        pnx_callee_eax = (*out_eax);
                        *out_edx = edx;
                        t13 = ((XI_AT(-52) CTkMenuResource_get_entry((struct o_101c8020_0 *)g_10578448, (uint16_t)ebx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
                    }
                    t14 = (*out_edx);
                    eax = t13;
                    edx = t14;
                    esi = (uint16_t)ebx;
                    loc_10 = (uint16_t)ebx;
                E_1014beb6:;
                    if (eax != 0)
                    {
                        loc_4 = eax;
                    E_1014bec2:;
                        *out_eax = eax;
                        *out_ecx = g_10578448;
                        *out_edx = edx;
                        t15 = g_10578448;
                        {
                            pnx_callee_eax = (*out_eax);
                            t16 = (CTkMenuMng_fn_101617a0(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
                        }
                        t17 = (*out_ecx);
                        t18 = (*out_edx);
                        eax = t16;
                        ecx = t17;
                        edx = t18;
                    E_1014becd:;
                        if (eax != 0)
                        {
                            loc_8 = eax;
                        E_1014bed9:;
                            if (((struct o_1014bdb0_1 *)self)->f_5b == 0u)
                            {
                                goto L_1014bf1f;
                            }
                            ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_1014bdb0_1 *)self)->f_5b;
                        E_1014bee0:;
                            *out_eax = eax;
                            *out_edx = edx;
                            {
                                pnx_callee_eax = (*out_eax);
                                t19 = (JobPointCategoryMenuSubA_OnCreate_shared_step_wrapper(eax, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
                            }
                            t20 = (*out_edx);
                            eax = t19;
                            edx = t20;
                        E_1014bee6:;
                            if (((uint8_t)eax) == 0u)
                            {
                                goto L_1014bf1f;
                            }
                        E_1014beed:;
                            *out_eax = eax;
                            *out_edx = edx;
                            t21 = CTkMenuMng_fn_101617b0(ebx, (*out_eax));
                            t22 = (*out_edx);
                            eax = t21;
                            edx = t22;
                        E_1014bf06:;
                            *out_eax = eax;
                            *out_edx = edx;
                            {
                                pnx_callee_eax = (*out_eax);
                                t23 = ((XI_AT(-52) JobPointCategoryMenuSubA_do_get_entry_thunk_a((struct o_100fcc50_v187 *)((struct o_10057fb0_v29323 *)esi), (struct o_1014a460_v6 *)(*out_edi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
                            }
                            t24 = (*out_edx);
                            edx = t24;
                            ebx = (((uint32_t)ebx & 0xffff0000u) | ((uint16_t)eax)) + 1u;
                            eax = t23;
                        E_1014bf12:;
                            if (((uint8_t)eax) == 0u)
                            {
                                goto L_1014bff0;
                            }
                        E_1014bf1a:;
                            ebp = 0x802060a0u;
                            loc_14 = 0x80808080u;
                            loc_18 = 0x80808080u;
                        L_1014bf1f:;
                        E_1014bf1f:;
                            ebx = 0u;
                        L_1014bf21:;
                        E_1014bf21:;
                            t26 = (struct o_101354e0_1 *)XI_NARROW((((struct o_1014bdb0_1 *)self)->f_58 * 0x54u) + (uint32_t)((struct o_1014bdb0_1 *)self)->f_54);
                            YkWndListItem_Set((struct o_101f4b20_0 *)t26, loc_14, 1u, 0x49u, *((uint16_t *)loc_1c), (uintptr_t)((uint16_t *)loc_1c), out_edx);
                            esi = (uintptr_t)t26;
                        E_1014bf53:;
                            t27 = (*(uint8_t *)(loc_10 + loc_8 + 4)) + 1u;
                            YkWndListItem_Set((struct o_101f4b20_0 *)((struct o_1014bdb0_v416 *)esi), ebp, 2u, 0x4au, t27, loc_8, out_edx);
                            t28 = (*out_edx);
                            edx = t28;
                        E_1014bf6f:;
                            t29 = ((struct o_1003e660_0 *)loc_4)->f_3 + 1u;
                            *out_eax = t29;
                            t30 = (uint32_t)YkWndListItem_Set((struct o_101f4b20_0 *)((struct o_1014bdb0_v416 *)esi), ebp, 3u, 0x4bu, t29, edx, out_edx);
                            eax = t30;
                        E_1014bf86:;
                            YkWndListItem_Set((struct o_101f4b20_0 *)((struct o_1014bdb0_v416 *)esi), loc_18, 4u, 0x4cu, (uint16_t)ebx, loc_18, out_edx);
                            t31 = (*out_edx);
                            edx = t31;
                            ebx = (uint16_t)ebx;
                        E_1014bf9d:;
                            ((struct o_1002dc10_v2383 *)esi)->f_48 = (uint32_t)(*((uint16_t *)loc_1c));
                            ((struct o_1014bdb0_1 *)self)->f_58 = (uint16_t)((uint16_t)(((struct o_1014bdb0_1 *)self)->f_58 + 1u));
                        }
                    }
                }
            E_1014bfad:;
                if (loc_c != 1u)
                {
                    eax = (uint32_t)loc_1c + 2u;
                    loc_c = (uint32_t)loc_c - 1u;
                    loc_1c = (uint32_t)loc_1c + 2u;
                    goto L_1014be92;
                }
            E_1014bfc7:;
                t32 = ((uint32_t)edx & 0xffff0000u) | ((struct o_1014bdb0_1 *)self)->f_58;
                t33 = ((struct o_1014bdb0_1 *)self)->f_54;
                *out_esi = esi;
                *out_edi = self;
                *out_eax = t33;
                t34 = (XI_AT(-60) YkWndList_SetItem((struct o_101f7020_0 *)self, t33, t32, 1u, t32, (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
                t35 = (*out_edx);
                eax = t34;
                edx = t35;
            E_1014bfd9:;
                t36 = ((struct o_1014bdb0_1 *)self)->f_5a;
                *out_ebx = ebx;
                (XI_AT(-56) YkWndList_SetCurPos(self, t36, 0u, 0u, eax, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
            E_1014bfe8:;
            }
        }
    }
E_1014bfea:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_1014be21:;
E_1014be21:;
    ((struct o_1014bdb0_1 *)self)->f_54 = 0u;
    eax = 0u;
L_1014be27:;
E_1014be27:;
    ((struct o_1014bdb0_1 *)self)->f_58 = (uint16_t)0u;
    goto L_1014be40;
L_1014bff0:;
E_1014bff0:;
    *out_eax = loc_10;
    {
        pnx_callee_eax = (*out_eax);
        t25 = ((XI_AT(-52) JobPointCategoryMenuSubA_do_get_entry_thunk(loc_10, (*out_ebx), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    eax = t25;
E_1014bffc:;
    if (((uint8_t)eax) != 0u)
    {
        ebp = 0x80808080u;
        loc_14 = 0x80808080u;
        loc_18 = 0x80808080u;
    }
    else
    {
    E_1014c004:;
        ebp = 0x80808080u;
        loc_14 = 0x80808080u;
        loc_18 = 0x80404040u;
    }
    goto L_1014bf21;
    return;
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
#define JobPointCategoryMenuSubA_do_SetItem(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) (XI_SP(a11) JobPointCategoryMenuSubA_do_SetItem(((a0) == 0x1014bdbfu ? 1u : (a0) == 0x1014bdd1u ? 2u : (a0) == 0x1014bdd7u ? 3u : (a0) == 0x1014bdddu ? 4u : (a0) == 0x1014bde2u ? 5u : (a0) == 0x1014bdedu ? 6u : (a0) == 0x1014bdf6u ? 7u : (a0) == 0x1014bdfeu ? 8u : (a0) == 0x1014be05u ? 9u : (a0) == 0x1014be0bu ? 10u : (a0) == 0x1014be21u ? 11u : (a0) == 0x1014be27u ? 12u : (a0) == 0x1014be40u ? 13u : (a0) == 0x1014be62u ? 14u : (a0) == 0x1014be6du ? 15u : (a0) == 0x1014be73u ? 16u : (a0) == 0x1014be7bu ? 17u : (a0) == 0x1014be92u ? 18u : (a0) == 0x1014be9eu ? 19u : (a0) == 0x1014beb6u ? 20u : (a0) == 0x1014bec2u ? 21u : (a0) == 0x1014becdu ? 22u : (a0) == 0x1014bed9u ? 23u : (a0) == 0x1014bee0u ? 24u : (a0) == 0x1014bee6u ? 25u : (a0) == 0x1014beedu ? 26u : (a0) == 0x1014bf06u ? 27u : (a0) == 0x1014bf12u ? 28u : (a0) == 0x1014bf1au ? 29u : (a0) == 0x1014bf1fu ? 30u : (a0) == 0x1014bf21u ? 31u : (a0) == 0x1014bf53u ? 32u : (a0) == 0x1014bf6fu ? 33u : (a0) == 0x1014bf86u ? 34u : (a0) == 0x1014bf9du ? 35u : (a0) == 0x1014bfadu ? 36u : (a0) == 0x1014bfc7u ? 37u : (a0) == 0x1014bfd9u ? 38u : (a0) == 0x1014bfe8u ? 39u : (a0) == 0x1014bfeau ? 40u : (a0) == 0x1014bff0u ? 41u : (a0) == 0x1014bffcu ? 42u : (a0) == 0x1014c004u ? 43u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18)))
