/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020c540 */
#define XI_TYPED
#include "YkWndSearchMain_fn_1020c540_1020c540.h"
#include "CTkMenuCtrlData_DisableDrawButton_101192b0.h"
#include "CTkMenuCtrlData_GetButtonStatus_10118bc0.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "CTkMenuCtrlData_set_button_state_1011ae50.h"
#include "FFWCaSetQueryDefaultZone_101070f0.h"
#include "YkPartyListBase_IsLeader_10203310.h"
#include "YkPartyListBase_IsParty_102031f0.h"

/* not converted yet: YkWndSearchMenu_OnInitialUpdatePrimitive_inner_step */
#ifdef XI_JUDGE32
#include "YkWndSearchMenu_OnInitialUpdatePrimitive_inner_step_100fd370.h"
#define YkWndSearchMenu_OnInitialUpdatePrimitive_inner_step(a0, a1) (YkWndSearchMenu_OnInitialUpdatePrimitive_inner_step)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void YkWndSearchMenu_OnInitialUpdatePrimitive_inner_step(uintptr_t, uintptr_t *);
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
/* not converted yet: get_font_by_index */
#ifdef XI_JUDGE32
#include "get_font_by_index_101c8c30.h"
#define get_font_by_index(a0, a1) (get_font_by_index)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void get_font_by_index(uintptr_t, uintptr_t *);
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
/* not converted yet: YkWndSearchList_GetCurData */
#ifdef XI_JUDGE32
#include "YkWndSearchList_GetCurData_1020a420.h"
#ifdef XI_STACK
#define YkWndSearchList_GetCurData(sp, a0) ((uintptr_t)(uint32_t)(YkWndSearchList_GetCurData)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp))))
#else
#define YkWndSearchList_GetCurData(sp, a0) ((uintptr_t)(uint32_t)(YkWndSearchList_GetCurData)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00)))
#endif
#else
extern uintptr_t YkWndSearchList_GetCurData(uintptr_t);
#define YkWndSearchList_GetCurData(sp, ...) (YkWndSearchList_GetCurData)(__VA_ARGS__)
#endif
uintptr_t YkWndSearchMain_fn_1020c540(uint32_t pnx_entry, struct o_1020c540_1 *self, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t machine_edi, struct o_1020c540_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uintptr_t l_c;
    uint32_t l_8;
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_c;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    struct o_101e5f90_v62 *t12;
    uintptr_t t13;
    uintptr_t t14;
    struct o_101e5f90_v62 *t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    struct o_101e5f90_v62 *t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    struct o_101e5f90_v62 *t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    struct o_101e5f90_v62 *t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uint32_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uint32_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uint32_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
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
    uintptr_t t66;
    uintptr_t t67;
    uintptr_t t68;
    uint32_t t69;
    uintptr_t t7;
    uintptr_t t70;
    uintptr_t t71;
    struct o_n18506 **t72;
    uintptr_t t73;
    uintptr_t t74;
    uint32_t t75;
    uintptr_t t76;
    uintptr_t t77;
    uintptr_t t78;
    uintptr_t t79;
    uintptr_t t8;
    uintptr_t t80;
    uintptr_t t81;
    uintptr_t t82;
    uintptr_t t83;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_1020c559;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_1020c561;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_1020c56a;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_1020c571;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_c = l_c;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_1020c583;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_c = l_c;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_1020c587;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_c = l_c;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_1020c589;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_c = l_c;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_1020c5a7;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_c = l_c;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_1020c5b4;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_c = l_c;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_1020c5c0;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_c = l_c;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_1020c5ea;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_c = l_c;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_1020c5f3;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_c = l_c;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_1020c5fa;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_c = l_c;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_1020c602;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_c = l_c;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_1020c605;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_c = l_c;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_1020c626;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_c = l_c;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_1020c645;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_c = l_c;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_1020c65a;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_c = l_c;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_1020c671;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_c = l_c;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_1020c679;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_c = l_c;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_1020c67e;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_c = l_c;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_1020c682;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_c = l_c;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_1020c689;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_c = l_c;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_1020c692;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_c = l_c;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_1020c6a2;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_c = l_c;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_1020c6af;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_c = l_c;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_1020c6c8;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_c = l_c;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_1020c6d9;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_c = l_c;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_1020c6e5;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_c = l_c;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_1020c6f7;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_c = l_c;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_1020c701;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_c = l_c;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_1020c70d;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_c = l_c;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_1020c713;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_c = l_c;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_1020c71f;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_c = l_c;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_1020c728;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_c = l_c;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_1020c734;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_c = l_c;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_1020c73a;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_c = l_c;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_1020c749;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_c = l_c;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_1020c75a;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_c = l_c;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_1020c791;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            loc_c = l_c;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_1020c79d;
        default:
            break;
    }
