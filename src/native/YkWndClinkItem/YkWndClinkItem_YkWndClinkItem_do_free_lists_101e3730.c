/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e3730 */
#define XI_TYPED
#include "YkWndClinkItem_YkWndClinkItem_do_free_lists_101e3730.h"
#include "Allocator_Generic_10311bfb.h"
#include "CTkChat_OnDrawPrimitive_shared_step_c_101c8fb0.h"
#include "StringPageDestroyAll_10152f20.h"
#include "XiAtelMess_fn_10087cb0_10087cb0.h"
#include "XiEvent_read_password_digits_shared_step_10087d10.h"
#include "YkWndClinkItem_YkWndClinkItem_free_lists_101e35b0.h"
#include "YkWndClinkItem_do_free_lists_shared_step_101e3650.h"
#include "YkWndClinkName_compute_indirect_101e36a0.h"
#include "YkWndListItem_Set_101f4b20.h"
#include "YkWndList_SetItem_101f7020.h"
#include "gcGroupComlinkActiveGet_100e9730.h"
#include "get_font_by_index_101c8c30.h"
#include "item_list_row_reset_colors_101f4af0.h"

/* not converted yet: YkWndClinkListMenu3_OnKeyDown */
#ifdef XI_JUDGE32
#include "YkWndClinkListMenu3_OnKeyDown_101e36b0.h"
#ifdef XI_STACK
#define YkWndClinkListMenu3_OnKeyDown(sp, a0, a1, a2, a3, a4, a6, a7, a8, ...) ((uintptr_t)(uint32_t)(YkWndClinkListMenu3_OnKeyDown)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
#define YkWndClinkListMenu3_OnKeyDown(sp, a0, a1, a2, a3, a4, a6, a7, a8, ...) ((uintptr_t)(uint32_t)(YkWndClinkListMenu3_OnKeyDown)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#endif
#else
extern uintptr_t YkWndClinkListMenu3_OnKeyDown(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define YkWndClinkListMenu3_OnKeyDown(sp, ...) (YkWndClinkListMenu3_OnKeyDown)(__VA_ARGS__)
#endif
/* not converted yet: fn_10312031 */
#ifdef XI_JUDGE32
#include "fn_10312031_10312031.h"
#ifdef XI_STACK
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t fn_10312031(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define fn_10312031(sp, ...) (fn_10312031)(__VA_ARGS__)
#endif
void YkWndClinkItem_YkWndClinkItem_do_free_lists(uint32_t pnx_entry, struct o_101e3730_1 *self, uint32_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_101e3730_1 *machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_68 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-68)))
#define l_3e (*(uint8_t *)(uintptr_t)(xi_my + (-62)))
#define l_3d (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-61)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(uintptr_t *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(uint32_t *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6146 **)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(uint16_t **)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_101491a0_v514 **)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10004ed0_0 *)(uintptr_t)(xi_my + (-24)))
#define l_12 (*(struct o_100055a0_v3 *)(uintptr_t)(xi_my + (-18)))
#else
    struct o_10005a40_v6732 l_68;
    struct o_10005a40_v6732 l_64;
    struct o_10005a40_v6732 l_60;
    struct o_10005a40_v6732 l_5c;
    struct o_10005a40_v6732 l_58;
    struct o_10005a40_v6732 l_54;
    struct o_10005a40_v6732 l_50;
    struct o_10005a40_v6732 l_4c;
    struct o_10005a40_v6732 l_48;
    struct o_10005a40_v6146 l_44;
    uint8_t l_3e;
    struct x_YmMcb l_3d;
    struct o_10005a40_v6732 l_3c;
    struct o_100013c0_t3 l_38;
    uintptr_t l_34;
    uint32_t l_30;
    struct o_10005a40_v6146 *l_2c;
    uint16_t *l_28;
    struct o_101491a0_v514 *l_24;
    struct o_100013c0_t3 l_20;
    struct o_10005a40_v6146 l_1c;
    struct o_10004ed0_0 l_18;
    struct o_100055a0_v3 l_12;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_20;
    uintptr_t loc_24;
    uintptr_t loc_28;
    uint32_t loc_30;
    uintptr_t loc_34;
    uint32_t loc_38;
    uintptr_t loc_3c;
    uintptr_t loc_44;
    uintptr_t loc_48;
    uintptr_t loc_4c;
    uintptr_t loc_50;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    struct o_101354e0_1 *t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    struct o_10005a40_v6146 *t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    struct o_101354e0_1 *t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uintptr_t t40;
    uint16_t *t41;
    uintptr_t t42;
    struct o_101491a0_v514 *t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uint32_t t5;
    uintptr_t t50;
    uint32_t t51;
    uintptr_t t52;
    uint32_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uint32_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uint32_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uintptr_t t64;
    uintptr_t t65;
    uintptr_t t66;
    uint32_t t67;
    uintptr_t t68;
    uintptr_t t69;
    uintptr_t t7;
    uintptr_t t70;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_50.f_0;
            in_esi = l_4c.f_0;
            in_ebp = l_48.f_0;
            *out_ebp = l_48.f_0;
            *out_edi = l_50.f_0;
            *out_esi = l_4c.f_0;
            goto E_101e3749;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_50.f_0;
            in_esi = l_4c.f_0;
            in_ebp = l_48.f_0;
            in_ebx = l_44.f_0;
            *out_ebp = l_48.f_0;
            *out_ebx = l_44.f_0;
            *out_edi = l_50.f_0;
            *out_esi = l_4c.f_0;
            goto E_101e3750;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101e375a;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101e3763;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101e376a;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101e3771;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101e3777;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101e377b;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101e377d;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            goto E_101e3780;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            goto E_101e3789;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            goto E_101e3793;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            goto E_101e3799;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            goto E_101e37a0;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            goto E_101e37d0;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            goto E_101e37d8;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            goto E_101e37fd;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            goto E_101e3804;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            loc_3c = l_3c.f_0;
            goto E_101e3813;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_3c = l_3c.f_0;
            loc_30 = l_30;
            loc_28 = (uintptr_t)l_28;
            goto E_101e3817;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101e381d;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = (uintptr_t)l_28;
            goto E_101e382e;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = (uintptr_t)l_28;
            goto E_101e3838;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101e3843;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101e384e;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_34 = l_34;
            goto E_101e385c;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101e3866;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_34 = l_34;
            goto E_101e3871;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_34 = l_34;
            loc_24 = (uintptr_t)l_24;
            loc_20 = l_20.f_0;
            goto E_101e38f5;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            loc_34 = l_34;
            loc_24 = (uintptr_t)l_24;
            loc_20 = l_20.f_0;
            goto E_101e3901;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            loc_34 = l_34;
            loc_24 = (uintptr_t)l_24;
            loc_20 = l_20.f_0;
            goto E_101e3909;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101e3913;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101e394e;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101e3963;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101e3977;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101e3994;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101e399a;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101e39b4;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101e39d1;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101e39da;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = (uintptr_t)l_28;
            goto E_101e39eb;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_30 = l_30;
            loc_28 = (uintptr_t)l_28;
            goto E_101e39f9;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101e3a0b;
        default:
            break;
    }
    l_44.f_0 = in_ebx;
    l_48.f_0 = in_ebp;
    l_4c.f_0 = in_esi;
    l_50.f_0 = in_edi;
    self->f_64 = (uint8_t)1u;
    self->f_50_4 = 0u;
    (XI_AT(-84) YkWndClinkItem_YkWndClinkItem_free_lists((struct o_101e35b0_0 *)self, in_edx, &pnx_callee_eax, out_ecx, out_edx));
    t1 = (*out_ecx);
    t2 = (*out_edx);
    ecx = t1;
    edx = t2;
