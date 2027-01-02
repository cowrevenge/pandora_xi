/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10228440 */
#define XI_TYPED
#include "MenuPanels_DrawTargetEntryIcons_10228440.h"
#include "CTkInputCtrl_CTkInputCtrl_get_ptr_isJustMove_10159370.h"
#include "CTkInputCtrl_fn_10157cb0_10157cb0.h"
#include "CTkInputCtrl_fn_101593c0_101593c0.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "CTkMenuMng_CTkMenuMng_call_helper_for_OpenDrawMenu_1015f960.h"
#include "KaListBox_KaListBox_get_member_for_MenuPanels_DrawTargetEntryIcons_10227920.h"
#include "KaMenuBuff_LBoxOnDrawCalc_get_member_helper_10227110.h"
#include "KaMenuBuff_fn_10193890_10193890.h"
#include "MenuPanels_DrawTargetEntryIcons_get_member_helper_10227130.h"
#include "MenuPanels_DrawTargetEntryIcons_inner_step_10228280.h"
#include "MenuPanels_DrawTargetEntryIcons_inner_step_a_10098f90.h"
#include "MenuPanels_DrawTargetEntryIcons_inner_step_b_10098f70.h"
#include "MenuPanels_get_buff_icon_texture_10228910.h"
#include "MenuPanels_wraps_dtor_102288e0.h"
#include "YkPartyListBase_GetMemberName_10202c90.h"
#include "YkPartyListBase_fn_10203540_10203540.h"
#include "YkWndParty_OnKeyDown_10202cc0.h"
#include "config_get_value_10193850.h"
#include "draw_string_101c9780.h"
#include "status_icon_draw_10026ad0.h"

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
uintptr_t MenuPanels_DrawTargetEntryIcons(uint32_t pnx_entry, uintptr_t self, uint32_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_68 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(uint32_t *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(float *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(float *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(uintptr_t *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_n22976 **)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(float *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_1009e090_v120 *)(uintptr_t)(xi_my + (-16)))
#define l_8 (*(uint16_t *)(uintptr_t)(xi_my + (-8)))
#define l_6 (*(uint16_t *)(uintptr_t)(xi_my + (-6)))
#define l_4 (*(uint16_t *)(uintptr_t)(xi_my + (-4)))
#define l_2 (*(uint16_t *)(uintptr_t)(xi_my + (-2)))
#else
    struct o_10005a40_v6732 l_68;
    struct o_10005a40_v6732 l_64;
    struct o_10005a40_v6732 l_60;
    struct o_10005a40_v6732 l_5c;
    struct o_10005a40_v6732 l_58;
    struct o_10005a40_v6732 l_54;
    struct o_10005a40_v6146 l_50;
    struct o_10005a40_v6146 l_4c;
    uint32_t l_48;
    struct o_10005a40_v6732 l_44;
    struct o_10005a40_v6732 l_40;
    struct o_10005a40_v6146 l_3c;
    struct o_10005a40_v6146 l_38;
    struct o_10005a40_v6146 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_100013c0_t3 l_2c;
    float l_28;
    float l_24;
    uintptr_t l_20;
    struct o_n22976 *l_1c;
    float l_18;
    struct o_10005a40_v6146 l_14;
    struct o_1009e090_v120 l_10;
    uint16_t l_8;
    uint16_t l_6;
    uint16_t l_4;
    uint16_t l_2;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d43;
    double d47;
    double d48;
    double d52;
    double d62;
    double d66;
    double d87;
    double d89;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uintptr_t loc_14;
    uintptr_t loc_20;
    uintptr_t loc_24;
    uintptr_t loc_28;
    double loc_28_f;
    uintptr_t loc_30;
    uintptr_t loc_34;
    uintptr_t loc_38;
    uintptr_t loc_3c;
    uintptr_t loc_c;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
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
    uintptr_t t26;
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
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t49;
    uintptr_t t5;
    uint32_t t50;
    uintptr_t t51;
    uintptr_t t53;
    uintptr_t t54;
    uint32_t t55;
    uint32_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uint32_t t61;
    uintptr_t t63;
    uintptr_t t64;
    uintptr_t t65;
    uintptr_t t67;
    uintptr_t t68;
    uintptr_t t69;
    uint32_t t7;
    uintptr_t t70;
    uintptr_t t71;
    uintptr_t t72;
    uintptr_t t73;
    uintptr_t t74;
    uintptr_t t75;
    uintptr_t t76;
    uintptr_t t77;
    uintptr_t t78;
    uintptr_t t79;
    uintptr_t t8;
    uintptr_t t80;
    uint32_t t81;
    uintptr_t t82;
    uint32_t t83;
    uintptr_t t84;
    uintptr_t t85;
    uintptr_t t86;
    uintptr_t t88;
    uintptr_t t9;
    uintptr_t t90;
    uintptr_t t91;
    double x0;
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
            in_edi = l_3c.f_0;
            in_esi = l_38.f_0;
            in_ebp = l_34.f_0;
            *out_ebp = l_34.f_0;
            *out_edi = l_3c.f_0;
            *out_esi = l_38.f_0;
            goto E_10228457;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_3c.f_0;
            in_esi = l_38.f_0;
            in_ebp = l_34.f_0;
            *out_ebp = l_34.f_0;
            *out_edi = l_3c.f_0;
            *out_esi = l_38.f_0;
            goto E_10228462;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1022847f;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            goto E_1022848d;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            loc_10 = l_10.f_0;
            loc_c = *(&l_10.f_4);
            goto E_1022849e;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            goto E_102284a9;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            loc_10 = l_10.f_0;
            loc_c = *(&l_10.f_4);
            goto E_102284ba;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            loc_10 = l_10.f_0;
            loc_c = *(&l_10.f_4);
            goto E_102284be;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            goto E_102284ce;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            goto E_102284d2;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            goto E_102284e2;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            loc_28 = *(uint32_t *)&l_28;
            loc_10 = l_10.f_0;
            loc_c = *(&l_10.f_4);
            goto E_102284e8;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            goto E_102284f3;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            goto E_102284f7;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            loc_10 = l_10.f_0;
            loc_c = *(&l_10.f_4);
            goto E_10228508;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            loc_10 = l_10.f_0;
            loc_c = *(&l_10.f_4);
            goto E_1022850c;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            goto E_1022851c;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            goto E_10228520;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            loc_10 = l_10.f_0;
            loc_c = *(&l_10.f_4);
            goto E_10228526;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            loc_10 = l_10.f_0;
            loc_c = *(&l_10.f_4);
            goto E_10228530;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            loc_28 = *(uint32_t *)&l_28;
            goto E_10228538;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            loc_28 = *(uint32_t *)&l_28;
            loc_10 = l_10.f_0;
            loc_c = *(&l_10.f_4);
            goto E_1022853c;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            loc_28 = *(uint32_t *)&l_28;
            loc_10 = l_10.f_0;
            loc_c = *(&l_10.f_4);
            goto E_10228544;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            loc_28 = *(uint32_t *)&l_28;
            loc_10 = l_10.f_0;
            loc_c = *(&l_10.f_4);
            goto E_1022855b;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            loc_28 = *(uint32_t *)&l_28;
            loc_10 = l_10.f_0;
            loc_c = *(&l_10.f_4);
            goto E_10228582;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            loc_28 = *(uint32_t *)&l_28;
            loc_10 = l_10.f_0;
            loc_c = *(&l_10.f_4);
            goto E_1022858a;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            loc_28 = *(uint32_t *)&l_28;
            loc_10 = l_10.f_0;
            loc_c = *(&l_10.f_4);
            goto E_10228594;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            goto E_1022859a;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            goto E_102285a0;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            goto E_102285ac;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            goto E_102285bc;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            goto E_102285c0;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            goto E_102285cc;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            loc_20 = l_20;
            loc_10 = l_10.f_0;
            loc_c = *(&l_10.f_4);
            goto E_102285d1;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            loc_20 = l_20;
            loc_10 = l_10.f_0;
            loc_c = *(&l_10.f_4);
            goto E_102285df;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102285e6;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102285ef;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102285f4;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10228605;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1022860b;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            loc_20 = l_20;
            loc_10 = l_10.f_0;
            loc_c = *(&l_10.f_4);
            goto E_1022860f;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            loc_20 = l_20;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = *(&l_10.f_4);
            goto E_10228627;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            loc_20 = l_20;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = *(&l_10.f_4);
            goto E_1022862c;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10228631;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1022863f;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10228645;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1022864e;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10228656;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1022865a;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1022865e;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            loc_20 = l_20;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = *(&l_10.f_4);
            goto E_10228661;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            loc_20 = l_20;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = *(&l_10.f_4);
            goto E_10228675;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            loc_24 = *(uint32_t *)&l_24;
            loc_20 = l_20;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = *(&l_10.f_4);
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1022869a;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1022869f;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_102286a3;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            loc_20 = l_20;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = *(&l_10.f_4);
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_102286b3;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            goto E_102286ca;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            loc_28_f = l_28;
            loc_14 = l_14.f_0;
            goto E_102286db;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            goto E_102286e5;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            goto E_102286ec;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            loc_28_f = l_28;
            loc_14 = l_14.f_0;
            goto E_102286f1;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            loc_28_f = l_28;
            loc_14 = l_14.f_0;
            goto E_10228713;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            goto E_1022871e;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            goto E_1022873c;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            goto E_10228747;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            goto E_10228754;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10228766;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1022878a;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10228799;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102287b0;
        case 71:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102287b2;
        case 72:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102287ba;
        case 73:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102287de;
        case 74:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            goto E_102287ee;
        case 75:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10228807;
        case 76:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10228818;
        case 77:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            goto E_1022881b;
        case 78:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            goto E_1022882f;
        case 79:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = *(uint32_t *)&l_24;
            loc_20 = l_20;
            loc_14 = l_14.f_0;
            goto E_10228848;
        case 80:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10228856;
        case 81:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1022885a;
        case 82:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10228873;
        case 83:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1022887a;
        case 84:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1022887f;
        case 85:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10228892;
        case 86:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1022889c;
        case 87:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102288a9;
        case 88:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_20 = l_20;
            loc_14 = l_14.f_0;
            goto E_102288b0;
        case 89:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_24 = *(uint32_t *)&l_24;
            loc_20 = l_20;
            loc_14 = l_14.f_0;
            goto E_102288ce;
        default:
            break;
    }
    l_30.f_0 = in_ebx;
    l_34.f_0 = in_ebp;
    l_38.f_0 = in_esi;
    l_3c.f_0 = in_edi;
    l_40.f_0 = 0xc2u;
    l_1c = (struct o_n22976 *)self;
    *out_ecx = self;
    *out_edx = in_edx;
    {
        pnx_callee_eax = in_eax;
        t1 = (config_get_value(0xc2u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_10228457:;
    if (eax == 0)
    {
        loc_30 = in_ebx;
        loc_34 = in_ebp;
        loc_38 = in_esi;
        loc_3c = in_edi;
    }
    else
    {
    E_10228462:;
        l_40.f_0 = 2u;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t4 = (KaMenuBuff_fn_10193890(2u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        }
        t5 = (*out_ecx);
        t6 = (*out_edx);
        eax = t4;
        ecx = t5;
        edx = t6;
        if (((struct o_10228440_1 *)self)->f_5 == (((uint8_t)eax) == 0u))
        {
            eax = ((uint32_t)eax & 0xffffff00u) | (((uint8_t)eax) == 0u);
            ebx = (uint32_t)in_ebx & 0xffffff00u;
        }
        else
        {
            eax = ((uint32_t)eax & 0xffffff00u) | (((uint8_t)eax) == 0u);
            ((struct o_10228440_1 *)self)->f_5 = (uint8_t)((uint8_t)((uint32_t)eax));
            ebx = ((uint32_t)in_ebx & 0xffffff00u) | 1u;
        }
    E_1022847f:;
        *(uint32_t *)&l_28 = 0u;
        if (((uint8_t)ebx) != 0u)
        {
        E_102286e5:;
            (XI_AT(-64) MenuPanels_get_buff_icon_texture((struct o_10228910_0 *)self, edx, out_edx));
            t25 = (*out_ecx);
            t26 = (*out_edx);
            ecx = t25;
            edx = t26;
        E_102286ec:;
            loc_28 = *(uint32_t *)&l_28;
        }
        else
        {
        E_1022848d:;
            l_10.f_0 = 0u;
            *(&l_10.f_4) = 0u;
            if (g_10578478 == 0)
            {
                eax = g_10578478;
                loc_28 = 0u;
                loc_10 = 0u;
                loc_c = 0u;
                goto L_102284e8;
            }
            eax = g_10578478;
        E_1022849e:;
            *out_eax = eax;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t7 = (CTkInputCtrl_CTkInputCtrl_get_ptr_isJustMove(g_1057876c, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
            }
            t8 = (*out_edx);
            eax = t7;
            edx = t8;
        E_102284a9:;
            l_10.f_0 = ((struct o_10005a40_v6973 *)eax)->f_0;
            t9 = ((struct o_10005a40_v6973 *)eax)->f_4;
            *(&l_10.f_4) = t9;
            if (((struct o_10005a40_v6973 *)eax)->f_4 != 0)
            {
                loc_10 = ((struct o_10005a40_v6973 *)eax)->f_0;
                loc_c = t9;
                goto L_102284be;
            }
            ecx = ((struct o_10005a40_v6973 *)eax)->f_0;
            loc_10 = ((struct o_10005a40_v6973 *)eax)->f_0;
            eax = t9;
            loc_c = t9;
        E_102284ba:;
            if (ecx == 0)
            {
                goto L_10228526;
            }
        L_102284be:;
        E_102284be:;
            l_40.f_0 = (uintptr_t)(&l_10);
            *out_ebx = ebx;
            *out_ecx = g_1057876c;
            *out_edx = edx;
            t10 = g_1057876c;
            {
                pnx_callee_eax = (uintptr_t)(&l_10);
                t11 = (CTkInputCtrl_fn_101593c0((struct o_10096c90_v1268 *)(&l_10), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
            }
            t12 = (*out_ecx);
            t13 = (*out_edx);
            eax = t11;
            ecx = t12;
            edx = t13;
        E_102284ce:;
            if (((uint8_t)eax) == 0u)
            {
                goto L_10228526;
            }
        E_102284d2:;
            *(uint32_t *)&l_28 = 1u;
            if ((*(&l_10.f_4)) != 0)
            {
                eax = *(&l_10.f_4);
                loc_28 = 1u;
                loc_10 = l_10.f_0;
                goto L_1022853c;
            }
            eax = *(&l_10.f_4);
        E_102284e2:;
            if (l_10.f_0 != 0)
            {
                loc_28 = 1u;
                loc_10 = l_10.f_0;
                goto L_1022853c;
            }
            loc_28 = 1u;
            loc_10 = l_10.f_0;
            loc_c = *(&l_10.f_4);
        L_102284e8:;
        E_102284e8:;
            *out_edx = edx;
            t14 = g_1057876c;
            {
                pnx_callee_eax = eax;
                t15 = (CTkInputCtrl_fn_10157cb0((struct o_10157cb0_0 *)t14, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
            }
            t16 = (*out_ecx);
            t17 = (*out_edx);
            eax = t15;
            ecx = t16;
            edx = t17;
        E_102284f3:;
            if (eax == 0)
            {
                loc_28 = *(uint32_t *)&l_28;
                goto L_10228538;
            }
        E_102284f7:;
            l_10.f_0 = ((struct o_10005a40_v6973 *)eax)->f_0;
            t18 = ((struct o_10005a40_v6973 *)eax)->f_4;
            *(&l_10.f_4) = t18;
            if (((struct o_10005a40_v6973 *)eax)->f_4 != 0)
            {
                loc_10 = ((struct o_10005a40_v6973 *)eax)->f_0;
                eax = t18;
                loc_c = t18;
                goto L_1022850c;
            }
            ecx = ((struct o_10005a40_v6973 *)eax)->f_0;
            loc_10 = ((struct o_10005a40_v6973 *)eax)->f_0;
            eax = t18;
            loc_c = t18;
        E_10228508:;
            if (ecx == 0)
            {
                goto L_10228530;
            }
        L_1022850c:;
        E_1022850c:;
            l_40.f_0 = (uintptr_t)(&l_10);
            *out_ebx = ebx;
            *out_ecx = g_1057876c;
            *out_edx = edx;
            t19 = g_1057876c;
            {
                pnx_callee_eax = eax;
                t20 = (CTkInputCtrl_fn_101593c0((struct o_10096c90_v1268 *)(&l_10), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
            }
            t21 = (*out_ecx);
            t22 = (*out_edx);
            eax = t20;
            ecx = t21;
            edx = t22;
        E_1022851c:;
            if (((uint8_t)eax) == 0u)
            {
                goto L_10228530;
            }
        E_10228520:;
            *(uint32_t *)&l_28 = 0u;
            loc_28 = 0u;
        L_10228538:;
        E_10228538:;
            eax = *(&l_10.f_4);
            loc_10 = l_10.f_0;
        L_1022853c:;
        E_1022853c:;
            if (((struct o_10228440_1 *)self)->f_22c != eax)
            {
            E_10228544:;
                ((struct o_10228440_1 *)self)->f_228 = loc_10;
                ((struct o_10228440_1 *)self)->f_22c = eax;
                {
                    *out_edx = loc_10;
                    MenuPanels_wraps_dtor(self, (*out_eax), out_edx);
                }
                t23 = (*out_ecx);
                t24 = (*out_edx);
                ecx = t23;
                edx = t24;
                loc_28 = *(uint32_t *)&l_28;
            }
        }
    E_1022855b:;
        t27 = ((struct o_10228440_1 *)self)->f_230;
        l_10.f_0 = t27;
        *(uint32_t *)&l_24 = 0u;
        l_20 = 0u;
        t28 = ((struct o_10228440_1 *)self)->f_22c;
        *((uint8_t *)((unsigned char *)&l_2c.f_0 + 3)) = (uint8_t)0u;
        if (t28 != 0)
        {
            eax = t28;
            loc_10 = t27;
            goto L_1022858a;
        }
        eax = t28;
        loc_10 = t27;
    E_10228582:;
        if (((struct o_10228440_1 *)self)->f_228 == 0)
        {
            esi = 0u;
            loc_24 = 0u;
            loc_20 = 0u;
            goto L_102285d1;
        }
    L_1022858a:;
    E_1022858a:;
        if (g_106643a8 == 0)
        {
            ecx = g_106643a8;
            esi = 0u;
            loc_24 = 0u;
            loc_20 = 0u;
        }
        else
        {
            ecx = g_106643a8;
        E_10228594:;
            l_40.f_0 = eax;
            *out_ebx = 0u;
            *out_eax = eax;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t29 = (YkPartyListBase_fn_10203540(eax, &pnx_callee_eax), pnx_callee_eax);
            }
            t30 = (*out_edx);
            eax = t29;
            edx = t30;
        E_1022859a:;
            if (((int32_t)eax) >= 0)
            {
                esi = eax;
            E_102285a0:;
                l_40.f_0 = esi;
                *out_eax = eax;
                *out_edx = edx;
                t31 = YkPartyListBase_GetMemberName(esi);
                t32 = (*out_edx);
                eax = t31;
                edx = t32;
            E_102285ac:;
                l_40.f_0 = esi;
                l_20 = eax;
                *out_eax = eax;
                *out_edx = edx;
                t33 = YkWndParty_OnKeyDown(esi, (*out_eax));
                t34 = (*out_edx);
                eax = t33;
                edx = t34;
            E_102285bc:;
                *((uint8_t *)((unsigned char *)&l_2c.f_0 + 3)) = (uint8_t)((uint8_t)eax);
            }
        E_102285c0:;
            t35 = ((struct o_10228440_1 *)self)->f_22c;
            l_40.f_0 = t35;
            *out_eax = eax;
            *out_ecx = t35;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t36 = (MenuPanels_DrawTargetEntryIcons_inner_step_b(t35, &pnx_callee_eax), pnx_callee_eax);
            }
            t37 = (*out_ecx);
            t38 = (*out_edx);
            eax = t36;
            ecx = t37;
            edx = t38;
        E_102285cc:;
            esi = eax;
            loc_28 = *(uint32_t *)&l_28;
            loc_10 = l_10.f_0;
            loc_24 = *(uint32_t *)&l_24;
            loc_20 = l_20;
        }
    L_102285d1:;
    E_102285d1:;
        ((struct o_10228440_1 *)self)->f_230 = (uint8_t)((uint8_t)loc_28);
        if (esi == 0)
        {
            edx = ((uint32_t)edx & 0xffffff00u) | ((uint8_t)loc_28);
            goto L_1022860f;
        }
        edx = ((uint32_t)edx & 0xffffff00u) | ((uint8_t)loc_28);
        ebx = 0u;
        edi = 0u;
    L_102285df:;
    E_102285df:;
        l_40.f_0 = edi;
        l_44.f_0 = (uintptr_t)((struct o_1018d6e0_v70 *)esi);
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t39 = (MenuPanels_DrawTargetEntryIcons_inner_step_a((struct o_10098f90_0 *)((struct o_1018d6e0_v70 *)esi), edi, &pnx_callee_eax), pnx_callee_eax);
        }
        t40 = (*out_ecx);
        t41 = (*out_edx);
        eax = t39;
        ecx = t40;
        edx = t41;
    E_102285e6:;
        if (((uint16_t)eax) != 0xffffu)
        {
        E_102285ef:;
            if (((uint16_t)eax) != 0u)
            {
            E_102285f4:;
                ((struct o_10228440_1 *)self)->a_234[(uint16_t)ebx] = (uint16_t)((uint16_t)eax);
                ecx = (uint16_t)ebx;
                ebx = (uint32_t)ebx + 1u;
            }
        }
    E_10228605:;
        if (((int32_t)((uint32_t)edi + 1u)) < 32)
        {
            edi = (uint32_t)edi + 1u;
            loc_10 = l_10.f_0;
            loc_20 = l_20;
            goto L_102285df;
        }
    E_1022860b:;
        *(uint32_t *)&l_24 = (uint32_t)ebx;
        loc_10 = l_10.f_0;
        loc_24 = ebx;
        loc_20 = l_20;
    L_1022860f:;
    E_1022860f:;
        *(uint32_t *)&l_28 = (uint32_t)(self + 8u);
        l_14.f_0 = (uint32_t)(0xfffffdf8u - (uint32_t)self);
        ecx = self + 8u;
        ebx = self + 0x208u;
        edi = 0xfffffdf8u - (uint32_t)self;
        loc_28 = self + 8u;
        loc_14 = 0xfffffdf8u - (uint32_t)self;
    L_10228627:;
    E_10228627:;
        if ((*((uint8_t *)ebx)) != 0u)
        {
        E_1022862c:;
            *out_eax = eax;
            {
                pnx_callee_eax = (*out_eax);
                t42 = (KaMenuBuff_LBoxOnDrawCalc_get_member_helper((struct o_10227110_0 *)((struct o_10228340_v5 *)ecx), &pnx_callee_eax), pnx_callee_eax);
            }
            eax = t42;
        E_10228631:;
            if (((int32_t)((uint16_t)(*(uint32_t *)&l_24))) <= 0)
            {
                edx = 0u;
                esi = (uint16_t)(*(uint32_t *)&l_24);
            }
            else
            {
                esi = (uint16_t)(*(uint32_t *)&l_24);
            E_1022863f:;
                edx = 0u;
                edi = self + 0x234u;
            L_10228645:;
            E_10228645:;
                if (eax == *((uint16_t *)edi))
                {
                    goto L_10228656;
                }
            E_1022864e:;
                if (((int32_t)((uint32_t)edx + 1u)) < ((int32_t)esi))
                {
                    edx = (uint32_t)edx + 1u;
                    edi = (uint32_t)edi + 2u;
                    goto L_10228645;
                }
                edx = (uint32_t)edx + 1u;
            L_10228656:;
            E_10228656:;
                edi = l_14.f_0;
            }
        E_1022865a:;
            if (edx != esi)
            {
                loc_28 = *(uint32_t *)&l_28;
                loc_10 = l_10.f_0;
                loc_24 = *(uint32_t *)&l_24;
                loc_20 = l_20;
                loc_14 = l_14.f_0;
            }
            else
            {
            E_1022865e:;
                *((uint8_t *)ebx) = (uint8_t)0u;
                loc_28 = *(uint32_t *)&l_28;
                loc_10 = l_10.f_0;
                loc_24 = *(uint32_t *)&l_24;
                loc_20 = l_20;
                loc_14 = l_14.f_0;
            }
        }
    E_10228661:;
        *(uint32_t *)&l_28 = (uint32_t)((uint32_t)loc_28 + 0x10u);
        if (((int32_t)(((uint32_t)ebx + (uint32_t)edi) + 1u)) < 32)
        {
            ecx = (uint32_t)loc_28 + 0x10u;
            edx = ((uint32_t)ebx + (uint32_t)edi) + 1u;
            ebx = (uint32_t)ebx + 1u;
            loc_28 = (uint32_t)loc_28 + 0x10u;
            goto L_10228627;
        }
        edx = ((uint32_t)ebx + (uint32_t)edi) + 1u;
    E_10228675:;
        d43 = (double)g_1032a3ac;
        ((struct o_10228440_1 *)self)->a_234[34] = (uint16_t)((uint16_t)loc_24);
        *(uint32_t *)&l_28 = 0x41800000u;
        if ((*(&g_106671a4.f_14)) == 0)
        {
            ecx = (uintptr_t)(*(&g_106671a4.f_14));
            esi = loc_24;
            loc_28 = 0x41800000u;
            x0 = d43;
        }
        else
        {
            ecx = (uintptr_t)(*(&g_106671a4.f_14));
            esi = loc_24;
            x0 = d43;
        E_1022869a:;
            *out_edx = edx;
            {
                pnx_callee_eax = eax;
                t44 = (KaListBox_KaListBox_get_member_for_MenuPanels_DrawTargetEntryIcons((struct o_10227920_0 *)((struct o_10228440_v802 *)ecx), &pnx_callee_eax), pnx_callee_eax);
            }
            t45 = (*out_ecx);
            t46 = (*out_edx);
            eax = t44;
            ecx = t45;
            edx = t46;
        E_1022869f:;
            if (((uint8_t)eax) != 1u)
            {
                loc_28 = *(uint32_t *)&l_28;
                loc_10 = l_10.f_0;
                loc_20 = l_20;
            }
            else
            {
            E_102286a3:;
                *(uint32_t *)&l_28 = 0x42000000u;
                loc_28 = 0x42000000u;
                loc_10 = l_10.f_0;
                loc_20 = l_20;
                x0 = (double)g_10329d34;
            }
        }
    E_102286b3:;
        d47 = xi_fr(pnx_fcw, x0 * ((double)g_10329a30));
        l_18 = (float)((float)((double)((float)d47)));
        *out_edx = edx;
        d48 = xi_fr(pnx_fcw, cow_bits2f((uint32_t)loc_28) * ((double)((float)d47)));
        xi_fpush(pnx_st, pnx_top, d48);
        t49 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
        t50 = (uint32_t)(*out_edx);
        eax = t49;
        edx = t50;
    E_102286ca:;
        l_14.f_0 = eax;
        l_28 = (float)((float)((double)((float)((double)((int32_t)eax)))));
        if (((uint16_t)esi) != 0u)
        {
            loc_28_f = (double)((float)((double)((int32_t)eax)));
        E_102286f1:;
            t51 = ((uint32_t)(((int32_t)((((uint16_t)esi) + (((uint32_t)(((int32_t)(((uint16_t)esi) - 1u)) >> 0x1fu)) & 7u)) - 1u)) >> 3u)) + 1u;
            l_14.f_0 = t51;
            d52 = (double)((float)xi_fr(pnx_fcw, ((double)((int32_t)t51)) * loc_28_f));
            l_24 = (float)((float)d52);
            eax = t51;
            edx = ((uint32_t)(((int32_t)(((uint16_t)esi) - 1u)) >> 0x1fu)) & 7u;
        }
        else
        {
            loc_28_f = (double)((float)((double)((int32_t)eax)));
        E_102286db:;
            *(uint32_t *)&l_24 = 0u;
        }
    E_10228713:;
        l_40.f_0 = 0u;
        *out_eax = eax;
        *out_edx = edx;
        t53 = (uintptr_t)(XI_AT(-68) CTkMenuMng_CTkMenuMng_call_helper_for_OpenDrawMenu((struct o_1015f960_0 *)(&g_10621838), 0u, (*out_esi), (*out_esi), &pnx_callee_esi));
        t54 = (*out_edx);
        eax = t53;
        edx = t54;
    E_1022871e:;
        t55 = ((struct o_100013c0_t3 *)eax)->f_0;
        l_8 = (uint16_t)0u;
        l_6 = (uint16_t)0u;
        l_4 = (uint16_t)0u;
        l_2 = (uint16_t)0u;
        if (t55 == 0u)
        {
            eax = t55;
            loc_30 = l_30.f_0;
            loc_34 = l_34.f_0;
            loc_38 = l_38.f_0;
            loc_3c = l_3c.f_0;
        }
        else
        {
            eax = t55;
        E_1022873c:;
            if (((struct o_100030c0_v5 *)eax)->f_8 == 0u)
            {
                loc_30 = l_30.f_0;
                loc_34 = l_34.f_0;
                loc_38 = l_38.f_0;
                loc_3c = l_3c.f_0;
            }
            else
            {
                ecx = ((struct o_100030c0_v5 *)eax)->f_8;
            E_10228747:;
                if (g_106643a8 == 0)
                {
                    eax = g_106643a8;
                    loc_30 = l_30.f_0;
                    loc_34 = l_34.f_0;
                    loc_38 = l_38.f_0;
                    loc_3c = l_3c.f_0;
                }
                else
                {
                    eax = g_106643a8;
                E_10228754:;
                    l_40.f_0 = (uintptr_t)(&l_8);
                    *out_edx = edx;
                    t56 = ((struct o_10228440_v843 *)eax)->f_5e;
                    t57 = ((struct o_10228440_v843 *)eax)->f_5c;
                    t58 = (XI_AT(-68) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)((struct o_1012bf60_v5 *)ecx), (*out_edi), (*out_esi), (uintptr_t)(&l_8), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx));
                    t59 = (*out_edx);
                    eax = t58;
                    edx = t59;
                    ebp = ((uint32_t)self & 0xffff0000u) | t56;
                    edi = t57;
                E_10228766:;
                    t60 = ((uint32_t)((int16_t)l_6)) - 8u;
                    l_14.f_0 = t60;
                    *out_ecx = t60;
                    t61 = l_8;
                    d62 = xi_fr(pnx_fcw, ((double)((int32_t)t60)) - ((double)l_24));
                    xi_fpush(pnx_st, pnx_top, d62);
                    t63 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
                    t64 = (*out_ecx);
                    eax = t63;
                    ecx = t64;
                    esi = ((uint32_t)((int16_t)t61)) + 0xc8u;
                E_1022878a:;
                    if (((int32_t)((uint32_t)esi + 0x90u)) < ((int16_t)edi))
                    {
                        edx = (uint32_t)esi + 0x90u;
                        ebx = eax;
                    }
                    else
                    {
                        eax = (uint32_t)((int16_t)edi);
                        edx = (uint32_t)esi + 0x90u;
                    E_10228799:;
                        t65 = ((uint32_t)((int16_t)ebp)) - 8u;
                        l_14.f_0 = t65;
                        *out_ecx = t65;
                        *out_edx = edx;
                        d66 = xi_fr(pnx_fcw, ((double)((int32_t)t65)) - ((double)l_24));
                        xi_fpush(pnx_st, pnx_top, d66);
                        t67 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
                        t68 = (*out_ecx);
                        t69 = (*out_edx);
                        eax = t67;
                        ecx = t68;
                        edx = t69;
                    E_102287b0:;
                        ebx = eax;
                    }
                E_102287b2:;
                    if (l_20 == 0)
                    {
                        eax = l_20;
                    }
                    else
                    {
                        eax = l_20;
                    E_102287ba:;
                        t70 = ((-((*((uint8_t *)((unsigned char *)&l_2c.f_0 + 3))) != 0u)) & 0x404040u) - 0x7fbfbfc0u;
                        l_40.f_0 = t70;
                        t71 = l_20;
                        l_44.f_0 = t71;
                        l_48 = (uint32_t)((uint32_t)ebx - 0x10u);
                        l_4c.f_0 = esi;
                        *out_eax = t70;
                        *out_ecx = ecx;
                        *out_edx = t71;
                        {
                            l_3c.f_0 = l_3c.f_0;
                            l_38.f_0 = l_38.f_0;
                            l_34.f_0 = l_34.f_0;
                            l_30.f_0 = l_30.f_0;
                            l_2c.f_0 = l_2c.f_0;
                            pnx_callee_eax = (*out_eax);
                            t72 = ((XI_AT(-80) draw_string(esi, (uint32_t)ebx - 0x10u, t71, t70, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
                        }
                        t73 = (*out_ecx);
                        t74 = (*out_edx);
                        eax = t72;
                        ecx = t73;
                        edx = t74;
                        ebp = (uint32_t)ebx - 0x10u;
                        edi = t70;
                    E_102287de:;
                        l_14.f_0 = eax;
                        if (l_10.f_0 != 1u)
                        {
                            eax = l_10.f_0;
                        }
                        else
                        {
                            loc_14 = eax;
                            eax = l_10.f_0;
                        E_102287ee:;
                            l_40.f_0 = 0x3f800000u;
                            l_44.f_0 = 0x3f800000u;
                            l_48 = 1u;
                            l_4c.f_0 = edi;
                            l_50.f_0 = (uintptr_t)(&g_10386284);
                            l_54.f_0 = ebp;
                            l_58.f_0 = esi;
                            *out_edx = edx;
                            {
                                l_48 = 1u;
                                ((uint32_t)draw_string_right(-92, 0x0u, (uintptr_t)((void *)ecx), 0x3f800000u, (uintptr_t)(&g_10386284), 0u, 0u, 0u, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), esi, ebp, edi, xi_as_f32(0x3f800000u), 0x3f800000u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                            }
                            t75 = (*out_ecx);
                            t76 = (*out_edx);
                            ecx = t75;
                            edx = t76;
                        E_10228807:;
                            l_5c.f_0 = edi;
                            l_60.f_0 = (uintptr_t)(&g_10386280);
                            l_64.f_0 = ebp;
                            t77 = l_14.f_0;
                            l_68.f_0 = t77;
                            *out_eax = t77;
                            *out_edx = edx;
                            {
                                l_58.f_0 = l_58.f_0;
                                l_54.f_0 = l_54.f_0;
                                l_50.f_0 = (uintptr_t)(&g_10386284);
                                l_4c.f_0 = l_4c.f_0;
                                l_48 = 1u;
                                pnx_callee_eax = (*out_eax);
                                t78 = ((XI_AT(-108) draw_string(t77, ebp, (uintptr_t)(&g_10386280), edi, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
                            }
                            t79 = (*out_edx);
                            eax = t78;
                            edx = t79;
                        E_10228818:;
                        }
                    }
                E_1022881b:;
                    if (l_1c->f_278 == 0u)
                    {
                        eax = ((uint32_t)eax & 0xffff0000u) | l_1c->f_278;
                        loc_30 = l_30.f_0;
                        loc_34 = l_34.f_0;
                        loc_38 = l_38.f_0;
                        loc_3c = l_3c.f_0;
                    }
                    else
                    {
                        eax = ((uint32_t)eax & 0xffff0000u) | l_1c->f_278;
                    E_1022882f:;
                        l_20 = esi;
                        l_14.f_0 = ebx;
                        *(uint32_t *)&l_24 = 0u;
                        if (((uint16_t)eax) == 0u)
                        {
                            loc_30 = l_30.f_0;
                            loc_34 = l_34.f_0;
                            loc_38 = l_38.f_0;
                            loc_3c = l_3c.f_0;
                            goto L_102288ce;
                        }
                        ebp = 0u;
                        edi = esi;
                        loc_14 = ebx;
                        loc_20 = esi;
                        loc_24 = 0u;
                    L_10228848:;
                    E_10228848:;
                        l_40.f_0 = loc_24;
                        *out_ebx = ebx;
                        *out_eax = eax;
                        {
                            pnx_callee_eax = (*out_eax);
                            t80 = ((XI_AT(-68) MenuPanels_DrawTargetEntryIcons_inner_step((struct o_10228280_0 *)l_1c, loc_24, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
                        }
                        eax = t80;
                    E_10228856:;
                        if (eax == 0)
                        {
                            loc_14 = l_14.f_0;
                            loc_20 = l_20;
                        }
                        else
                        {
                        E_1022885a:;
                            l_40.f_0 = 0u;
                            l_44.f_0 = 0x80808080u;
                            t81 = *(uint32_t *)&l_18;
                            l_48 = t81;
                            l_4c.f_0 = (uint32_t)((uint32_t)ebx + 1u);
                            l_50.f_0 = (uint32_t)((uint32_t)edi + 1u);
                            *out_eax = (uintptr_t)((struct x_CTkMyRoom2 *)eax);
                            *out_edx = (uint32_t)ebx + 1u;
                            {
                                pnx_callee_eax = (*out_eax);
                                t82 = (MenuPanels_DrawTargetEntryIcons_get_member_helper((struct o_10145760_0 *)((struct x_CTkMyRoom2 *)eax), &pnx_callee_eax), pnx_callee_eax);
                            }
                            t83 = (uint32_t)(*out_edx);
                            eax = t82;
                            edx = t83;
                        E_10228873:;
                            *out_ebx = ebx;
                            *out_eax = (uintptr_t)((struct o_1015b580_v21 *)eax);
                            *out_edx = edx;
                            {
                                l_40.f_0 = 0u;
                                t84 = (XI_AT(-84) status_icon_draw((struct o_10026ad0_0 *)((struct o_1015b580_v21 *)eax), 0x80808080u, l_4c.f_0, in_fswx, l_50.f_0, xi_as_f32(l_48), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_edx));
                            }
                            t85 = (*out_ecx);
                            t86 = (*out_edx);
                            eax = t84;
                            ecx = t85;
                            edx = t86;
                        E_1022887a:;
                            if (ebp != 7u)
                            {
                            E_1022889c:;
                                d89 = xi_fr(pnx_fcw, ((double)((int32_t)l_20)) + ((double)l_28));
                                xi_fpush(pnx_st, pnx_top, d89);
                                t90 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
                                eax = t90;
                            E_102288a9:;
                                l_20 = eax;
                                ebp = (uint32_t)ebp + 1u;
                                edi = eax;
                                loc_14 = l_14.f_0;
                                loc_20 = eax;
                            }
                            else
                            {
                            E_1022887f:;
                                l_20 = esi;
                                d87 = xi_fr(pnx_fcw, ((double)((int32_t)l_14.f_0)) + ((double)l_28));
                                xi_fpush(pnx_st, pnx_top, d87);
                                t88 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
                                eax = t88;
                                edi = esi;
                            E_10228892:;
                                l_14.f_0 = eax;
                                ebx = eax;
                                ebp = 0u;
                                loc_14 = eax;
                                loc_20 = l_20;
                            }
                        }
                    E_102288b0:;
                        t91 = (*(uint32_t *)&l_24) + 1u;
                        *(uint32_t *)&l_24 = (uint32_t)t91;
                        if (((int32_t)t91) < ((int32_t)l_1c->f_278))
                        {
                            eax = t91;
                            loc_24 = t91;
                            goto L_10228848;
                        }
                        eax = t91;
                        edx = (uintptr_t)l_1c;
                        loc_30 = l_30.f_0;
                        loc_34 = l_34.f_0;
                        loc_38 = l_38.f_0;
                        loc_3c = l_3c.f_0;
                    }
                }
            }
        }
    }
L_102288ce:;
E_102288ce:;
    *out_ebx = loc_30;
    *out_esi = loc_38;
    *out_edi = loc_3c;
    *out_ebp = loc_34;
    *out_edx = edx;
    return eax;
L_10228526:;
E_10228526:;
    l_10.f_0 = 0u;
    *(&l_10.f_4) = 0u;
    loc_28 = *(uint32_t *)&l_28;
    loc_10 = 0u;
    loc_c = 0u;
    goto L_102284e8;
L_10228530:;
E_10228530:;
    l_10.f_0 = 0u;
    eax = 0u;
    loc_28 = *(uint32_t *)&l_28;
    loc_10 = 0u;
    goto L_1022853c;
    return 0u;
}

#undef draw_string_right
#undef free_ftol_10311c6c
#undef l_10
#undef l_14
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
#undef l_4
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_54
#undef l_58
#undef l_5c
#undef l_6
#undef l_60
#undef l_64
#undef l_68
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanels_DrawTargetEntryIcons(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27) ((uint32_t)(uintptr_t)(XI_SP(a17) MenuPanels_DrawTargetEntryIcons(((a0) == 0x10228457u ? 1u : (a0) == 0x10228462u ? 2u : (a0) == 0x1022847fu ? 3u : (a0) == 0x1022848du ? 4u : (a0) == 0x1022849eu ? 5u : (a0) == 0x102284a9u ? 6u : (a0) == 0x102284bau ? 7u : (a0) == 0x102284beu ? 8u : (a0) == 0x102284ceu ? 9u : (a0) == 0x102284d2u ? 10u : (a0) == 0x102284e2u ? 11u : (a0) == 0x102284e8u ? 12u : (a0) == 0x102284f3u ? 13u : (a0) == 0x102284f7u ? 14u : (a0) == 0x10228508u ? 15u : (a0) == 0x1022850cu ? 16u : (a0) == 0x1022851cu ? 17u : (a0) == 0x10228520u ? 18u : (a0) == 0x10228526u ? 19u : (a0) == 0x10228530u ? 20u : (a0) == 0x10228538u ? 21u : (a0) == 0x1022853cu ? 22u : (a0) == 0x10228544u ? 23u : (a0) == 0x1022855bu ? 24u : (a0) == 0x10228582u ? 25u : (a0) == 0x1022858au ? 26u : (a0) == 0x10228594u ? 27u : (a0) == 0x1022859au ? 28u : (a0) == 0x102285a0u ? 29u : (a0) == 0x102285acu ? 30u : (a0) == 0x102285bcu ? 31u : (a0) == 0x102285c0u ? 32u : (a0) == 0x102285ccu ? 33u : (a0) == 0x102285d1u ? 34u : (a0) == 0x102285dfu ? 35u : (a0) == 0x102285e6u ? 36u : (a0) == 0x102285efu ? 37u : (a0) == 0x102285f4u ? 38u : (a0) == 0x10228605u ? 39u : (a0) == 0x1022860bu ? 40u : (a0) == 0x1022860fu ? 41u : (a0) == 0x10228627u ? 42u : (a0) == 0x1022862cu ? 43u : (a0) == 0x10228631u ? 44u : (a0) == 0x1022863fu ? 45u : (a0) == 0x10228645u ? 46u : (a0) == 0x1022864eu ? 47u : (a0) == 0x10228656u ? 48u : (a0) == 0x1022865au ? 49u : (a0) == 0x1022865eu ? 50u : (a0) == 0x10228661u ? 51u : (a0) == 0x10228675u ? 52u : (a0) == 0x1022869au ? 53u : (a0) == 0x1022869fu ? 54u : (a0) == 0x102286a3u ? 55u : (a0) == 0x102286b3u ? 56u : (a0) == 0x102286cau ? 57u : (a0) == 0x102286dbu ? 58u : (a0) == 0x102286e5u ? 59u : (a0) == 0x102286ecu ? 60u : (a0) == 0x102286f1u ? 61u : (a0) == 0x10228713u ? 62u : (a0) == 0x1022871eu ? 63u : (a0) == 0x1022873cu ? 64u : (a0) == 0x10228747u ? 65u : (a0) == 0x10228754u ? 66u : (a0) == 0x10228766u ? 67u : (a0) == 0x1022878au ? 68u : (a0) == 0x10228799u ? 69u : (a0) == 0x102287b0u ? 70u : (a0) == 0x102287b2u ? 71u : (a0) == 0x102287bau ? 72u : (a0) == 0x102287deu ? 73u : (a0) == 0x102287eeu ? 74u : (a0) == 0x10228807u ? 75u : (a0) == 0x10228818u ? 76u : (a0) == 0x1022881bu ? 77u : (a0) == 0x1022882fu ? 78u : (a0) == 0x10228848u ? 79u : (a0) == 0x10228856u ? 80u : (a0) == 0x1022885au ? 81u : (a0) == 0x10228873u ? 82u : (a0) == 0x1022887au ? 83u : (a0) == 0x1022887fu ? 84u : (a0) == 0x10228892u ? 85u : (a0) == 0x1022889cu ? 86u : (a0) == 0x102288a9u ? 87u : (a0) == 0x102288b0u ? 88u : (a0) == 0x102288ceu ? 89u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a16), (a18), (a19), (a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26), (uintptr_t *)(uintptr_t)(a27))))
