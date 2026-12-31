/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10140090 */
#define XI_TYPED
#include "OnKeyDown_fn_10140090_10140090.h"
#include "CTkMenuCtrlData_DisableDrawButton_101192b0.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "CTkMenuCtrlData_set_button_state_1011ae50.h"
#include "CTkMenuWind_get_icon_texture_10140070.h"
#include "YkMyroom_fn_100f0c50_100f0c50.h"
#include "YkWndCombine_fn_101e15c0_101e15c0.h"
#include "player_can_use_item_gate_10097d50.h"

/* not converted yet: YmSePlayOpenMainWindow */
#ifdef XI_JUDGE32
#include "YmSePlayOpenMainWindow_10037ef0.h"
#ifdef XI_STACK
#define YmSePlayOpenMainWindow(sp, a0, a1, a2, a4, a5, a6, a7, a8) (YmSePlayOpenMainWindow)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (a4), (a5), (a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8))
#else
#define YmSePlayOpenMainWindow(sp, a0, a1, a2, a4, a5, a6, a7, a8) (YmSePlayOpenMainWindow)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a4), (a5), (a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8))
#endif
#else
extern void YmSePlayOpenMainWindow(uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *);
#define YmSePlayOpenMainWindow(sp, ...) (YmSePlayOpenMainWindow)(__VA_ARGS__)
#endif
/* not converted yet: CTkMenuMng_fn_10087070 */
#ifdef XI_JUDGE32
#include "CTkMenuMng_fn_10087070_10087070.h"
#ifdef XI_STACK
#define CTkMenuMng_fn_10087070(sp, a0, a1, a2, a3, a5, a6) ((uintptr_t)(uint32_t)(CTkMenuMng_fn_10087070)((struct CTkMenuMng *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#else
#define CTkMenuMng_fn_10087070(sp, a0, a1, a2, a3, a5, a6) ((uintptr_t)(uint32_t)(CTkMenuMng_fn_10087070)((struct CTkMenuMng *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#endif
#else
extern uintptr_t CTkMenuMng_fn_10087070(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define CTkMenuMng_fn_10087070(sp, ...) (CTkMenuMng_fn_10087070)(__VA_ARGS__)
#endif
/* not converted yet: CTkMenuCtrlData_SetButtonHelpString */
#ifdef XI_JUDGE32
#include "CTkMenuCtrlData_SetButtonHelpString_1011adb0.h"
#ifdef XI_STACK
#define CTkMenuCtrlData_SetButtonHelpString(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, a15) (CTkMenuCtrlData_SetButtonHelpString)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15))
#else
#define CTkMenuCtrlData_SetButtonHelpString(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, a15) (CTkMenuCtrlData_SetButtonHelpString)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15))
#endif
#else
extern void CTkMenuCtrlData_SetButtonHelpString(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define CTkMenuCtrlData_SetButtonHelpString(sp, ...) (CTkMenuCtrlData_SetButtonHelpString)(__VA_ARGS__)
#endif
/* not converted yet: CTkMenuCtrlData_SetButtonTitleString */
#ifdef XI_JUDGE32
#include "CTkMenuCtrlData_SetButtonTitleString_1011ade0.h"
#ifdef XI_STACK
#define CTkMenuCtrlData_SetButtonTitleString(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, a15) (CTkMenuCtrlData_SetButtonTitleString)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15))
#else
#define CTkMenuCtrlData_SetButtonTitleString(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, a15) (CTkMenuCtrlData_SetButtonTitleString)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15))
#endif
#else
extern void CTkMenuCtrlData_SetButtonTitleString(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define CTkMenuCtrlData_SetButtonTitleString(sp, ...) (CTkMenuCtrlData_SetButtonTitleString)(__VA_ARGS__)
#endif
/* not converted yet: StringPageDestroyAll */
#ifdef XI_JUDGE32
#include "StringPageDestroyAll_10152f20.h"
#ifdef XI_STACK
#define StringPageDestroyAll(sp, a0, a1, a2, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(StringPageDestroyAll)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
#define StringPageDestroyAll(sp, a0, a1, a2, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(StringPageDestroyAll)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#endif
#else
extern uintptr_t StringPageDestroyAll(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define StringPageDestroyAll(sp, ...) (StringPageDestroyAll)(__VA_ARGS__)
#endif
/* not converted yet: CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac */
#ifdef XI_JUDGE32
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#ifdef XI_STACK
#define CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(sp, a0, a1, a2, a3, a4, a6, a7) ((uintptr_t)(uint32_t)(CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
#define CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(sp, a0, a1, a2, a3, a4, a6, a7) ((uintptr_t)(uint32_t)(CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(sp, ...) (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac)(__VA_ARGS__)
#endif
/* not converted yet: YkWndSearchMain_fn_10201f00 */
#ifdef XI_JUDGE32
#include "YkWndSearchMain_fn_10201f00_10201f00.h"
#ifdef XI_STACK
#define YkWndSearchMain_fn_10201f00(sp, a0, a1, a3, a4) ((uintptr_t)(uint32_t)(YkWndSearchMain_fn_10201f00)((struct YkWndSearchMain *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
#define YkWndSearchMain_fn_10201f00(sp, a0, a1, a3, a4) ((uintptr_t)(uint32_t)(YkWndSearchMain_fn_10201f00)((struct YkWndSearchMain *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t YkWndSearchMain_fn_10201f00(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define YkWndSearchMain_fn_10201f00(sp, ...) (YkWndSearchMain_fn_10201f00)(__VA_ARGS__)
#endif
void OnKeyDown_fn_10140090(uint32_t pnx_entry, struct o_10140090_1 *self, uint32_t in_eax, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t machine_edi, struct o_10140090_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_8;
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    struct o_10140090_t3 *t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    struct o_10140090_t3 *t29;
    struct o_10140090_t3 *t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    struct o_10140090_t3 *t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uint32_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    struct o_10140090_t3 *t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uintptr_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uintptr_t t64;
    uintptr_t t65;
    uint32_t t66;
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
    uint32_t t8;
    uintptr_t t80;
    uintptr_t t81;
    uintptr_t t82;
    struct o_10140090_t3 *t83;
    uintptr_t t84;
    uintptr_t t85;
    uintptr_t t86;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = ((struct o_10140090_1 *)(*out_ecx));
            in_edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_101400a1;
        case 2:
            eax = (*out_eax);
            self = ((struct o_10140090_1 *)(*out_ecx));
            in_edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_101400ab;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10140090_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_101400bd;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10140090_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_101400c1;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10140090_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_101400d0;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10140090_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_101400d9;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10140090_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_101400ee;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10140090_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_101400f7;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10140090_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_1014013a;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10140090_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_1014016f;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10140090_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10140178;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10140090_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_101401e4;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10140090_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_101401ee;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10140090_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_101401f7;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10140090_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10140203;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10140090_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_1014020c;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10140090_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10140218;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10140090_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_1014024d;
        default:
            break;
    }
E_10140090:;
    if (g_10485f7a.f_0_2 == 0u)
    {
        eax = (in_eax & 0xffff0000u) | g_10485f7a.f_0_2;
        edi = 0u;
    }
    else
    {
        eax = (in_eax & 0xffff0000u) | g_10485f7a.f_0_2;
    E_101400a1:;
        edi = g_10480af0[(int32_t)((uint32_t)((int16_t)eax))];
        eax = (uint32_t)((int16_t)eax);
    }
E_101400ab:;
    *out_edx = in_edx;
    t1 = CTkMenuMng_fn_10087070(-16, (uintptr_t)((struct o_10140090_1 *)(*out_ecx)), 0u, eax, (*out_edx), out_ecx, out_edx);
    t2 = (*out_edx);
    if (((uint8_t)t1) != 0u)
    {
        eax = t1;
        goto L_1014024d;
    }
    eax = t1;
    edx = t2;
E_101400bd:;
    if (edi == 0)
    {
        goto L_101400d9;
    }
E_101400c1:;
    if (((struct o_10096640_v1238 *)edi)->f_170 == 2u)
    {
        goto L_1014024d;
    }
    edi = ((struct o_10096640_v1238 *)edi)->f_170;
E_101400d0:;
    if (edi == 3u)
    {
        goto L_1014024d;
    }
L_101400d9:;
E_101400d9:;
    *out_edi = edi;
    *out_eax = eax;
    *out_edx = edx;
    t3 = self->f_8;
    t4 = (XI_AT(-20) CTkMenuCtrlData_DisableDrawButton((void *)t3, 0xcu, 1u, edx, out_edx));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    *out_ecx = t5;
    *out_edx = t6;
    t7 = (YkMyroom_fn_100f0c50(out_eax, out_ecx, out_edx), (uint32_t)(*out_eax));
    t8 = (uint32_t)(*out_ecx);
    t9 = (*out_edx);
    if (((uint8_t)t7) == 0u)
    {
        eax = t7;
        ecx = t8;
        edx = t9;
        goto L_1014013a;
    }
    eax = t7;
    ecx = t8;
    edx = t9;
E_101400ee:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t10 = player_can_use_item_gate();
    t11 = (*out_ecx);
    t12 = (*out_edx);
    if (((uint8_t)t10) != 0u)
    {
        eax = t10;
        ecx = t11;
        edx = t12;
        goto L_1014013a;
    }
    eax = t10;
    ecx = t11;
    edx = t12;
E_101400f7:;
    *out_eax = eax;
    *out_edx = edx;
    t13 = StringPageDestroyAll(-8, 0u, 9u, 0u, 0xdu, 9u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t14 = (*out_edx);
    *out_edi = edi;
    *out_edx = t14;
    t15 = (CTkMenuCtrlData_SetButtonTitleString(-20, (uintptr_t)self->f_8, 0xcu, t13, 0u, 0u, 0u, 0u, edi, 0u, 0u, 0u, 0u, 0u, out_eax, out_edx), (*out_eax));
    t16 = (*out_edx);
    *out_edx = t16;
    t17 = (uintptr_t)self->f_8;
    t18 = (XI_AT(-20) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)t17, 5u, 0xcu, edi, edx, 0u, out_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t19 = (*out_ecx);
    t20 = (*out_edx);
    *out_edx = t20;
    t21 = StringPageDestroyAll(-8, 0u, 0x2au, 0u, 0xeu, 0x2au, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t22 = (*out_edx);
    *out_edi = edi;
    *out_edx = t22;
    t23 = self->f_8;
    t24 = (CTkMenuCtrlData_SetButtonHelpString(-20, (uintptr_t)t23, 0xcu, t21, 0u, 0u, 0u, 0u, edi, 0u, 0u, 0u, 0u, 0u, out_eax, out_edx), (*out_eax));
    t25 = (*out_ecx);
    t26 = (*out_edx);
    self->f_14 = 1u;
    eax = t24;
    ecx = t25;
    edx = t26;
L_1014016f:;
E_1014016f:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t39 = player_can_use_item_gate();
    t40 = (*out_ecx);
    t41 = (*out_edx);
    if (((uint8_t)t39) == 0u)
    {
        eax = t39;
        edx = t41;
        goto L_101401e4;
    }
    eax = t39;
    ecx = t40;
    edx = t41;
E_10140178:;
    *out_eax = eax;
    *out_edx = edx;
    t42 = ((XI_AT(-12) CTkMenuWind_get_icon_texture(out_eax, out_edx)), (*out_eax));
    t43 = (*out_edx);
    *out_edi = edi;
    *out_edx = t43;
    t44 = (uintptr_t)self->f_8;
    t45 = (uint32_t)((XI_AT(-20) CTkMenuCtrlData_set_button_state((struct o_101190f0_0 *)t44, 2u, t42, out_eax, out_ecx, out_edx)), (*out_eax));
    t46 = (*out_ecx);
    t47 = (*out_edx);
    *out_edx = t47;
    t48 = StringPageDestroyAll(-8, 0u, 0x2bcu, 0u, 0xeu, 0x2bcu, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t49 = (*out_edx);
    *out_edi = edi;
    *out_edx = t49;
    t50 = self->f_8;
    t51 = (CTkMenuCtrlData_SetButtonHelpString(-20, (uintptr_t)t50, 2u, t48, 0u, 0u, 0u, 0u, edi, 0u, 0u, 0u, 0u, 0u, out_eax, out_edx), (*out_eax));
    t52 = (*out_ecx);
    t53 = (*out_edx);
    *out_edx = t53;
    t54 = StringPageDestroyAll(-8, 0u, 0xa5u, 0u, 0xdu, 0xa5u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t55 = (*out_edx);
    *out_edi = edi;
    *out_edx = t55;
    t56 = (CTkMenuCtrlData_SetButtonTitleString(-20, (uintptr_t)self->f_8, 2u, t54, 0u, 0u, 0u, 0u, edi, 0u, 0u, 0u, 0u, 0u, out_eax, out_edx), (*out_eax));
    t57 = (*out_edx);
    *out_edx = t57;
    t58 = (uintptr_t)self->f_8;
    t59 = (XI_AT(-20) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)t58, 5u, 6u, edi, edx, 0u, out_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t60 = (*out_ecx);
    t61 = (*out_edx);
    *out_edx = t61;
    t62 = StringPageDestroyAll(-8, 0u, 0x2b5u, 0u, 0xeu, 0x2b5u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t63 = (*out_edx);
    *out_edi = edi;
    *out_edx = t63;
    t64 = (CTkMenuCtrlData_SetButtonHelpString(-20, (uintptr_t)self->f_8, 5u, t62, 0u, 0u, 0u, 0u, edi, 0u, 0u, 0u, 0u, 0u, out_eax, out_edx), (*out_eax));
    t65 = (*out_edx);
    eax = t64;
    edx = t65;
L_101401f7:;
E_101401f7:;
    *out_eax = eax;
    *out_edx = edx;
    t69 = (uintptr_t)self->f_8;
    t70 = (XI_AT(-20) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)t69, 5u, 0xau, edi, edx, 0u, out_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t71 = (*out_ecx);
    t72 = (*out_edx);
    eax = t70;
    ecx = t71;
    edx = t72;
L_10140203:;
E_10140203:;
    *out_edx = edx;
    t73 = YkWndSearchMain_fn_10201f00(-12, (uintptr_t)((void *)ecx), eax, out_ecx, out_edx);
    t74 = (*out_edx);
    if (((uint8_t)t73) == 0u)
    {
        eax = t73;
        edx = t74;
    }
    else
    {
        eax = t73;
        edx = t74;
    E_1014020c:;
        *out_eax = eax;
        *out_edx = edx;
        t75 = (XI_AT(-20) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)self->f_8, 5u, 6u, edi, edx, 0u, out_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t76 = (*out_edx);
        eax = t75;
        edx = t76;
    }
E_10140218:;
    *out_eax = eax;
    *out_edx = edx;
    t77 = (XI_AT(-20) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)self->f_8, 0x10u, 0xfu, edi, edx, 0u, out_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t78 = (*out_edx);
    *out_edx = t78;
    t79 = (XI_AT(-20) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)self->f_8, 0xfu, 0xeu, edi, edx, 0u, out_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t80 = (*out_edx);
    *out_edx = t80;
    t81 = (XI_AT(-20) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)self->f_8, 0xfu, 0xdu, edi, edx, 0u, out_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t82 = (*out_edx);
    t83 = self->f_8;
    t83->f_86 = (uint8_t)0u;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t82;
    YmSePlayOpenMainWindow(0, (uintptr_t)t83, t82, 0u, pnx_callee_st, &pnx_callee_top, 0u, out_ecx, out_edx);
    return;
L_1014013a:;
E_1014013a:;
    *out_eax = eax;
    *out_edx = edx;
    t27 = StringPageDestroyAll(-8, 0u, 0x28u, 0u, 0xeu, 0x28u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t28 = (*out_edx);
    *out_edi = edi;
    *out_edx = t28;
    t29 = self->f_8;
    t30 = (CTkMenuCtrlData_SetButtonHelpString(-20, (uintptr_t)t29, 0xcu, t27, 0u, 0u, 0u, 0u, edi, 0u, 0u, 0u, 0u, 0u, out_eax, out_edx), (*out_eax));
    t31 = (*out_ecx);
    t32 = (*out_edx);
    *out_edx = t32;
    t33 = StringPageDestroyAll(-8, 0u, 8u, 0u, 0xdu, 8u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t34 = (*out_edx);
    *out_edi = edi;
    *out_edx = t34;
    t35 = self->f_8;
    t36 = (CTkMenuCtrlData_SetButtonTitleString(-20, (uintptr_t)t35, 0xcu, t33, 0u, 0u, 0u, 0u, edi, 0u, 0u, 0u, 0u, 0u, out_eax, out_edx), (*out_eax));
    t37 = (*out_ecx);
    t38 = (*out_edx);
    self->f_14 = 0u;
    eax = t36;
    ecx = t37;
    edx = t38;
    goto L_1014016f;
L_101401e4:;
E_101401e4:;
    if (((struct o_106634ac *)&g_10662e98.f_614)->f_0 == 0)
    {
        ecx = ((struct o_106634ac *)&g_10662e98.f_614)->f_0;
        goto L_10140203;
    }
    ecx = ((struct o_106634ac *)&g_10662e98.f_614)->f_0;
E_101401ee:;
    *out_eax = eax;
    *out_edx = edx;
    t66 = (XI_AT(-12) YkWndCombine_fn_101e15c0((struct o_101e15c0_0 *)((struct o_10140090_v371 *)ecx), (uintptr_t)((struct o_10140090_v371 *)ecx), 0u, 0u, 0u, 0u, out_eax, out_ecx, &pnx_callee_esi));
    t67 = (*out_ecx);
    t68 = (*out_edx);
    if (((uint8_t)t66) == 0u)
    {
        eax = t66;
        ecx = t67;
        edx = t68;
        goto L_10140203;
    }
    eax = t66;
    edx = t68;
    goto L_101401f7;
L_1014024d:;
E_1014024d:;
    t84 = (uintptr_t)self->f_8;
    *out_edx = t84;
    t85 = CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(-20, (uintptr_t)(&g_10621838), t84, 1u, eax, (*out_edx), out_eax, out_edx);
    t86 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t86;
    return;
}

#undef YmSePlayOpenMainWindow
#undef CTkMenuMng_fn_10087070
#undef CTkMenuCtrlData_SetButtonHelpString
#undef CTkMenuCtrlData_SetButtonTitleString
#undef StringPageDestroyAll
#undef CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac
#undef YkWndSearchMain_fn_10201f00
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define OnKeyDown_fn_10140090(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a8) OnKeyDown_fn_10140090(((a0) == 0x101400a1u ? 1u : (a0) == 0x101400abu ? 2u : (a0) == 0x101400bdu ? 3u : (a0) == 0x101400c1u ? 4u : (a0) == 0x101400d0u ? 5u : (a0) == 0x101400d9u ? 6u : (a0) == 0x101400eeu ? 7u : (a0) == 0x101400f7u ? 8u : (a0) == 0x1014013au ? 9u : (a0) == 0x1014016fu ? 10u : (a0) == 0x10140178u ? 11u : (a0) == 0x101401e4u ? 12u : (a0) == 0x101401eeu ? 13u : (a0) == 0x101401f7u ? 14u : (a0) == 0x10140203u ? 15u : (a0) == 0x1014020cu ? 16u : (a0) == 0x10140218u ? 17u : (a0) == 0x1014024du ? 18u : 0u), (struct o_10140090_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (struct o_10140090_1 *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