E_1020c540:;
    *out_edx = in_edx;
    t1 = YkWndSearchList_GetCurData(-12, g_10664494);
    t2 = (*out_edx);
    if (t1 == 0)
    {
        eax = t1;
        edx = t2;
        goto L_1020c79d;
    }
    edx = t2;
    edi = t1;
E_1020c559:;
    if (((((struct o_1009d0f0_v270 *)edi)->f_34 >> 8u) & 4u) == 0u)
    {
        eax = ((struct o_1009d0f0_v270 *)edi)->f_34;
    E_1020c56a:;
        self->f_14 = 0u;
    }
    else
    {
        eax = ((struct o_1009d0f0_v270 *)edi)->f_34;
    E_1020c561:;
        self->f_14 = 1u;
    }
E_1020c571:;
    *out_edi = edi;
    *out_eax = eax;
    *out_edx = edx;
    t3 = self->f_8;
    t4 = (XI_AT(-20) CTkMenuCtrlData_DisableDrawButton((void *)t3, 1u, 1u, edx, out_edx));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (self->f_14 != 1u)
    {
        eax = t4;
        ecx = t5;
        edx = t6;
    E_1020c587:;
        loc_c = 0x12u;
    }
    else
    {
        eax = t4;
        ecx = t5;
        edx = t6;
    E_1020c583:;
        loc_c = 0x11u;
    }