E_101e3749:;
    if (self->f_54 != 0)
    {
        ebx = in_ebx;
        loc_44 = in_ebx;
        loc_48 = in_ebp;
        loc_4c = in_esi;
        loc_50 = in_edi;
    }
    else
    {
        eax = self->f_54;
    E_101e3750:;
        l_54.f_0 = 0x1a94u;
        *out_eax = eax;
        {
            l_50.f_0 = in_edi;
            l_4c.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t3 = (XI_AT(-88) Allocator_Generic(XI_ROOM(0x1a94u), &pnx_callee_eax, out_ecx, out_edx));
        }
        t4 = (uint32_t)(*out_ecx);
        t5 = (uint32_t)(*out_edx);
        eax = t3;
        ecx = t4;
        edx = t5;
    E_101e375a:;
        if (eax == 0)
        {
            ebx = eax;
        E_101e377b:;
            eax = 0u;
        }
        else
        {
            ebx = eax;
        E_101e3763:;
            esi = ebx;
            edi = 0x51u;
        L_101e376a:;
        E_101e376a:;
            *out_eax = eax;
            *out_edx = edx;
            t6 = item_list_row_reset_colors((struct o_101f4af0_0 *)esi, out_edx);
            t7 = (*out_ecx);
            t8 = (uint32_t)(*out_edx);
            eax = t6;
            ecx = t7;
            edx = t8;
        E_101e3771:;
            if (edi != 1u)
            {
                esi = (uint32_t)esi + 0x54u;
                edi = (uint32_t)edi - 1u;
                goto L_101e376a;
            }
        E_101e3777:;
            eax = ebx;
        }
    E_101e377d:;
        self->f_54 = eax;
        loc_44 = l_44.f_0;
        loc_48 = l_48.f_0;
        loc_4c = l_4c.f_0;
        loc_50 = l_50.f_0;
    }
