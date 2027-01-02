/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102041d0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkPartyListBaseSubA_OnDrawPrimitive_102041d0.h"
#include "CTkLoot_HaveData_1013eff0.h"
#include "CTkMenuCtrlData_GetButtonLocate_10118900.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "CTkMenuMng_CTkMenuMng_IsAreaWindow_1015ed10.h"
#include "CTkTarget_fn_101cb090_101cb090.h"
#include "YkPartyListBaseSubA_OnDrawPrimitive_step_GetStateColor_10202530.h"
#include "YkPartyListBaseSubA_OnDrawPrimitive_step_menu_raid2_call_helper_for_CTkBattleMode_CheckEnableAction_10202a40.h"
#include "YkPartyListBaseSubA_do_GetTargetCharID_10202110.h"
#include "YkPartyListBaseSubA_wraps_DrawTruncated_10202380.h"
#include "YkWindows_DrawLabelIfStateGroup06Or38_10202af0.h"
#include "YkWndPartyList_OnDrawPrimitive_10202410.h"
#include "YmMenuShape_Draw_1011fb60.h"
#include "config_get_value_10193850.h"
#include "draw_mp_bar_101cb1b0.h"
#include "party_list_draw_pet_line_10202960.h"

/* not converted yet: draw_string_right */
#ifdef XI_JUDGE32
#include "draw_string_right_101c9b50.h"
#ifdef XI_STACK
#define draw_string_right(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a22, a23, a24, a25, a26, a27, a28, a29, a30, a31, a32, a33, a34, a35, a36) ((uintptr_t)(uint32_t)(draw_string_right)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)(a20), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a22), (uint32_t)(uintptr_t)(a23), (uint32_t)(uintptr_t)(a24), (a25), (uint32_t)(uintptr_t)(a26), (a27), (a28), (a29), (uint32_t *)(uintptr_t)(a30), (uint32_t *)(uintptr_t)(a31), (uint32_t *)(uintptr_t)(a32), (uint32_t *)(uintptr_t)(a33), (uint32_t *)(uintptr_t)(a34), (uint32_t *)(uintptr_t)(a35), (uint32_t *)(uintptr_t)(a36)))
#else
#define draw_string_right(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a22, a23, a24, a25, a26, a27, a28, a29, a30, a31, a32, a33, a34, a35, a36) ((uintptr_t)(uint32_t)(draw_string_right)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)(a20), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a22), (uint32_t)(uintptr_t)(a23), (uint32_t)(uintptr_t)(a24), (a25), (uint32_t)(uintptr_t)(a26), (a27), (a28), (a29), (uint32_t *)(uintptr_t)(a30), (uint32_t *)(uintptr_t)(a31), (uint32_t *)(uintptr_t)(a32), (uint32_t *)(uintptr_t)(a33), (uint32_t *)(uintptr_t)(a34), (uint32_t *)(uintptr_t)(a35), (uint32_t *)(uintptr_t)(a36)))
#endif
#else
extern uintptr_t draw_string_right(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, float, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define draw_string_right(sp, ...) (draw_string_right)(__VA_ARGS__)
#endif
/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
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
uint32_t YkPartyListBaseSubA_OnDrawPrimitive(uint32_t pnx_entry, uintptr_t self, uintptr_t in_df, uint32_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_78 (*(uint32_t *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(uint32_t *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10138020_v127 *)(uintptr_t)(xi_my + (-24)))
#define l_10 (*(struct o_n22491 *)(uintptr_t)(xi_my + (-16)))
#define l_a (*(uint16_t *)(uintptr_t)(xi_my + (-10)))
#define l_8 (*(struct o_n23250 *)(uintptr_t)(xi_my + (-8)))
#define l_2 (*(uint16_t *)(uintptr_t)(xi_my + (-2)))
#else
    uint32_t l_78;
    struct o_10005a40_v6146 l_74;
    struct o_10005a40_v6732 l_70;
    struct o_100013c0_t3 l_6c;
    struct o_100013c0_t3 l_68;
    struct o_100013c0_t3 l_64;
    struct o_100013c0_t3 l_60;
    struct o_10005a40_v6732 l_5c;
    struct o_10005a40_v6732 l_58;
    struct o_100013c0_t3 l_54;
    uint32_t l_50;
    struct o_10005a40_v6146 l_4c;
    struct o_10005a40_v6146 l_48;
    struct o_10005a40_v6146 l_44;
    struct o_100013c0_t3 l_40;
    struct o_10005a40_v6146 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6146 l_30;
    struct o_10005a40_v6146 l_2c;
    struct o_10005a40_v6146 l_28;
    struct o_10005a40_v6146 l_24;
    struct o_10005a40_v6146 l_20;
    struct o_10005a40_v6146 l_1c;
    struct o_10138020_v127 l_18;
    struct o_n22491 l_10;
    uint16_t l_a;
    struct o_n23250 l_8;
    uint16_t l_2;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d61;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_2c;
    uintptr_t loc_30;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uint32_t t12;
    void *t13;
    uintptr_t t14;
    uint32_t t15;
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
    uint32_t t26;
    uint32_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uint32_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uint32_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uint32_t t39;
    struct o_102041d0_v295 *t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uint32_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uint32_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uint32_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uint32_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uint32_t t58;
    uintptr_t t59;
    uint32_t t6;
    uintptr_t t60;
    uintptr_t t62;
    uintptr_t t63;
    uintptr_t t64;
    uintptr_t t65;
    uintptr_t t66;
    uintptr_t t67;
    uint32_t t68;
    uintptr_t t69;
    uintptr_t t7;
    struct o_10202380_2 *t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_esi = l_24.f_0;
            goto E_102041e6;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102042c5;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102042e7;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102042ec;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102042f1;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_10204325;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1020433b;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            goto E_10204378;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            goto E_10204382;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1020438b;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            goto E_102043c8;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            goto E_102043d2;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            goto E_1020440b;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            goto E_10204413;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            goto E_1020444b;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            goto E_102044a4;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            goto E_102044b0;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            goto E_102044b4;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            goto E_102044c3;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            goto E_102044cb;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            goto E_102044cd;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            goto E_102044d5;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            goto E_102044d9;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            goto E_102044f6;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            goto E_10204501;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            goto E_10204509;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            goto E_1020450d;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            goto E_10204516;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            goto E_1020451f;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            goto E_10204523;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            goto E_10204527;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            goto E_1020452b;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            goto E_10204531;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            goto E_10204535;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            goto E_1020453e;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            goto E_10204540;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            goto E_10204543;
        case 38:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            goto E_10204568;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10204573;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1020457a;
        case 41:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_10204589;
        case 42:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            goto E_10204591;
        case 43:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            goto E_10204595;
        default:
            break;
    }
    l_1c.f_0 = in_ebx;
    l_20.f_0 = in_ebp;
    l_24.f_0 = in_esi;
    l_28.f_0 = in_edi;
    if (((struct o_102041d0_1 *)self)->f_40 == 0u)
    {
        eax = (in_eax & 0xffffff00u) | ((struct o_102041d0_1 *)self)->f_40;
        goto L_102042c5;
    }
E_102041e6:;
    l_2c.f_0 = 1u;
    l_30.f_0 = 1u;
    l_34.f_0 = 1u;
    l_38.f_0 = (uintptr_t)(&l_10);
    t1 = (uintptr_t)((struct o_102041d0_1 *)self)->f_8;
    l_10.f_0_2 = (uint16_t)0u;
    ((struct o_n23248 *)((unsigned char *)&l_10.f_0_4 + 2))->f_0_2 = (uint16_t)0u;
    *((uint16_t *)&l_10.p_4) = (uint16_t)0u;
    l_a = (uint16_t)0u;
    *out_ebx = 0u;
    (XI_AT(-60) CTkMenuCtrlData_GetButtonLocate((struct o_10118900_0 *)t1, 1u, (uintptr_t)(&l_10), 1u, 1u, (*out_ebx), (*out_edi), (*out_edx), out_edx));
    l_2c.f_0 = self + 0x41u;
    l_30.f_0 = 0x64u;
    t2 = (uintptr_t)(&((struct o_n23248 *)((unsigned char *)&l_10.f_0_4 + 2))->f_0_4->p_7);
    l_34.f_0 = t2;
    t3 = (uint32_t)l_10.f_0_4 + 0x1au;
    l_38.f_0 = t3;
    *out_ebx = 0u;
    t4 = ((struct o_n23248 *)((unsigned char *)&l_10.f_0_4 + 2))->f_0_4;
    t5 = l_10.f_0_4;
    (XI_AT(-60) CTkTarget_fn_101cb090(t3, t2, 0x64u, self + 0x41u, (*out_eax), out_ecx, out_edx));
    l_3c.f_0 = self + 0x42u;
    l_40.f_0 = 0x64u;
    l_44.f_0 = (uintptr_t)(&t4->p_11);
    l_48.f_0 = (uint32_t)((uint32_t)t5 + 0x31u);
    *out_ebx = 0u;
    *out_eax = (uint32_t)t5 + 0x31u;
    *out_edx = (uintptr_t)(&t4->p_11);
    t6 = (uint32_t)(XI_AT(-76) draw_mp_bar((uint32_t)t5 + 0x31u, (uintptr_t)(&t4->p_11), 0x64u, self + 0x42u, (uint32_t)(*out_eax), out_ecx, out_edx));
    t7 = (*out_edx);
    l_2c.f_0 = 0x80808080u;
    t8 = ((struct o_102041d0_1 *)self)->f_48;
    l_30.f_0 = (uintptr_t)t8;
    l_34.f_0 = (uintptr_t)t4;
    l_38.f_0 = t5;
    *out_ecx = self;
    ((XI_AT(-60) YkPartyListBaseSubA_wraps_DrawTruncated(t5, (uintptr_t)t4, (uintptr_t)t8, (void *)(uintptr_t)0x80808080u, 0u, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t9 = (*out_ecx);
    t10 = (uint32_t)((int16_t)((struct o_102041d0_1 *)self)->f_46);
    l_2c.f_0 = t10;
    l_30.f_0 = (uintptr_t)(&g_10352ff0);
    l_34.f_0 = (uintptr_t)(&l_18);
    *out_ebx = 0u;
    {
        l_2c.f_0 = t10;
        l_28.f_0 = in_edi;
        l_24.f_0 = in_esi;
        pnx_callee_eax = (uint32_t)(*out_eax);
        ((uint32_t)fn_10312031(-56, 0x0u, (*out_ecx), (uintptr_t)(&l_18), (uintptr_t)(&g_10352ff0), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_18), (uintptr_t)(&g_10352ff0)));
    }
    l_38.f_0 = 0x3f800000u;
    l_3c.f_0 = 0x3f800000u;
    l_40.f_0 = 0u;
    l_44.f_0 = 0x80808080u;
    l_48.f_0 = (uintptr_t)(&l_18);
    l_4c.f_0 = (uintptr_t)(&t4->p_a);
    l_50 = (uint32_t)((uint32_t)t5 + 0x62u);
    *out_eax = (uint32_t)t5 + 0x62u;
    {
        l_40.f_0 = 0u;
        t11 = ((uint32_t)draw_string_right(-84, 0x0u, (uintptr_t)(&l_18), 0x3f800000u, (uintptr_t)(&l_18), 0u, 0u, in_df, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (uint32_t)t5 + 0x62u, (uintptr_t)(&t4->p_a), 0x80808080u, xi_as_f32(0x3f800000u), 0x3f800000u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t12 = (uint32_t)((int16_t)((struct o_102041d0_1 *)self)->f_44);
    l_54.f_0 = t12;
    l_58.f_0 = (uintptr_t)(&g_10352ff0);
    l_5c.f_0 = (uintptr_t)(&l_18);
    *out_ebx = 0u;
    *out_ecx = t12;
    *out_edx = (uintptr_t)(&l_18);
    {
        l_54.f_0 = t12;
        l_50 = l_50;
        l_4c.f_0 = l_4c.f_0;
        pnx_callee_eax = (*out_eax);
        ((uint32_t)fn_10312031(-96, 0x0u, (*out_ecx), (uintptr_t)(&l_18), (uintptr_t)(&g_10352ff0), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_18), (uintptr_t)(&g_10352ff0)));
    }
    t13 = ((void *)(*out_ecx));
    t14 = (*out_edx);
    l_60.f_0 = 0x3f800000u;
    l_64.f_0 = 0x3f800000u;
    l_68.f_0 = 0u;
    l_6c.f_0 = 0x80808080u;
    l_70.f_0 = (uintptr_t)(&l_18);
    l_74.f_0 = (uintptr_t)(((unsigned char *)&t4->f_0 + 1));
    l_78 = (uint32_t)((uint32_t)t5 + 0x58u);
    *out_eax = (uintptr_t)(&l_18);
    *out_edx = t14;
    {
        l_68.f_0 = 0u;
        t15 = ((uint32_t)draw_string_right(-124, 0x0u, (uintptr_t)t13, 0x3f800000u, (uintptr_t)(&l_18), 0u, 0u, in_df, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (uint32_t)t5 + 0x58u, (uintptr_t)(((unsigned char *)&t4->f_0 + 1)), 0x80808080u, xi_as_f32(0x3f800000u), 0x3f800000u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t16 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t16;
    return t15;
L_102042c5:;
E_102042c5:;
    t17 = ((struct o_10663b52 *)&g_10663ad8.p_7a)->a_0[0].f_0;
    l_8.f_0_2 = (uint16_t)0u;
    ((struct o_n23249 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_2 = (uint16_t)0u;
    *((uint16_t *)&l_8.p_4) = (uint16_t)0u;
    l_2 = (uint16_t)0u;
    if (((uint8_t)t17) == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | t17;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffffff00u) | t17;
    E_102042e7:;
        edx = in_edx;
        ebp = 1u;
        edi = (uintptr_t)(((struct o_10663b52 *)&g_10663ad8.p_7a));
    L_102042ec:;
    E_102042ec:;
        if (((int32_t)ebp) > 6)
        {
            goto L_10204325;
        }
    E_102042f1:;
        l_2c.f_0 = 1u;
        l_30.f_0 = 1u;
        l_34.f_0 = ebp;
        l_38.f_0 = (uintptr_t)(&l_8);
        *out_ebx = 0u;
        *out_edi = edi;
        (XI_AT(-60) CTkMenuCtrlData_GetButtonLocate((struct o_10118900_0 *)((struct o_102041d0_1 *)self)->f_8, 1u, (uintptr_t)(&l_8), ebp, 1u, (*out_ebx), (*out_edi), (*out_edx), out_edx));
        l_2c.f_0 = edi - 0x7au;
        t18 = ((struct o_n23249 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_4;
        l_30.f_0 = t18;
        t19 = l_8.f_0_4;
        l_34.f_0 = t19;
        *out_ebx = 0u;
        *out_eax = t18;
        *out_edx = edi - 0x7au;
        {
            pnx_callee_eax = (*out_eax);
            t20 = ((XI_AT(-56) YkPartyListBaseSubA_OnDrawPrimitive_step_GetStateColor(0u, self, t19, t18, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_esi), edi - 0x7au, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t21 = (*out_edx);
        if (((struct o_102041d0_v427 *)edi)[1].f_0 != 0u)
        {
            eax = ((uint32_t)t20 & 0xffffff00u) | ((struct o_102041d0_v427 *)edi)[1].f_0;
            edx = t21;
            ebp = (uint32_t)ebp + 1u;
            edi = edi + 0x7cu;
            goto L_102042ec;
        }
        eax = ((uint32_t)t20 & 0xffffff00u) | ((struct o_102041d0_v427 *)edi)[1].f_0;
    }
L_10204325:;
E_10204325:;
    l_2c.f_0 = (uintptr_t)(&l_8);
    *out_edx = (uintptr_t)(&l_8);
    t22 = (XI_AT(-48) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)((struct o_102041d0_1 *)self)->f_8, (*out_edi), (*out_esi), (uintptr_t)(&l_8), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx));
    t23 = (*out_edx);
    if ((*((uint8_t *)&g_10664390.p_16)) == 0u)
    {
        eax = ((uint32_t)t22 & 0xffffff00u) | (*((uint8_t *)&g_10664390.p_16));
        edx = t23;
    }
    else
    {
    E_1020433b:;
        l_2c.f_0 = 0u;
        l_30.f_0 = 0u;
        l_34.f_0 = 0x80808080u;
        t24 = ((uint32_t)((int16_t)((struct o_n23249 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_2)) - ((uint32_t)(((int32_t)((((uint32_t)((int16_t)((struct o_102041d0_1 *)self)->f_4c->f_26)) - ((uint32_t)((int16_t)((struct o_102041d0_1 *)self)->f_4c->f_24))) - ((uint32_t)(((int32_t)(((uint32_t)((int16_t)((struct o_102041d0_1 *)self)->f_4c->f_26)) - ((uint32_t)((int16_t)((struct o_102041d0_1 *)self)->f_4c->f_24)))) >> 0x1fu)))) >> 1u));
        l_38.f_0 = t24;
        t25 = ((uint32_t)((int16_t)l_8.f_0_2)) - ((uint32_t)(((int32_t)((((uint32_t)((int16_t)((struct o_102041d0_1 *)self)->f_4c->f_22)) - ((uint32_t)((int16_t)((struct o_102041d0_1 *)self)->f_4c->f_20))) - ((uint32_t)(((int32_t)(((uint32_t)((int16_t)((struct o_102041d0_1 *)self)->f_4c->f_22)) - ((uint32_t)((int16_t)((struct o_102041d0_1 *)self)->f_4c->f_20)))) >> 0x1fu)))) >> 1u));
        l_3c.f_0 = t25;
        *out_eax = (uint32_t)(((int32_t)((((uint32_t)((int16_t)((struct o_102041d0_1 *)self)->f_4c->f_22)) - ((uint32_t)((int16_t)((struct o_102041d0_1 *)self)->f_4c->f_20))) - ((uint32_t)(((int32_t)(((uint32_t)((int16_t)((struct o_102041d0_1 *)self)->f_4c->f_22)) - ((uint32_t)((int16_t)((struct o_102041d0_1 *)self)->f_4c->f_20)))) >> 0x1fu)))) >> 1u);
        *out_edx = t25;
        t26 = ((struct o_102041d0_1 *)self)->f_4c->f_22;
        t27 = ((struct o_102041d0_1 *)self)->f_4c->f_20;
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            t28 = (XI_AT(-64) YmMenuShape_Draw(0u, (uintptr_t)((struct o_102041d0_1 *)self)->f_4c, 0u, t25, t24, 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t29 = (*out_edx);
        eax = t28;
        edx = t29;
    }
E_10204378:;
    if (g_10578214 != 0)
    {
        ecx = g_10578214;
    E_10204382:;
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            t30 = (CTkLoot_HaveData(&pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
        }
        if (((uint8_t)t30) != 0u)
        {
        E_1020438b:;
            l_2c.f_0 = 0u;
            l_30.f_0 = 0u;
            l_34.f_0 = 0x80808080u;
            t31 = ((uint32_t)((int16_t)((struct o_n23249 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_2)) - ((uint32_t)(((int32_t)((((uint32_t)((int16_t)((struct o_102041d0_1 *)self)->f_50->f_26)) - ((uint32_t)((int16_t)((struct o_102041d0_1 *)self)->f_50->f_24))) - ((uint32_t)(((int32_t)(((uint32_t)((int16_t)((struct o_102041d0_1 *)self)->f_50->f_26)) - ((uint32_t)((int16_t)((struct o_102041d0_1 *)self)->f_50->f_24)))) >> 0x1fu)))) >> 1u));
            l_38.f_0 = t31;
            t32 = ((uint32_t)((int16_t)l_8.f_0_2)) + ((uint32_t)(((int32_t)((((uint32_t)((int16_t)((struct o_102041d0_1 *)self)->f_50->f_22)) - ((uint32_t)((int16_t)((struct o_102041d0_1 *)self)->f_50->f_20))) - ((uint32_t)(((int32_t)(((uint32_t)((int16_t)((struct o_102041d0_1 *)self)->f_50->f_22)) - ((uint32_t)((int16_t)((struct o_102041d0_1 *)self)->f_50->f_20)))) >> 0x1fu)))) >> 1u));
            l_3c.f_0 = t32;
            {
                pnx_callee_eax = (*out_eax);
                (XI_AT(-64) YmMenuShape_Draw(0u, (uintptr_t)((struct o_102041d0_1 *)self)->f_50, 0u, t32, t31, 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
        }
    }
E_102043c8:;
    if ((*(uintptr_t *)((unsigned char *)g_10578484 + XI_BY(0x74, 0xe8))) == 0)
    {
        eax = g_10578484;
    }
    else
    {
    E_102043d2:;
        l_2c.f_0 = 0u;
        l_30.f_0 = 0u;
        l_34.f_0 = 0x80808080u;
        t33 = ((uint32_t)((int16_t)((struct o_n23249 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_2)) - ((uint32_t)(((int32_t)((((uint32_t)((int16_t)((struct o_102041d0_1 *)self)->f_54->f_26)) - ((uint32_t)((int16_t)((struct o_102041d0_1 *)self)->f_54->f_24))) - ((uint32_t)(((int32_t)(((uint32_t)((int16_t)((struct o_102041d0_1 *)self)->f_54->f_26)) - ((uint32_t)((int16_t)((struct o_102041d0_1 *)self)->f_54->f_24)))) >> 0x1fu)))) >> 1u));
        l_38.f_0 = t33;
        t34 = (((uint32_t)((int16_t)(*((uint16_t *)&l_8.p_4)))) + (((uint32_t)((int16_t)((struct o_102041d0_1 *)self)->f_54->f_20)) * 2u)) - (((uint32_t)((int16_t)((struct o_102041d0_1 *)self)->f_54->f_22)) * 2u);
        l_3c.f_0 = t34;
        *out_eax = (uint32_t)((int16_t)(*((uint16_t *)&l_8.p_4)));
        t35 = *((uint16_t *)&l_8.p_4);
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            t36 = (XI_AT(-64) YmMenuShape_Draw(0u, (uintptr_t)((struct o_102041d0_1 *)self)->f_54, 0u, t34, t33, 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        eax = t36;
    }
E_1020440b:;
    if (g_10663490 != 0u)
    {
    E_10204413:;
        l_2c.f_0 = 0u;
        l_30.f_0 = 0u;
        l_34.f_0 = 0x80808080u;
        t37 = ((uint32_t)((int16_t)((struct o_n23249 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_2)) - ((uint32_t)(((int32_t)((((uint32_t)((int16_t)((struct o_102041d0_1 *)self)->f_58->f_26)) - ((uint32_t)((int16_t)((struct o_102041d0_1 *)self)->f_58->f_24))) - ((uint32_t)(((int32_t)(((uint32_t)((int16_t)((struct o_102041d0_1 *)self)->f_58->f_26)) - ((uint32_t)((int16_t)((struct o_102041d0_1 *)self)->f_58->f_24)))) >> 0x1fu)))) >> 1u));
        l_38.f_0 = t37;
        t38 = (((uint32_t)((int16_t)(*((uint16_t *)&l_8.p_4)))) + ((uint32_t)((int16_t)((struct o_102041d0_1 *)self)->f_58->f_20))) - ((uint32_t)((int16_t)((struct o_102041d0_1 *)self)->f_58->f_22));
        l_3c.f_0 = t38;
        *out_eax = (uint32_t)((int16_t)(*((uint16_t *)&l_8.p_4)));
        t39 = *((uint16_t *)&l_8.p_4);
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            t40 = (XI_AT(-64) YmMenuShape_Draw(0u, (uintptr_t)((struct o_102041d0_1 *)self)->f_58, 0u, t38, t37, 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        eax = t40;
    }
E_1020444b:;
    t41 = ((struct o_n23249 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_4 - 6u;
    l_2c.f_0 = t41;
    t42 = (uint32_t)l_8.f_0_4 - 0x1cu;
    l_30.f_0 = t42;
    (XI_AT(-52) YkWndPartyList_OnDrawPrimitive(t42, t41, eax, out_ecx, out_edx));
    t43 = (uint32_t)((int16_t)((struct o_102041d0_1 *)self)->f_3c);
    l_10.f_0_4 = t43;
    l_2c.f_0 = 0xb4u;
    t44 = ((struct o_102041d0_1 *)self)->f_3e;
    t45 = g_10621940;
    t46 = g_1062193c;
    t47 = ((struct o_1012bd10_v218 *)g_1062193c)->f_44_2;
    l_18.f_0_2 = (uint16_t)((uint16_t)t44);
    *out_ecx = t45;
    {
        pnx_callee_eax = ((uint32_t)t43 & 0xffff0000u) | t44;
        t48 = (config_get_value(0xb4u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t49 = (*out_ecx);
    if (g_10621940 == 0)
    {
        edi = (uint32_t)((int16_t)t47);
        goto L_102044d5;
    }
    eax = g_10621940;
    ecx = ((uint32_t)t49 & 0xffffff00u) | (t48 == 2u);
    ebx = (uint32_t)t45 + 0x40u;
    edi = (uint32_t)((int16_t)t47);
E_102044a4:;
    if (((struct o_102041d0_v600 *)eax)->f_8 == 0)
    {
        goto L_102044d5;
    }
E_102044b0:;
    if (((uint8_t)ecx) == 0u)
    {
    E_102044c3:;
        if (((int32_t)edi) < ((int16_t)((struct o_1004e8d0_v10344 *)ebx)->f_4))
        {
            eax = (uint32_t)((int16_t)((struct o_1004e8d0_v10344 *)ebx)->f_4);
        E_102044cb:;
            edi = eax;
        }
    E_102044cd:;
        ebx = l_18.f_0_4;
        ebp = 0u;
    }
    else
    {
    E_102044b4:;
        ebp = ((uint32_t)((int16_t)((struct o_100aec70_v15 *)ebx)->f_4)) - ((uint32_t)((int16_t)((struct o_100aec70_v15 *)ebx)->f_0));
        ebx = l_18.f_0_4;
    }
L_102044d9:;
E_102044d9:;
    t50 = ((uint32_t)((int16_t)l_8.f_0_2)) - 8u;
    if (((int32_t)((uint32_t)t50 - ((uint32_t)ebp + (uint32_t)edi))) <= ((int32_t)((((uint32_t)((int16_t)(*((uint16_t *)&l_8.p_4)))) - ((uint32_t)((int16_t)l_8.f_0_2))) - 8u)))
    {
        eax = (((uint32_t)((int16_t)(*((uint16_t *)&l_8.p_4)))) - ((uint32_t)((int16_t)l_8.f_0_2))) - 8u;
        ecx = t50;
        edx = (uint32_t)ebp + (uint32_t)edi;
    E_10204501:;
        if (((int32_t)((uint32_t)ecx - (uint32_t)edi)) <= ((int32_t)eax))
        {
        E_1020451f:;
            if (((int32_t)ecx) > ((int32_t)edi))
            {
            E_10204527:;
                if (((int32_t)ecx) >= ((int32_t)edx))
                {
                E_10204531:;
                    edi = (uint32_t)edx - (uint32_t)eax;
                    edx = (uint32_t)edx - (uint32_t)eax;
                }
                else
                {
                E_1020452b:;
                    edi = (uint32_t)ecx - (uint32_t)eax;
                }
            }
            else
            {
            E_10204523:;
                edi = (uint32_t)edi - (uint32_t)eax;
            }
        E_10204535:;
            if (((int16_t)((struct o_102041d0_1 *)self)->f_3c) < ((int16_t)ebx))
            {
                eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_102041d0_1 *)self)->f_3c;
            }
            else
            {
            E_1020453e:;
                eax = ebx;
            }
        E_10204540:;
            ebp = (uint32_t)((int16_t)eax);
        }
        else
        {
        E_10204509:;
            if (((int32_t)ecx) >= ((int32_t)edx))
            {
            E_10204516:;
                ebp = (uint32_t)((int16_t)ebx);
                edi = (uint32_t)edx - (uint32_t)eax;
                edx = (uint32_t)edx - (uint32_t)eax;
            }
            else
            {
            E_1020450d:;
                ebp = (uint32_t)((int16_t)ebx);
                edi = (uint32_t)ecx - (uint32_t)eax;
            }
        }
    }
    else
    {
        eax = (((uint32_t)((int16_t)(*((uint16_t *)&l_8.p_4)))) - ((uint32_t)((int16_t)l_8.f_0_2))) - 8u;
        ecx = t50;
        edx = (uint32_t)ebp + (uint32_t)edi;
    E_102044f6:;
        ebp = (uint32_t)((int16_t)l_2);
        edi = (uint32_t)ecx - (uint32_t)eax;
    }
E_10204543:;
    l_2c.f_0 = 0u;
    l_30.f_0 = 0u;
    l_34.f_0 = 8u;
    t51 = ((struct o_102041d0_1 *)self)->f_3c;
    ((struct o_102041d0_1 *)self)->f_5c = (uint16_t)((uint16_t)edi);
    ((struct o_102041d0_1 *)self)->f_5e = (uint16_t)((uint16_t)t51);
    *out_ebx = ebx;
    *out_eax = eax;
    *out_edx = ((uint32_t)edx & 0xffff0000u) | t51;
    t52 = (XI_AT(-56) CTkMenuMng_CTkMenuMng_IsAreaWindow((void *)(&g_10621838), 8u, 0u, 0u, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t53 = (*out_edx);
    if (((uint8_t)t52) != 0u)
    {
        eax = t52;
        edx = t53;
        goto L_10204591;
    }
    eax = t52;
    edx = t53;
    ebp = (uint32_t)ebp - 0x17u;
E_10204568:;
    l_2c.f_0 = ebp;
    l_30.f_0 = edi;
    *out_edx = edx;
    t54 = (XI_AT(-52) party_list_draw_pet_line((struct o_10202960_0 *)self, ebp, eax, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), in_fswx, in_of, in_pf, in_sf, in_zf, edi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx));
    t55 = (*out_edx);
    if (((uint8_t)t54) == 0u)
    {
        eax = t54;
        edx = t55;
    }
    else
    {
        eax = t54;
        edx = t55;
    E_10204573:;
        ((struct o_102041d0_1 *)self)->f_5e = (uint16_t)((uint16_t)ebp);
        ebp = (uint32_t)ebp - 0x10u;
    }
E_1020457a:;
    l_2c.f_0 = ebp;
    l_30.f_0 = edi;
    *out_edx = edx;
    t56 = (XI_AT(-52) YkPartyListBaseSubA_OnDrawPrimitive_step_menu_raid2_call_helper_for_CTkBattleMode_CheckEnableAction((struct o_10202a40_0 *)self, ebp, eax, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), in_fswx, in_of, in_pf, in_sf, in_zf, edi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx));
    t57 = (*out_edx);
    if (((uint8_t)t56) == 0u)
    {
        eax = t56;
        edx = t57;
        goto L_10204591;
    }
    eax = t56;
    edx = t57;
E_10204589:;
    l_2c.f_0 = ebp;
    ((struct o_102041d0_1 *)self)->f_5e = (uint16_t)((uint16_t)ebp);
    l_30.f_0 = edi;
    loc_2c = ebp;
    loc_30 = edi;
L_10204595:;
E_10204595:;
    l_34.f_0 = 0u;
    *out_edi = edi;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t58 = (XI_AT(-56) YkPartyListBaseSubA_do_GetTargetCharID(0u, self, 0u, loc_30, loc_2c, in_df, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_ebx), (*out_edi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t59 = (*out_ecx);
    t60 = (uint32_t)(((int32_t)(((uint32_t)((int16_t)((*((uint16_t *)((unsigned char *)&g_10621838.a_7c[1] + 2))) - (*((uint16_t *)((unsigned char *)&g_10621838.a_7c[0] + 2)))))) - ((uint32_t)(((int32_t)((uint32_t)((int16_t)((*((uint16_t *)((unsigned char *)&g_10621838.a_7c[1] + 2))) - (*((uint16_t *)((unsigned char *)&g_10621838.a_7c[0] + 2))))))) >> 0x1fu)))) >> 1u);
    l_10.f_0_4 = t60;
    d61 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)g_1033b10c) * ((double)((int32_t)t60))) + ((double)((int32_t)t60)));
    xi_fpush(pnx_st, pnx_top, d61);
    t62 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    l_2c.f_0 = t62;
    t63 = (uint32_t)(((int32_t)(((uint32_t)((int16_t)((uint32_t)((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4 - (uint32_t)((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4))) - ((uint32_t)(((int32_t)((uint32_t)((int16_t)((uint32_t)((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4 - (uint32_t)((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4)))) >> 0x1fu)))) >> 1u);
    l_10.f_0_4 = t63;
    *out_edx = (uint32_t)(((int32_t)((uint32_t)((int16_t)((uint32_t)((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4 - (uint32_t)((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4)))) >> 0x1fu);
    t64 = ((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4;
    t65 = ((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4;
    xi_fpush(pnx_st, pnx_top, (double)((int32_t)t63));
    t66 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t67 = (*out_edx);
    l_30.f_0 = t66;
    *out_edx = t67;
    t68 = (XI_AT(-52) YkWindows_DrawLabelIfStateGroup06Or38(0u, (struct o_10202af0_1 *)self, t66, l_2c.f_0, t66, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_ebx), (struct o_10202af0_1 *)(*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t69 = (*out_edx);
    *out_ebx = l_1c.f_0;
    *out_esi = l_24.f_0;
    *out_edi = l_28.f_0;
    *out_ebp = l_20.f_0;
    *out_edx = t69;
    return t68;
L_102044d5:;
E_102044d5:;
    ebx = l_10.f_0_4;
    ebp = 0u;
    goto L_102044d9;
L_10204591:;
E_10204591:;
    l_2c.f_0 = 0xffffffffu;
    l_30.f_0 = 0xffffffffu;
    loc_2c = 0xffffffffu;
    loc_30 = 0xffffffffu;
    goto L_10204595;
    return 0u;
}

#undef draw_string_right
#undef free_ftol_10311c6c
#undef fn_10312031
#undef l_10
#undef l_18
#undef l_1c
#undef l_2
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_40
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
#undef l_6c
#undef l_70
#undef l_74
#undef l_78
#undef l_8
#undef l_a

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkPartyListBaseSubA_OnDrawPrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28) (XI_SP(a18) YkPartyListBaseSubA_OnDrawPrimitive(((a0) == 0x102041e6u ? 1u : (a0) == 0x102042c5u ? 2u : (a0) == 0x102042e7u ? 3u : (a0) == 0x102042ecu ? 4u : (a0) == 0x102042f1u ? 5u : (a0) == 0x10204325u ? 6u : (a0) == 0x1020433bu ? 7u : (a0) == 0x10204378u ? 8u : (a0) == 0x10204382u ? 9u : (a0) == 0x1020438bu ? 10u : (a0) == 0x102043c8u ? 11u : (a0) == 0x102043d2u ? 12u : (a0) == 0x1020440bu ? 13u : (a0) == 0x10204413u ? 14u : (a0) == 0x1020444bu ? 15u : (a0) == 0x102044a4u ? 16u : (a0) == 0x102044b0u ? 17u : (a0) == 0x102044b4u ? 18u : (a0) == 0x102044c3u ? 19u : (a0) == 0x102044cbu ? 20u : (a0) == 0x102044cdu ? 21u : (a0) == 0x102044d5u ? 22u : (a0) == 0x102044d9u ? 23u : (a0) == 0x102044f6u ? 24u : (a0) == 0x10204501u ? 25u : (a0) == 0x10204509u ? 26u : (a0) == 0x1020450du ? 27u : (a0) == 0x10204516u ? 28u : (a0) == 0x1020451fu ? 29u : (a0) == 0x10204523u ? 30u : (a0) == 0x10204527u ? 31u : (a0) == 0x1020452bu ? 32u : (a0) == 0x10204531u ? 33u : (a0) == 0x10204535u ? 34u : (a0) == 0x1020453eu ? 35u : (a0) == 0x10204540u ? 36u : (a0) == 0x10204543u ? 37u : (a0) == 0x10204568u ? 38u : (a0) == 0x10204573u ? 39u : (a0) == 0x1020457au ? 40u : (a0) == 0x10204589u ? 41u : (a0) == 0x10204591u ? 42u : (a0) == 0x10204595u ? 43u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a16), (uintptr_t)(uintptr_t)(a17), (a19), (a20), (a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26), (uintptr_t *)(uintptr_t)(a27), (uintptr_t *)(uintptr_t)(a28)))