E_1020c589:;
    *out_eax = eax;
    *out_edx = edx;
    t7 = StringPageDestroyAll(-8, 0u, loc_c, 0u, 0xeu, loc_c, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t8 = (*out_edx);
    *out_edi = edi;
    *out_edx = t8;
    (CTkMenuCtrlData_SetButtonHelpString(-20, (uintptr_t)self->f_8, 1u, t7, 0u, 0u, 0u, 0u, edi, 0u, 0u, 0u, 0u, 0u, out_eax, out_edx), 0u);
    t9 = (*out_edx);
    if (g_104dfd98 == 0)
    {
        eax = g_104dfd98;
        edx = t9;
    }
    else
    {
        eax = g_104dfd98;
        edx = t9;
    E_1020c5a7:;
        if (((struct o_100ecb30_0 *)eax)->f_3c390 != ((struct o_100446a0_v307 *)edi)->f_1c)
        {
            eax = ((struct o_100ecb30_0 *)eax)->f_3c390;
        }
        else
        {
            eax = ((struct o_100ecb30_0 *)eax)->f_3c390;
        E_1020c5b4:;
            *out_eax = eax;
            *out_edx = edx;
            t10 = (XI_AT(-20) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)self->f_8, 5u, 2u, edi, edx, 0u, out_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            t11 = (*out_edx);
            eax = t10;
            edx = t11;
        }
    }
E_1020c5c0:;
    t12 = self->f_8;
    self->f_20 = 0u;
    *out_edi = edi;
    *out_eax = eax;
    *out_edx = edx;
    t13 = (XI_AT(-20) CTkMenuCtrlData_DisableDrawButton((void *)t12, 4u, 1u, edx, out_edx));
    t14 = (*out_edx);
    *out_edi = edi;
    *out_edx = t14;
    t15 = self->f_8;
    ((XI_AT(-20) CTkMenuCtrlData_DisableDrawButton((void *)t15, 5u, 1u, edx, out_edx)), 0u);
    t16 = (*out_ecx);
    t17 = (*out_edx);
    if (((struct o_1007ca40_v12 *)g_10664494)->f_58 == 3u)
    {
        ecx = t16;
        edx = t17;
    }
    else
    {
        eax = g_10664494;
        ecx = t16;
        edx = t17;
    E_1020c5ea:;
        if ((((struct o_1020c540_v278 *)eax)->f_5c & 0x1000000u) != 0u)
        {
        E_1020c5f3:;
            self->f_20 = 1u;
        }
    }
E_1020c5fa:;
    if (self->f_20 == 0)
    {
        eax = self->f_20;
        goto L_1020c626;
    }
    eax = self->f_20;
E_1020c602:;
    if (eax != 1u)
    {
        eax = (uint32_t)eax - 1u;
        goto L_1020c65a;
    }
    eax = (uint32_t)eax - 1u;
E_1020c605:;
    *out_eax = eax;
    *out_edx = edx;
    t18 = StringPageDestroyAll(-8, 0u, 0x3bcu, 0u, 0xeu, 0x3bcu, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t19 = (*out_edx);
    *out_edi = edi;
    *out_edx = t19;
    t20 = self->f_8;
    t21 = (CTkMenuCtrlData_SetButtonHelpString(-20, (uintptr_t)t20, 4u, t18, 0u, 0u, 0u, 0u, edi, 0u, 0u, 0u, 0u, 0u, out_eax, out_edx), (*out_eax));
    t22 = (*out_ecx);
    t23 = (*out_edx);
    eax = t21;
    ecx = t22;
    edx = t23;
    loc_c = 0x3bdu;
L_1020c645:;
E_1020c645:;
    *out_eax = eax;
    *out_edx = edx;
    t30 = StringPageDestroyAll(-8, 0u, loc_c, 0u, 0xeu, loc_c, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t31 = (*out_edx);
    *out_edi = edi;
    *out_edx = t31;
    t32 = (CTkMenuCtrlData_SetButtonHelpString(-20, (uintptr_t)self->f_8, 5u, t30, 0u, 0u, 0u, 0u, edi, 0u, 0u, 0u, 0u, 0u, out_eax, out_edx), (*out_eax));
    t33 = (*out_edx);
    eax = t32;
    edx = t33;
L_1020c65a:;
E_1020c65a:;
    t34 = ((struct o_100446a0_v307 *)edi)->f_1c;
    *out_ecx = ((struct o_106643a8 *)&g_10662e98.a_1510[0])->f_0;
    *out_edx = edx;
    t35 = ((struct o_106643a8 *)&g_10662e98.a_1510[0])->f_0;
    t36 = YkPartyListBase_IsParty(t34, 1u, 1u, eax, out_edx);
    t37 = (*out_ecx);
    t38 = (*out_edx);
    if (((uint8_t)t36) != 0u)
    {
        eax = t36;
        edx = t38;
        goto L_1020c6d9;
    }
    ecx = t37;
    edx = t38;
E_1020c671:;
    if ((((uint32_t)((struct o_1015e530_v341 *)edi)->f_34 >> 8u) & 4u) != 0u)
    {
        eax = ((struct o_1015e530_v341 *)edi)->f_34;
        goto L_1020c6d9;
    }
    eax = ((struct o_1015e530_v341 *)edi)->f_34;
E_1020c679:;
    if ((((uint32_t)eax >> 8u) & 0x20u) == 0u)
    {
        goto L_1020c682;
    }
E_1020c67e:;
    if (((uint32_t)eax & 8u) == 0u)
    {
        goto L_1020c6d9;
    }
L_1020c682:;
E_1020c682:;
    if (((uint32_t)eax & 0x10000000u) != 0u)
    {
        goto L_1020c6d9;
    }
E_1020c689:;
    if (g_104dfd98 == 0)
    {
        goto L_1020c6e5;
    }
    eax = g_104dfd98;
E_1020c692:;
    if (((struct o_1012af30_v531 *)eax)->f_3c350 == ((struct o_1020c540_v337 *)edi)->f_2c)
    {
        ecx = ((struct o_1012af30_v531 *)eax)->f_3c350;
        edx = ((struct o_1020c540_v337 *)edi)->f_2c;
        goto L_1020c6e5;
    }
    ecx = ((struct o_1012af30_v531 *)eax)->f_3c350;
    edx = ((struct o_1020c540_v337 *)edi)->f_2c;
E_1020c6a2:;
    *out_eax = (uintptr_t)((struct o_100fd370_0 *)eax);
    *out_ecx = ecx;
    *out_edx = edx;
    t39 = (YkWndSearchMenu_OnInitialUpdatePrimitive_inner_step((uintptr_t)((struct o_100fd370_0 *)eax), out_eax), (uint32_t)(*out_eax));
    t40 = (*out_ecx);
    t41 = (*out_edx);
    if (((uint8_t)t39) != 0u)
    {
        ecx = t40;
        edx = t41;
        goto L_1020c6e5;
    }
    ecx = t40;
    edx = t41;
E_1020c6af:;
    t42 = ((uint32_t)ecx & 0xffff0000u) | ((struct o_10014220_v6 *)g_104dfd98)->f_3c350_2;
    *out_eax = g_104dfd98;
    *out_ecx = t42;
    *out_edx = edx;
    t43 = g_104dfd98;
    t44 = (uint32_t)FFWCaSetQueryDefaultZone(t42);
    t45 = (*out_ecx);
    t46 = (*out_edx);
    if ((t44 & 4u) == 0u)
    {
        eax = t44;
        edx = t46;
        goto L_1020c6d9;
    }
    eax = t44;
    ecx = t45;
    edx = t46;
E_1020c6c8:;
    t47 = ((uint32_t)edx & 0xffff0000u) | ((struct o_1020c540_v337 *)edi)->f_2c;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = t47;
    t48 = (uint32_t)FFWCaSetQueryDefaultZone(t47);
    t49 = (*out_ecx);
    t50 = (*out_edx);
    if ((t48 & 4u) != 0u)
    {
        ecx = t49;
        edx = t50;
        goto L_1020c6e5;
    }
    eax = t48;
    edx = t50;
L_1020c6d9:;
E_1020c6d9:;
    *out_edx = edx;
    t51 = (uintptr_t)self->f_8;
    (XI_AT(-20) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)t51, 5u, 3u, edi, edx, 0u, out_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t52 = (*out_ecx);
    t53 = (*out_edx);
    ecx = t52;
    edx = t53;
L_1020c6e5:;
E_1020c6e5:;
    if (g_10480af0[(int32_t)((uint32_t)((int16_t)g_10485f7a.f_0_2))] == 0)
    {
        eax = g_10480af0[(int32_t)((uint32_t)((int16_t)g_10485f7a.f_0_2))];
    }
    else
    {
        eax = g_10480af0[(int32_t)((uint32_t)((int16_t)g_10485f7a.f_0_2))];
    E_1020c6f7:;
        if (((struct o_1012d2b0_v181 *)eax)->f_210 != 0u)
        {
        E_1020c701:;
            *out_eax = eax;
            *out_edx = edx;
            t54 = (uintptr_t)self->f_8;
            t55 = (XI_AT(-20) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)t54, 5u, 3u, edi, edx, 0u, out_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            t56 = (*out_ecx);
            t57 = (*out_edx);
            eax = t55;
            ecx = t56;
            edx = t57;
        }
    }
E_1020c70d:;
    if (((struct o_10022380_0 *)edi)->f_24 == 0x17u)
    {
    E_1020c713:;
        *out_eax = eax;
        *out_edx = edx;
        t58 = (uintptr_t)self->f_8;
        t59 = (XI_AT(-20) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)t58, 5u, 3u, edi, edx, 0u, out_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t60 = (*out_ecx);
        t61 = (*out_edx);
        eax = t59;
        ecx = t60;
        edx = t61;
    }
E_1020c71f:;
    *out_edx = edx;
    t62 = YkWndSearchMain_fn_10201f00(-12, (uintptr_t)((void *)ecx), eax, out_ecx, out_edx);
    t63 = (*out_edx);
    if (((uint8_t)t62) == 0u)
    {
        eax = t62;
        edx = t63;
    }
    else
    {
        eax = t62;
        edx = t63;
    E_1020c728:;
        *out_eax = eax;
        *out_edx = edx;
        t64 = (XI_AT(-20) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)self->f_8, 5u, 3u, edi, edx, 0u, out_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t65 = (*out_edx);
        eax = t64;
        edx = t65;
    }
E_1020c734:;
    if ((((struct o_10023010_0 *)edi)->f_34 & 8u) == 0u)
    {
        goto L_1020c79d;
    }
E_1020c73a:;
    *out_eax = eax;
    *out_edx = edx;
    t66 = (XI_AT(-16) CTkMenuCtrlData_GetButtonStatus((struct o_101181d0_0 *)self->f_8, 3u, edi, edx, 0u, out_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t67 = (*out_edx);
    if (t66 == 5u)
    {
        eax = t66;
        edx = t67;
        goto L_1020c79d;
    }
    eax = t66;
    edx = t67;
E_1020c749:;
    *out_eax = eax;
    *out_ecx = ((struct o_106643a8 *)&g_10662e98.a_1510[0])->f_0;
    *out_edx = edx;
    t68 = ((struct o_106643a8 *)&g_10662e98.a_1510[0])->f_0;
    t69 = YkPartyListBase_IsLeader(1u);
    t70 = (*out_ecx);
    t71 = (*out_edx);
    if (((uint8_t)t69) == 0u)
    {
        eax = t69;
        edx = t71;
        goto L_1020c791;
    }
    eax = t69;
    ecx = t70;
    edx = t71;
E_1020c75a:;
    *out_eax = eax;
    t72 = (get_font_by_index(1u, out_eax), ((struct o_n18506 **)(*out_eax)));
    t73 = (*t72)->f_160;
    *out_edi = edi;
    *out_edx = t73;
    t74 = (uintptr_t)self->f_8;
    t75 = (uint32_t)((XI_AT(-20) CTkMenuCtrlData_set_button_state((struct o_101190f0_0 *)t74, 3u, t73, out_eax, out_ecx, out_edx)), (*out_eax));
    t76 = (*out_ecx);
    t77 = (*out_edx);
    *out_edx = t77;
    t78 = StringPageDestroyAll(-8, 0u, 0x61u, 0u, 0xeu, 0x61u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t79 = (*out_edx);
    *out_edi = edi;
    *out_edx = t79;
    t80 = (CTkMenuCtrlData_SetButtonHelpString(-20, (uintptr_t)self->f_8, 3u, t78, 0u, 0u, 0u, 0u, edi, 0u, 0u, 0u, 0u, 0u, out_eax, out_edx), (*out_eax));
    t81 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t81;
    return t80;
L_1020c626:;
E_1020c626:;
    *out_eax = eax;
    *out_edx = edx;
    t24 = StringPageDestroyAll(-8, 0u, 0x3bau, 0u, 0xeu, 0x3bau, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t25 = (*out_edx);
    *out_edi = edi;
    *out_edx = t25;
    t26 = self->f_8;
    t27 = (CTkMenuCtrlData_SetButtonHelpString(-20, (uintptr_t)t26, 4u, t24, 0u, 0u, 0u, 0u, edi, 0u, 0u, 0u, 0u, 0u, out_eax, out_edx), (*out_eax));
    t28 = (*out_ecx);
    t29 = (*out_edx);
    eax = t27;
    ecx = t28;
    edx = t29;
    loc_c = 0x3bbu;
    goto L_1020c645;
L_1020c791:;
E_1020c791:;
    *out_eax = eax;
    *out_edx = edx;
    t82 = (XI_AT(-20) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)self->f_8, 5u, 3u, edi, edx, 0u, out_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t83 = (*out_edx);
    eax = t82;
    edx = t83;
L_1020c79d:;
E_1020c79d:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
}

#undef YkWndSearchMenu_OnInitialUpdatePrimitive_inner_step
#undef CTkMenuCtrlData_SetButtonHelpString
#undef StringPageDestroyAll
#undef get_font_by_index
#undef YkWndSearchMain_fn_10201f00
#undef YkWndSearchList_GetCurData
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndSearchMain_fn_1020c540(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a7) YkWndSearchMain_fn_1020c540(((a0) == 0x1020c559u ? 1u : (a0) == 0x1020c561u ? 2u : (a0) == 0x1020c56au ? 3u : (a0) == 0x1020c571u ? 4u : (a0) == 0x1020c583u ? 5u : (a0) == 0x1020c587u ? 6u : (a0) == 0x1020c589u ? 7u : (a0) == 0x1020c5a7u ? 8u : (a0) == 0x1020c5b4u ? 9u : (a0) == 0x1020c5c0u ? 10u : (a0) == 0x1020c5eau ? 11u : (a0) == 0x1020c5f3u ? 12u : (a0) == 0x1020c5fau ? 13u : (a0) == 0x1020c602u ? 14u : (a0) == 0x1020c605u ? 15u : (a0) == 0x1020c626u ? 16u : (a0) == 0x1020c645u ? 17u : (a0) == 0x1020c65au ? 18u : (a0) == 0x1020c671u ? 19u : (a0) == 0x1020c679u ? 20u : (a0) == 0x1020c67eu ? 21u : (a0) == 0x1020c682u ? 22u : (a0) == 0x1020c689u ? 23u : (a0) == 0x1020c692u ? 24u : (a0) == 0x1020c6a2u ? 25u : (a0) == 0x1020c6afu ? 26u : (a0) == 0x1020c6c8u ? 27u : (a0) == 0x1020c6d9u ? 28u : (a0) == 0x1020c6e5u ? 29u : (a0) == 0x1020c6f7u ? 30u : (a0) == 0x1020c701u ? 31u : (a0) == 0x1020c70du ? 32u : (a0) == 0x1020c713u ? 33u : (a0) == 0x1020c71fu ? 34u : (a0) == 0x1020c728u ? 35u : (a0) == 0x1020c734u ? 36u : (a0) == 0x1020c73au ? 37u : (a0) == 0x1020c749u ? 38u : (a0) == 0x1020c75au ? 39u : (a0) == 0x1020c791u ? 40u : (a0) == 0x1020c79du ? 41u : 0u), (struct o_1020c540_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (struct o_1020c540_1 *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