E_101e3780:;
    if (self->f_58 != 0)
    {
        eax = self->f_58;
    }
    else
    {
        eax = self->f_58;
    E_101e3789:;
        l_54.f_0 = 0x747u;
        *out_eax = eax;
        {
            l_50.f_0 = loc_50;
            l_4c.f_0 = loc_4c;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t9 = (uint32_t)(XI_AT(-88) Allocator_Generic(XI_ROOM(0x747u), &pnx_callee_eax, out_ecx, out_edx));
        }
        t10 = (uint32_t)(*out_ecx);
        t11 = (uint32_t)(*out_edx);
        eax = t9;
        ecx = t10;
        edx = t11;
    E_101e3793:;
        self->f_58 = eax;
        loc_44 = l_44.f_0;
        loc_48 = l_48.f_0;
        loc_4c = l_4c.f_0;
        loc_50 = l_50.f_0;
    }
E_101e3799:;
    l_54.f_0 = 1u;
    *out_eax = eax;
    t12 = (get_font_by_index(1u, &pnx_callee_eax), pnx_callee_eax);
    eax = t12;
E_101e37a0:;
    l_54.f_0 = 0x80808080u;
    t13 = (*((struct o_n22442 **)eax))->f_b38;
    l_58.f_0 = t13;
    l_5c.f_0 = 0x20u;
    l_60.f_0 = 0u;
    t14 = (struct o_101354e0_1 *)XI_NARROW(((uint32_t)self->f_50_4 * 0x54u) + (uint32_t)self->f_54);
    *out_eax = (uintptr_t)(*((struct o_n22442 **)eax));
    t15 = (uintptr_t)(*((struct o_n22442 **)eax));
    t16 = self->f_54;
    t17 = (uint32_t)YkWndListItem_Set((struct o_101f4b20_0 *)t14, 0x80808080u, 0u, 0x20u, t13, t16, out_edx);
    t18 = (*out_ecx);
    t19 = (*out_edx);
    eax = t17;
    ecx = t18;
    edx = t19;
    esi = (uintptr_t)t14;
