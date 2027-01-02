/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10137840 */
#define XI_TYPED
#include "CTkFullLog_OnDrawCalc_10137840.h"
#include "CTkDrawMessageWindow_CTkDrawMessageWindow_wraps_OpenOrCloseByFlag_a_10162f00.h"
#include "CTkFullLog_lineDown_10138180.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "CTkMenuMng_fn_10087070_10087070.h"
#include "CTkMsgWinData_CTkMsgWinData_GetPrevString_101292e0.h"
#include "CTkMsgWinData_CTkMsgWinData_GetTailBufferLineNo_10129c60.h"
#include "CTkMsgWinData_GetLogModeCnt_10129390.h"
#include "CTkMsgWinData_StoreLogString_101295d0.h"
#include "CTkMsgWinData_fn_101293f0_101293f0.h"
#include "FsBufferedLog_setBlockMode_1018ee20.h"
#include "menu_fep_fn_1011ba40_1011ba40.h"

/* not converted yet: CTkMsgWinData_CTkMsgWinData_filter_line */
#ifdef XI_JUDGE32
#include "CTkMsgWinData_CTkMsgWinData_filter_line_10129980.h"
#ifdef XI_STACK
#define CTkMsgWinData_CTkMsgWinData_filter_line(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, ...) (CTkMsgWinData_CTkMsgWinData_filter_line)((struct CTkMsgWinData *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9))
#else
#define CTkMsgWinData_CTkMsgWinData_filter_line(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, ...) (CTkMsgWinData_CTkMsgWinData_filter_line)((struct CTkMsgWinData *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9))
#endif
#else
extern void CTkMsgWinData_CTkMsgWinData_filter_line(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define CTkMsgWinData_CTkMsgWinData_filter_line(sp, ...) (CTkMsgWinData_CTkMsgWinData_filter_line)(__VA_ARGS__)
#endif
/* not converted yet: CTkFullLog_CTkFullLog_OnDrawCalc_step_DisableDrawButton */
#ifdef XI_JUDGE32
#include "CTkFullLog_CTkFullLog_OnDrawCalc_step_DisableDrawButton_10137c70.h"
#ifdef XI_STACK
#define CTkFullLog_CTkFullLog_OnDrawCalc_step_DisableDrawButton(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16, a17, a18, ...) (CTkFullLog_CTkFullLog_OnDrawCalc_step_DisableDrawButton)((a0), (struct CTkFullLog *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18))
#else
#define CTkFullLog_CTkFullLog_OnDrawCalc_step_DisableDrawButton(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16, a17, a18, ...) (CTkFullLog_CTkFullLog_OnDrawCalc_step_DisableDrawButton)((a0), (struct CTkFullLog *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18))
#endif
#else
extern void CTkFullLog_CTkFullLog_OnDrawCalc_step_DisableDrawButton(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define CTkFullLog_CTkFullLog_OnDrawCalc_step_DisableDrawButton(sp, ...) (CTkFullLog_CTkFullLog_OnDrawCalc_step_DisableDrawButton)(__VA_ARGS__)
#endif
uint32_t CTkFullLog_OnDrawCalc(uint32_t pnx_entry, struct o_10137840_1 *self, uintptr_t arg1, uintptr_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, struct o_10137840_1 *machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_68 (*(uint32_t *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_1012b2d0_v11 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10003710_v59 **)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10137840_11 **)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10008020_v122 *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_68;
    struct o_100013c0_t3 l_64;
    struct o_100013c0_t3 l_60;
    struct o_100013c0_t3 l_5c;
    struct o_100013c0_t3 l_58;
    struct o_100013c0_t3 l_54;
    struct o_100013c0_t3 l_50;
    struct o_100013c0_t3 l_4c;
    struct o_100013c0_t3 l_48;
    struct o_100013c0_t3 l_44;
    struct o_100013c0_t3 l_40;
    struct o_100013c0_t3 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6146 l_28;
    struct o_100013c0_t3 l_24;
    struct o_100013c0_t3 l_20;
    struct o_10005a40_v6146 l_1c;
    struct o_1012b2d0_v11 l_18;
    struct o_10003710_v59 *l_14;
    struct o_10137840_11 *l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6146 l_8;
    struct o_10008020_v122 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_14;
    uintptr_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_24;
    uintptr_t loc_28;
    uint32_t loc_4;
    uintptr_t loc_c;
    struct o_100024f0_v65 *t1;
    uintptr_t t10;
    struct o_10137840_v365 *t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uint32_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uint32_t t24;
    uintptr_t t25;
    uint32_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uint32_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uint32_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uint32_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uint32_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uint32_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uint32_t t57;
    uintptr_t t58;
    uint32_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uintptr_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uintptr_t t64;
    uintptr_t t65;
    uint32_t t66;
    uintptr_t t67;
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
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            *out_ebp = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_10137868;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_10137885;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1013788c;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101378aa;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            goto E_101378ad;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_4 = l_4.f_0_4;
            goto E_101378e6;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_4 = l_4.f_0_4;
            goto E_101378ef;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1013791a;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1013791f;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1013792a;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1013792e;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10137936;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1013793b;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1013793f;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1013794d;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = (uintptr_t)l_14;
            loc_4 = l_4.f_0_4;
            goto E_1013797c;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = (uintptr_t)l_14;
            goto E_101379c4;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101379e7;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10137a00;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10137a08;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = (uintptr_t)l_14;
            goto E_10137a0c;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = (uintptr_t)l_14;
            goto E_10137a14;
        case 23:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = (uintptr_t)l_14;
            goto E_10137a22;
        case 24:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = (uintptr_t)l_14;
            goto E_10137a2e;
        case 25:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10137a30;
        case 26:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = (uintptr_t)l_14;
            goto E_10137a34;
        case 27:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = (uintptr_t)l_14;
            loc_c = l_c.f_0;
            goto E_10137a3f;
        case 28:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10137a5c;
        case 29:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10137a7f;
        case 30:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10137a98;
        case 31:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10137aa0;
        case 32:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10137aa2;
        case 33:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10137aaa;
        case 34:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = (uintptr_t)l_14;
            loc_c = l_c.f_0;
            goto E_10137aae;
        case 35:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = (uintptr_t)l_14;
            loc_c = l_c.f_0;
            goto E_10137ac3;
        case 36:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = (uintptr_t)l_14;
            loc_c = l_c.f_0;
            goto E_10137ad4;
        case 37:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = (uintptr_t)l_14;
            loc_c = l_c.f_0;
            goto E_10137adc;
        case 38:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = (uintptr_t)l_14;
            loc_c = l_c.f_0;
            goto E_10137ae0;
        case 39:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = (uintptr_t)l_14;
            loc_c = l_c.f_0;
            goto E_10137aee;
        case 40:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = (uintptr_t)l_14;
            loc_c = l_c.f_0;
            goto E_10137af2;
        case 41:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = (uintptr_t)l_14;
            loc_c = l_c.f_0;
            goto E_10137af4;
        case 42:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = (uintptr_t)l_14;
            loc_c = l_c.f_0;
            goto E_10137af7;
        case 43:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10137b1c;
        case 44:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10137b21;
        case 45:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10137b2f;
        case 46:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10137b3a;
        case 47:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10137b65;
        default:
            break;
    }
    l_1c.f_0 = in_ebx;
    l_20.f_0 = in_ebp;
    l_24.f_0 = in_esi;
    l_28.f_0 = in_edi;
    l_2c.f_0 = 1u;
    *out_eax = (uintptr_t)g_10578158;
    *out_edx = in_edx;
    t1 = g_10578158;
    t2 = FsBufferedLog_setBlockMode((struct o_1018ee20_0 *)t1->f_64044, 1u);
    t3 = (*out_edx);
    if (((struct o_10020ba0_v258 *)g_1057876c)->f_68 == 1u)
    {
        eax = t2;
        edx = t3;
    }
    else
    {
        eax = t2;
        edx = t3;
    E_10137868:;
        l_2c.f_0 = 1u;
        *out_eax = eax;
        t4 = ((XI_AT(-48) CTkDrawMessageWindow_CTkDrawMessageWindow_wraps_OpenOrCloseByFlag_a(1u, (*out_ebx), edx, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        l_2c.f_0 = 1u;
        t5 = (uintptr_t)self->f_8;
        l_30.f_0 = t5;
        *out_edx = t5;
        t6 = (XI_AT(-52) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t5, 1u, t4, (*out_edx), &pnx_callee_eax, out_edx));
        t7 = (*out_edx);
        eax = t6;
        edx = t7;
    }
E_10137885:;
    if (self->f_60 == 0u)
    {
        loc_1c = in_ebx;
        loc_20 = in_ebp;
        loc_24 = in_esi;
        loc_28 = in_edi;
    }
    else
    {
    E_1013788c:;
        l_2c.f_0 = 0u;
        l_30.f_0 = 0u;
        t8 = self->f_64;
        l_34.f_0 = t8;
        t9 = self->f_54;
        l_38.f_0 = t9;
        *out_eax = t8;
        t10 = (XI_AT(-60) CTkMsgWinData_StoreLogString((uintptr_t)g_10578158, 0u, t9, t8, 0u, in_df, (uint32_t)(*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
        self->f_64 = t10;
        if (t10 != 0)
        {
            loc_1c = in_ebx;
            loc_20 = in_ebp;
            loc_24 = in_esi;
            loc_28 = in_edi;
        }
        else
        {
            eax = t10;
        E_101378aa:;
            self->f_60 = (uint8_t)((uint8_t)eax);
            loc_1c = l_1c.f_0;
            loc_20 = l_20.f_0;
            loc_24 = l_24.f_0;
            loc_28 = l_28.f_0;
        }
    }
E_101378ad:;
    t11 = self->f_8->f_88;
    l_10 = (struct o_10137840_11 *)t11;
    t12 = self->f_5c;
    t13 = (uintptr_t)self->f_8;
    t11->f_8 = t12;
    t14 = self->f_54;
    l_2c.f_0 = t14;
    l_14 = 0;
    *out_eax = t12;
    *out_edx = t13;
    t15 = (CTkMsgWinData_GetLogModeCnt(t14, 0u, (uint32_t)(*out_eax), &pnx_callee_eax, (struct o_10129390_4 *)g_10578158), (uint32_t)pnx_callee_eax);
    t16 = (*out_edx);
    l_4.f_0_4 = t15;
    if (self->f_54 == 0)
    {
        edi = (uintptr_t)t11;
        loc_4 = t15;
        goto L_1013797c;
    }
    eax = self->f_54;
    edx = t16;
    esi = t15;
    edi = (uintptr_t)t11;
    loc_4 = t15;
E_101378e6:;
    if (eax == 8u)
    {
        goto L_1013797c;
    }
E_101378ef:;
    {
        pnx_callee_eax = eax;
        t17 = (CTkMsgWinData_CTkMsgWinData_GetTailBufferLineNo((struct o_10129c20_0 *)g_10578158, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    l_18.f_0_4 = t17;
    l_2c.f_0 = (uintptr_t)(&l_14);
    l_30.f_0 = (uintptr_t)(&l_18);
    *out_edx = (uintptr_t)(&l_14);
    {
        pnx_callee_eax = (uintptr_t)(&l_18);
        t18 = (CTkMsgWinData_CTkMsgWinData_GetPrevString((struct o_101292e0_0 *)g_10578158, (struct o_100af180_3 *)(&l_18), (struct o_10004ed0_0 *)(&l_14), &pnx_callee_eax, out_edx), pnx_callee_eax);
    }
    t19 = (*out_edx);
    if (self->f_24 == 0u)
    {
        eax = ((uint32_t)t18 & 0xffffff00u) | self->f_24;
    }
    else
    {
        eax = ((uint32_t)t18 & 0xffffff00u) | self->f_24;
        edx = t19;
    E_1013791a:;
        if (((uint16_t)((uint32_t)esi)) != 0u)
        {
        E_1013791f:;
            t20 = ((uint32_t)((int16_t)((uint32_t)esi))) + (uint32_t)self->f_20;
            self->f_20 = t20;
            edx = t20;
        }
    E_1013792a:;
        if (((uint8_t)eax) != 0u)
        {
        E_1013792e:;
            if (l_14 == 0)
            {
                eax = (uintptr_t)l_14;
            }
            else
            {
                eax = (uintptr_t)l_14;
            E_10137936:;
                if (((uint16_t)((uint32_t)esi)) != 0u)
                {
                E_1013793b:;
                    self->f_24 = (uint8_t)0u;
                L_1013793f:;
                E_1013793f:;
                    *out_ebx = 0u;
                    *out_eax = eax;
                    *out_edx = edx;
                    t21 = (XI_AT(-44) CTkFullLog_lineDown((struct o_10138180_0 *)self, in_df, (*out_ebp), (*out_ebx), (*out_edx), (*out_esi), out_edx));
                    t22 = (*out_edx);
                    if (self->f_24 == 0u)
                    {
                        eax = (t21 & 0xffffff00u) | self->f_24;
                        edx = t22;
                        goto L_1013793f;
                    }
                    eax = (t21 & 0xffffff00u) | self->f_24;
                }
            }
        }
    }
E_1013794d:;
    t23 = self->f_54;
    l_2c.f_0 = t23;
    *out_eax = eax;
    t24 = CTkMsgWinData_fn_101293f0((struct o_101293f0_0 *)(*out_ecx), t23);
    ((struct o_10137840_v417 *)edi)->f_10 = (uint32_t)((uint8_t)t24);
    t25 = self->f_58;
    ((struct o_10137840_v417 *)edi)->f_c = t25;
    t26 = (((uint8_t)t24) - (uint32_t)self->f_20) - (uint32_t)self->f_58;
    t27 = self->f_20;
    ((struct o_10137840_v417 *)edi)->f_14 = t26;
    eax = t26;
    edx = t27;
    ebx = 0u;
L_10137af7:;
E_10137af7:;
    l_2c.f_0 = (uintptr_t)(&self->p_14);
    *out_edx = edx;
    t51 = (XI_AT(-48) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)self->f_8, (*out_edi), (*out_esi), (uintptr_t)(&self->p_14), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
    t52 = (*out_edx);
    self->f_1a = (uint16_t)((uint16_t)(self->f_1a + 0xfffcu));
    self->f_16 = (uint16_t)((uint16_t)(self->f_16 + 3u));
    *out_edx = t52;
    t53 = (uintptr_t)g_10662d98;
    t54 = (XI_AT(-44) menu_fep_fn_1011ba40((struct o_1011ba40_0 *)t53, (*out_edx), (*out_esi), out_edx, &pnx_callee_esi));
    t55 = (*out_ecx);
    t56 = (*out_edx);
    if (((uint8_t)t54) == 0u)
    {
        eax = t54;
        ecx = t55;
        edx = t56;
    }
    else
    {
        eax = t54;
        ecx = t55;
        edx = t56;
    E_10137b1c:;
        self->f_1a = (uint16_t)((uint16_t)(self->f_1a + 0xfff0u));
    }
E_10137b21:;
    l_2c.f_0 = 0u;
    *out_edx = edx;
    t57 = (uint32_t)CTkMenuMng_fn_10087070((uintptr_t)((void *)(*out_ecx)), 0u, eax, (*out_edx), out_ecx, out_edx);
    t58 = (*out_edx);
    if (((uint8_t)t57) != 0u)
    {
        eax = t57;
        edx = t58;
    E_10137b2f:;
        *out_eax = eax;
        *out_edx = edx;
        t59 = (uint32_t)(XI_AT(-44) menu_fep_fn_1011ba40((struct o_1011ba40_0 *)self, (*out_edx), (*out_esi), out_edx, &pnx_callee_esi));
        t60 = (*out_edx);
        if (((uint8_t)t59) != 0u)
        {
            eax = t59;
            edx = t60;
        E_10137b3a:;
            l_2c.f_0 = 1u;
            *out_ebx = ebx;
            *out_eax = eax;
            t61 = ((XI_AT(-48) CTkDrawMessageWindow_CTkDrawMessageWindow_wraps_OpenOrCloseByFlag_a(1u, (*out_ebx), edx, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
            t62 = (*out_edx);
            l_2c.f_0 = (uintptr_t)(&g_1036f96c);
            *out_edx = t62;
            t63 = (XI_AT(-48) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1036f96c), (*out_esi), out_edx));
            t64 = (*out_edx);
            l_2c.f_0 = (uintptr_t)(&g_1036f958);
            (XI_AT(-48) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1036f958), (*out_esi), out_edx));
        }
    }
E_10137b65:;
    t65 = self->f_54;
    l_2c.f_0 = t65;
    l_30.f_0 = arg1;
    *out_edi = edi;
    *out_eax = arg1;
    *out_edx = t65;
    {
        l_2c.f_0 = t65;
        pnx_callee_eax = (*out_eax);
        t66 = (CTkFullLog_CTkFullLog_OnDrawCalc_step_DisableDrawButton(-52, 0x0u, (uintptr_t)self, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_edi), (*out_esi), arg1, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, arg1), (uint32_t)pnx_callee_eax);
    }
    t67 = (*out_edx);
    *out_ebx = l_1c.f_0;
    *out_esi = l_24.f_0;
    *out_edi = l_28.f_0;
    *out_ebp = l_20.f_0;
    *out_edx = t67;
    return t66;
L_1013797c:;
E_1013797c:;
    t28 = g_10578158->f_64044->f_8;
    l_8.f_0 = t28;
    l_14 = 0;
    t29 = self->f_20;
    l_c.f_0 = t29;
    *out_edx = t29;
    {
        pnx_callee_eax = t28;
        t30 = (CTkMsgWinData_CTkMsgWinData_GetTailBufferLineNo((struct o_10129c20_0 *)g_10578158, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t31 = (*out_edx);
    l_18.f_0_4 = t30;
    l_2c.f_0 = (uintptr_t)(&l_14);
    l_30.f_0 = (uintptr_t)(&l_18);
    *out_edx = t31;
    {
        pnx_callee_eax = (uintptr_t)(&l_14);
        t32 = (CTkMsgWinData_CTkMsgWinData_GetPrevString((struct o_101292e0_0 *)g_10578158, (struct o_100af180_3 *)(&l_18), (struct o_10004ed0_0 *)(&l_14), &pnx_callee_eax, out_edx), (uint32_t)pnx_callee_eax);
    }
    t33 = (*out_edx);
    if (l_18.f_0_2 == 0xffffu)
    {
        edx = t33;
        loc_14 = 0u;
        goto L_10137a0c;
    }
    eax = t32;
    loc_14 = 0u;
L_101379c4:;
E_101379c4:;
    t34 = self->f_54;
    l_2c.f_0 = t34;
    esi = (uintptr_t)((struct o_10001520_v178 *)loc_14);
    edi = (uintptr_t)(&l_68);
    ecx = 0xfu;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    *out_eax = eax;
    {
        l_68 = l_68;
        l_64.f_0 = l_64.f_0;
        l_60.f_0 = l_60.f_0;
        l_5c.f_0 = l_5c.f_0;
        l_58.f_0 = l_58.f_0;
        l_54.f_0 = l_54.f_0;
        l_50.f_0 = l_50.f_0;
        l_4c.f_0 = l_4c.f_0;
        l_48.f_0 = l_48.f_0;
        l_44.f_0 = l_44.f_0;
        l_40.f_0 = l_40.f_0;
        l_3c.f_0 = l_3c.f_0;
        l_38.f_0 = l_38.f_0;
        l_34.f_0 = l_34.f_0;
        l_30.f_0 = (uintptr_t)(&l_18);
        t35 = (CTkMsgWinData_CTkMsgWinData_filter_line(-108, (uintptr_t)g_10578158, t34, in_df, (*out_edi), t34, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, t34), pnx_callee_eax);
    }
    t36 = (*out_edx);
    if (((uint8_t)t35) != 0u)
    {
        edx = t36;
        goto L_10137a08;
    }
    edx = t36;
E_101379e7:;
    l_2c.f_0 = (uintptr_t)(&l_14);
    l_30.f_0 = (uintptr_t)(&l_18);
    *out_edx = edx;
    {
        pnx_callee_eax = (uintptr_t)(&l_14);
        t37 = (CTkMsgWinData_CTkMsgWinData_GetPrevString((struct o_101292e0_0 *)g_10578158, (struct o_100af180_3 *)(&l_18), (struct o_10004ed0_0 *)(&l_14), &pnx_callee_eax, out_edx), (uint32_t)pnx_callee_eax);
    }
    t38 = (*out_edx);
    if (t37 == 0u)
    {
        edx = t38;
        goto L_10137a08;
    }
    eax = t37;
    edx = t38;
E_10137a00:;
    if (l_18.f_0_2 != 0xffffu)
    {
        loc_14 = (uintptr_t)l_14;
        goto L_101379c4;
    }
L_10137a08:;
E_10137a08:;
    edi = (uintptr_t)l_10;
    loc_14 = (uintptr_t)l_14;
L_10137a0c:;
E_10137a0c:;
    if (loc_14 == 0)
    {
        ebx = 0u;
    }
    else
    {
    E_10137a14:;
        edx = (uintptr_t)g_10578158;
        ebx = ((uint32_t)l_8.f_0 - g_10578158->f_10) + 1u;
    }
E_10137a22:;
    if (l_18.f_0_2 != 0xffffu)
    {
    E_10137a2e:;
    L_10137a34:;
    E_10137a34:;
        t39 = (uint32_t)l_c.f_0 - 1u;
        t40 = l_c.f_0;
        l_c.f_0 = t39;
        if (((int32_t)((uint32_t)t40 - 1u)) < 0)
        {
            goto L_10137aae;
        }
        loc_c = t39;
    E_10137a3f:;
        l_2c.f_0 = (uintptr_t)(&l_14);
        l_30.f_0 = (uintptr_t)(&l_18);
        {
            pnx_callee_eax = (uintptr_t)(&l_14);
            t41 = (CTkMsgWinData_CTkMsgWinData_GetPrevString((struct o_101292e0_0 *)g_10578158, (struct o_100af180_3 *)(&l_18), (struct o_10004ed0_0 *)(&l_14), &pnx_callee_eax, out_edx), (uint32_t)pnx_callee_eax);
        }
        if (l_18.f_0_2 == 0xffffu)
        {
            loc_14 = (uintptr_t)l_14;
            goto L_10137aae;
        }
        eax = t41;
    L_10137a5c:;
    E_10137a5c:;
        t42 = self->f_54;
        l_2c.f_0 = t42;
        esi = (uintptr_t)l_14;
        edi = (uintptr_t)(&l_68);
        ecx = 0xfu;
        while ((uint32_t)ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        *out_eax = eax;
        {
            l_68 = l_68;
            l_64.f_0 = l_64.f_0;
            l_60.f_0 = l_60.f_0;
            l_5c.f_0 = l_5c.f_0;
            l_58.f_0 = l_58.f_0;
            l_54.f_0 = l_54.f_0;
            l_50.f_0 = l_50.f_0;
            l_4c.f_0 = l_4c.f_0;
            l_48.f_0 = l_48.f_0;
            l_44.f_0 = l_44.f_0;
            l_40.f_0 = l_40.f_0;
            l_3c.f_0 = l_3c.f_0;
            l_38.f_0 = l_38.f_0;
            l_34.f_0 = l_34.f_0;
            l_30.f_0 = (uintptr_t)(&l_18);
            t43 = (CTkMsgWinData_CTkMsgWinData_filter_line(-108, (uintptr_t)g_10578158, t42, in_df, (*out_edi), t42, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, t42), pnx_callee_eax);
        }
        t44 = (*out_edx);
        if (((uint8_t)t43) != 0u)
        {
            edx = t44;
            goto L_10137aa2;
        }
        edx = t44;
    E_10137a7f:;
        l_2c.f_0 = (uintptr_t)(&l_14);
        l_30.f_0 = (uintptr_t)(&l_18);
        *out_edx = edx;
        {
            pnx_callee_eax = (uintptr_t)(&l_14);
            t45 = (CTkMsgWinData_CTkMsgWinData_GetPrevString((struct o_101292e0_0 *)g_10578158, (struct o_100af180_3 *)(&l_18), (struct o_10004ed0_0 *)(&l_14), &pnx_callee_eax, out_edx), (uint32_t)pnx_callee_eax);
        }
        t46 = (*out_edx);
        if (t45 == 0u)
        {
            edx = t46;
            goto L_10137aa2;
        }
        eax = t45;
    E_10137a98:;
        if (l_18.f_0_2 != 0xffffu)
        {
            goto L_10137a5c;
        }
    E_10137aa0:;
    L_10137aaa:;
    E_10137aaa:;
        edi = (uintptr_t)l_10;
        loc_14 = (uintptr_t)l_14;
    }
L_10137aae:;
E_10137aae:;
    t47 = self->f_58;
    t48 = l_8.f_0;
    ((struct o_10137840_v596 *)edi)->f_c = t47;
    ((struct o_10137840_v596 *)edi)->f_10 = t48;
    if (((struct o_10003710_v59 *)loc_14) == 0)
    {
        eax = (uintptr_t)((struct o_10003710_v59 *)loc_14);
        edx = t47;
        goto L_10137af2;
    }
    eax = (uintptr_t)((struct o_10003710_v59 *)loc_14);
E_10137ac3:;
    if (self->f_24 == 0u)
    {
        edx = self->f_58;
        esi = ((uint32_t)ebx + ((struct o_100057d0_v234 *)eax)->f_c) - (uint32_t)self->f_58;
        eax = ((uint32_t)eax & 0xffffff00u) | self->f_24;
    }
    else
    {
        edx = self->f_58;
        esi = ((uint32_t)ebx + ((struct o_100057d0_v234 *)eax)->f_c) - (uint32_t)self->f_58;
        eax = ((uint32_t)eax & 0xffffff00u) | self->f_24;
    E_10137ad4:;
        if (l_4.f_0_2 != 0u)
        {
        E_10137adc:;
            self->f_24 = (uint8_t)0u;
        L_10137ae0:;
        E_10137ae0:;
            *out_ebx = ebx;
            *out_eax = eax;
            *out_edx = edx;
            t49 = (XI_AT(-44) CTkFullLog_lineDown((struct o_10138180_0 *)self, in_df, (*out_ebp), (*out_ebx), (*out_edx), (*out_esi), out_edx));
            t50 = (*out_edx);
            if (self->f_24 == 0u)
            {
                eax = (t49 & 0xffffff00u) | self->f_24;
                edx = t50;
                goto L_10137ae0;
            }
            eax = (t49 & 0xffffff00u) | self->f_24;
            edx = t50;
        }
    }
E_10137aee:;
    if (((int32_t)((uint32_t)esi)) >= 0)
    {
        goto L_10137af4;
    }
L_10137af2:;
E_10137af2:;
    esi = 0u;
L_10137af4:;
E_10137af4:;
    ((struct o_10137840_v625 *)edi)->f_14 = (uint32_t)esi;
    goto L_10137af7;
L_10137a30:;
E_10137a30:;
    edi = (uintptr_t)l_10;
    loc_14 = (uintptr_t)l_14;
    goto L_10137a34;
L_10137aa2:;
E_10137aa2:;
    if (l_18.f_0_2 != 0xffffu)
    {
        goto L_10137a30;
    }
    goto L_10137aaa;
    return 0u;
}

#undef CTkMsgWinData_CTkMsgWinData_filter_line
#undef CTkFullLog_CTkFullLog_OnDrawCalc_step_DisableDrawButton
#undef l_10
#undef l_14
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
#undef l_4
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
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkFullLog_OnDrawCalc(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) (XI_SP(a13) CTkFullLog_OnDrawCalc(((a0) == 0x10137868u ? 1u : (a0) == 0x10137885u ? 2u : (a0) == 0x1013788cu ? 3u : (a0) == 0x101378aau ? 4u : (a0) == 0x101378adu ? 5u : (a0) == 0x101378e6u ? 6u : (a0) == 0x101378efu ? 7u : (a0) == 0x1013791au ? 8u : (a0) == 0x1013791fu ? 9u : (a0) == 0x1013792au ? 10u : (a0) == 0x1013792eu ? 11u : (a0) == 0x10137936u ? 12u : (a0) == 0x1013793bu ? 13u : (a0) == 0x1013793fu ? 14u : (a0) == 0x1013794du ? 15u : (a0) == 0x1013797cu ? 16u : (a0) == 0x101379c4u ? 17u : (a0) == 0x101379e7u ? 18u : (a0) == 0x10137a00u ? 19u : (a0) == 0x10137a08u ? 20u : (a0) == 0x10137a0cu ? 21u : (a0) == 0x10137a14u ? 22u : (a0) == 0x10137a22u ? 23u : (a0) == 0x10137a2eu ? 24u : (a0) == 0x10137a30u ? 25u : (a0) == 0x10137a34u ? 26u : (a0) == 0x10137a3fu ? 27u : (a0) == 0x10137a5cu ? 28u : (a0) == 0x10137a7fu ? 29u : (a0) == 0x10137a98u ? 30u : (a0) == 0x10137aa0u ? 31u : (a0) == 0x10137aa2u ? 32u : (a0) == 0x10137aaau ? 33u : (a0) == 0x10137aaeu ? 34u : (a0) == 0x10137ac3u ? 35u : (a0) == 0x10137ad4u ? 36u : (a0) == 0x10137adcu ? 37u : (a0) == 0x10137ae0u ? 38u : (a0) == 0x10137aeeu ? 39u : (a0) == 0x10137af2u ? 40u : (a0) == 0x10137af4u ? 41u : (a0) == 0x10137af7u ? 42u : (a0) == 0x10137b1cu ? 43u : (a0) == 0x10137b21u ? 44u : (a0) == 0x10137b2fu ? 45u : (a0) == 0x10137b3au ? 46u : (a0) == 0x10137b65u ? 47u : 0u), (struct o_10137840_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (struct o_10137840_1 *)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20)))