E_101e37d0:;
    l_54.f_0 = 0u;
    l_58.f_0 = 0xeu;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    t20 = StringPageDestroyAll(((void *)(*out_ecx)), 0u, (*out_edx), 0xeu, 0u, &pnx_callee_eax, out_ecx, out_edx);
    t21 = (*out_ecx);
    eax = t20;
    ecx = t21;
E_101e37d8:;
    ((struct o_101e3730_v374 *)esi)->f_4c = eax;
    l_5c.f_0 = 1u;
    t22 = (uint32_t)self->f_50_4 + 1u;
    self->f_50_4 = t22;
    l_60.f_0 = 0u;
    l_64.f_0 = (uintptr_t)(&l_3d);
    l_68.f_0 = (uintptr_t)(&l_2c);
    l_3e = (uint8_t)0u;
    l_3c.f_0 = 0u;
    *out_eax = (uintptr_t)(&l_2c);
    *out_edx = (uintptr_t)(&l_3d);
    t23 = gcGroupComlinkActiveGet((uintptr_t)((void *)ecx), 1u, (uintptr_t *)(&l_2c), (uint8_t *)(&l_3d), 0u, (*out_eax), out_edx);
    t24 = (*out_ecx);
    t25 = (*out_edx);
    eax = t23;
    ecx = t24;
    edx = t25;
E_101e37fd:;
    if (((uint8_t)eax) == 0u)
    {
        loc_3c = l_3c.f_0;
    }
    else
    {
    E_101e3804:;
        t26 = l_2c;
        l_3e = (uint8_t)1u;
        l_3c.f_0 = t26->f_0;
        ecx = (uintptr_t)t26;
        edx = t26->f_0;
        loc_3c = t26->f_0;
    }
E_101e3813:;
    l_30 = 0u;
    edi = 0u;
    loc_30 = 0u;
L_101e3817:;
E_101e3817:;
    l_54.f_0 = edi;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t27 = XiAtelMess_fn_10087cb0(edi);
    t28 = (*out_ecx);
    t29 = (*out_edx);
    eax = t27;
    ecx = t28;
    edx = t29;
E_101e381d:;
    l_28 = (uint16_t *)((struct o_10004f10_18 *)eax);
    if (((struct o_10004f10_18 *)eax) == 0)
    {
        esi = (uintptr_t)((struct o_10004f10_18 *)eax);
    }
    else
    {
        esi = (uintptr_t)((struct o_10004f10_18 *)eax);
        loc_28 = (uintptr_t)((struct o_10004f10_18 *)eax);
    E_101e382e:;
        if ((*((uint16_t *)esi)) != 0u)
        {
        E_101e3838:;
            l_54.f_0 = esi;
            l_58.f_0 = (uintptr_t)(&l_18);
            *out_eax = (uintptr_t)(&l_18);
            *out_ecx = ecx;
            *out_edx = edx;
            t30 = XiEvent_read_password_digits_shared_step((struct x_XiDateTime *)(&l_18), esi, in_df, (*out_eax));
            t31 = (*out_ecx);
            t32 = (*out_edx);
            eax = t30;
            ecx = t31;
            edx = t32;
        E_101e3843:;
            if (((uint8_t)eax) != 0u)
            {
            E_101e384e:;
                t33 = ((struct o_10062900_v357 *)esi)->f_1c;
                l_34 = t33;
                if (self->f_78 == 0u)
                {
                    loc_34 = t33;
                    goto L_101e3871;
                }
                ecx = t33;
                ebx = ((uint32_t)ebx & 0xffffff00u) | self->f_78;
                loc_34 = t33;
            E_101e385c:;
                l_54.f_0 = (uintptr_t)(&l_34);
                *out_eax = eax;
                *out_ecx = ecx;
                *out_edx = (uintptr_t)(&l_34);
                {
                    pnx_callee_eax = (*out_eax);
                    t34 = (YkWndClinkItem_do_free_lists_shared_step(&l_34, &pnx_callee_eax), pnx_callee_eax);
                }
                t35 = (*out_ecx);
                t36 = (*out_edx);
                eax = t34;
                ecx = t35;
                edx = t36;
            E_101e3866:;
                if (((uint8_t)ebx) != ((uint8_t)eax))
                {
                    goto L_101e39eb;
                }
                loc_34 = l_34;
            L_101e3871:;
            E_101e3871:;
                l_38.f_0 = 0x80808080u;
                t37 = (struct o_101354e0_1 *)XI_NARROW(((uint32_t)self->f_50_4 * 0x54u) + (uint32_t)self->f_54);
                l_24 = (struct o_101491a0_v514 *)t37;
                t38 = (uint16_t)l_12.f_0;
                t39 = ((((((t38 >> 4u) & 0xfu) * 0xd00u) + 0x3800u) | ((((t38 >> 8u) & 0xfu) * 0xdu) + 0x38u)) | ((((t38 & 0xfu) * 0xdu) << 0x10u) + 0x380000u)) | 0x80000000u;
                l_20.f_0 = t39;
                if (l_3e == 0u)
                {
                    eax = (((((t38 & 0xfu) * 0xdu) << 0x10u) + 0x380000u) & 0xffffff00u) | l_3e;
                    ecx = (t38 & 0xfu) * 3u;
                    ebx = ((uint32_t)self->f_50_4 * 0x17u) + (uint32_t)self->f_58;
                    loc_38 = 0x80808080u;
                    loc_24 = (uintptr_t)t37;
                    loc_20 = t39;
                }
                else
                {
                    ebx = ((uint32_t)self->f_50_4 * 0x17u) + (uint32_t)self->f_58;
                    loc_24 = (uintptr_t)t37;
                    loc_20 = t39;
                E_101e38f5:;
                    if (l_3c.f_0 != l_18.f_0)
                    {
                        eax = l_18.f_0;
                        ecx = l_3c.f_0;
                        loc_38 = 0x80808080u;
                    }
                    else
                    {
                        eax = l_18.f_0;
                        ecx = l_3c.f_0;
                    E_101e3901:;
                        l_38.f_0 = 0x80509050u;
                        loc_38 = 0x80509050u;
                    }
                }
            E_101e3909:;
                l_54.f_0 = (uintptr_t)(((struct o_10004f10_18 *)((unsigned char *)&l_12.f_0 + 3)));
                *out_eax = eax;
                {
                    *out_ecx = ecx;
                    t40 = (CTkChat_OnDrawPrimitive_shared_step_c((uintptr_t)(((struct o_10004f10_18 *)((unsigned char *)&l_12.f_0 + 3))), (*out_ebx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
                }
                eax = t40;
            E_101e3913:;
                l_1c.f_0 = (uintptr_t)(&((struct o_101e3730_v455 *)ebx)->p_3);
                t41 = l_28;
                esi = eax;
                edi = (uintptr_t)(&((struct o_101e3730_v455 *)ebx)->p_3);
                ecx = 5u;
                while ((uint32_t)ecx)
                {
                    ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
                    esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                    edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                    ecx--;
                }
                t42 = l_20.f_0;
                t43 = l_24;
                ((struct o_101e3730_v455 *)ebx)->f_0 = (uint8_t)0u;
                ((struct o_101e3730_v455 *)ebx)->f_2 = (uint8_t)0u;
                t43->f_48 = (uintptr_t)t41;
                l_54.f_0 = t42;
                l_58.f_0 = (uint32_t)(*t41);
                l_5c.f_0 = 0x45u;
                l_60.f_0 = 0u;
                t44 = *t41;
                YkWndListItem_Set((struct o_101f4b20_0 *)t43, t42, 0u, 0x45u, t44, t44, out_edx);
                t45 = (*out_edx);
                edx = t45;
                esi = (uintptr_t)t43;
            E_101e394e:;
                t46 = l_38.f_0;
                l_54.f_0 = t46;
                t47 = l_1c.f_0;
                l_58.f_0 = t47;
                l_5c.f_0 = 0x27u;
                l_60.f_0 = 1u;
                YkWndListItem_Set((struct o_101f4b20_0 *)((struct o_101354e0_1 *)esi), t46, 1u, 0x27u, t47, edx, out_edx);
            E_101e3963:;
                t48 = l_34;
                l_54.f_0 = t48;
                t49 = self->f_74 + ((uint32_t)self->f_50_4 * 4u);
                l_58.f_0 = t49;
                *out_ebx = ebx;
                {
                    l_54.f_0 = t48;
                    l_50.f_0 = l_50.f_0;
                    ((uint32_t)YkWndClinkListMenu3_OnKeyDown(-92, (uintptr_t)((void *)(*out_ecx)), t49, (*out_eax), (*out_edx), (*out_esi), out_ecx, out_edx, &pnx_callee_esi, t49));
                }
                edi = t48;
            E_101e3977:;
                l_54.f_0 = 0x80808080u;
                t50 = self->f_74 + ((uint32_t)self->f_50_4 * 4u);
                l_58.f_0 = t50;
                l_5c.f_0 = 1u;
                l_60.f_0 = 2u;
                *out_eax = self->f_74;
                t51 = self->f_74;
                t52 = self->f_50_4;
                t53 = (uint32_t)YkWndListItem_Set((struct o_101f4b20_0 *)((struct o_101354e0_1 *)esi), 0x80808080u, 2u, 1u, t50, t52, out_edx);
                t54 = (*out_ecx);
                t55 = (*out_edx);
                eax = t53;
                ecx = t54;
                edx = t55;
            E_101e3994:;
                l_54.f_0 = edi;
                *out_eax = eax;
                {
                    pnx_callee_eax = (*out_eax);
                    t56 = (YkWndClinkName_compute_indirect(edi, &pnx_callee_eax), pnx_callee_eax);
                }
                eax = t56;
            E_101e399a:;
                l_58.f_0 = (uint32_t)((uint8_t)eax);
                l_5c.f_0 = (uintptr_t)(&g_10352ff0);
                t57 = self->f_70 + ((uint32_t)self->f_50_4 * 4u);
                l_60.f_0 = t57;
                *out_ebx = ebx;
                {
                    l_58.f_0 = (uint32_t)((uint8_t)eax);
                    l_54.f_0 = l_54.f_0;
                    l_50.f_0 = l_50.f_0;
                    pnx_callee_eax = (*out_eax);
                    ((uint32_t)fn_10312031(-100, 0x0u, (*out_ecx), t57, (uintptr_t)(&g_10352ff0), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, t57, (uintptr_t)(&g_10352ff0)));
                }
            E_101e39b4:;
                l_54.f_0 = 0x80808080u;
                t58 = self->f_70 + ((uint32_t)self->f_50_4 * 4u);
                l_58.f_0 = t58;
                l_5c.f_0 = 1u;
                l_60.f_0 = 3u;
                *out_eax = self->f_70;
                t59 = self->f_70;
                t60 = self->f_50_4;
                t61 = (uint32_t)YkWndListItem_Set((struct o_101f4b20_0 *)((struct o_101354e0_1 *)esi), 0x80808080u, 3u, 1u, t58, t60, out_edx);
                t62 = (*out_ecx);
                t63 = (*out_edx);
                eax = t61;
                ecx = t62;
                edx = t63;
            E_101e39d1:;
                l_54.f_0 = 0u;
                l_58.f_0 = 0xeu;
                *out_eax = eax;
                *out_ecx = (uintptr_t)((void *)ecx);
                *out_edx = edx;
                t64 = StringPageDestroyAll(((void *)(*out_ecx)), 0u, (*out_edx), 0xeu, 0u, &pnx_callee_eax, out_ecx, out_edx);
                t65 = (*out_ecx);
                t66 = (*out_edx);
                eax = t64;
                ecx = t65;
                edx = t66;
            E_101e39da:;
                t67 = l_30;
                ((struct o_101e3730_v374 *)esi)->f_4c = eax;
                t68 = (uint32_t)self->f_50_4 + 1u;
                self->f_50_4 = t68;
                eax = t68;
                edi = t67;
            }
        }
    }
L_101e39eb:;
E_101e39eb:;
    l_30 = (uint32_t)((uint32_t)edi + 1u);
    if (((int32_t)((uint32_t)edi + 1u)) < 16)
    {
        loc_3c = l_3c.f_0;
        loc_30 = (uint32_t)edi + 1u;
        edi = (uint32_t)edi + 1u;
        goto L_101e3817;
    }
    edi = (uint32_t)edi + 1u;
E_101e39f9:;
    l_54.f_0 = 1u;
    t69 = ((uint32_t)edx & 0xffff0000u) | self->f_50_2;
    l_58.f_0 = t69;
    t70 = self->f_54;
    l_5c.f_0 = t70;
    *out_esi = esi;
    *out_edi = edi;
    (XI_AT(-96) YkWndList_SetItem((struct o_101f7020_0 *)self, t70, t69, 1u, t69, (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
E_101e3a0b:;
    *out_ebx = l_44.f_0;
    *out_esi = l_4c.f_0;
    *out_edi = l_50.f_0;
    *out_ebp = l_48.f_0;
    return;
}

#undef YkWndClinkListMenu3_OnKeyDown
#undef fn_10312031
#undef l_12
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_3d
#undef l_3e
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_54
#undef l_58
#undef l_5c
#undef l_60
#undef l_64
#undef l_68

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndClinkItem_YkWndClinkItem_do_free_lists(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a12) YkWndClinkItem_YkWndClinkItem_do_free_lists(((a0) == 0x101e3749u ? 1u : (a0) == 0x101e3750u ? 2u : (a0) == 0x101e375au ? 3u : (a0) == 0x101e3763u ? 4u : (a0) == 0x101e376au ? 5u : (a0) == 0x101e3771u ? 6u : (a0) == 0x101e3777u ? 7u : (a0) == 0x101e377bu ? 8u : (a0) == 0x101e377du ? 9u : (a0) == 0x101e3780u ? 10u : (a0) == 0x101e3789u ? 11u : (a0) == 0x101e3793u ? 12u : (a0) == 0x101e3799u ? 13u : (a0) == 0x101e37a0u ? 14u : (a0) == 0x101e37d0u ? 15u : (a0) == 0x101e37d8u ? 16u : (a0) == 0x101e37fdu ? 17u : (a0) == 0x101e3804u ? 18u : (a0) == 0x101e3813u ? 19u : (a0) == 0x101e3817u ? 20u : (a0) == 0x101e381du ? 21u : (a0) == 0x101e382eu ? 22u : (a0) == 0x101e3838u ? 23u : (a0) == 0x101e3843u ? 24u : (a0) == 0x101e384eu ? 25u : (a0) == 0x101e385cu ? 26u : (a0) == 0x101e3866u ? 27u : (a0) == 0x101e3871u ? 28u : (a0) == 0x101e38f5u ? 29u : (a0) == 0x101e3901u ? 30u : (a0) == 0x101e3909u ? 31u : (a0) == 0x101e3913u ? 32u : (a0) == 0x101e394eu ? 33u : (a0) == 0x101e3963u ? 34u : (a0) == 0x101e3977u ? 35u : (a0) == 0x101e3994u ? 36u : (a0) == 0x101e399au ? 37u : (a0) == 0x101e39b4u ? 38u : (a0) == 0x101e39d1u ? 39u : (a0) == 0x101e39dau ? 40u : (a0) == 0x101e39ebu ? 41u : (a0) == 0x101e39f9u ? 42u : (a0) == 0x101e3a0bu ? 43u : 0u), (struct o_101e3730_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (struct o_101e3730_1 *)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
