/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10140090.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "OnKeyDown_fn_10140090_10140090.h"
#include "StringPageDestroyAll_10152f20.h"
#include "CTkMenuCtrlData_DisableDrawButton_101192b0.h"
#include "CTkMenuCtrlData_SetButtonHelpString_1011adb0.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "CTkMenuCtrlData_SetButtonTitleString_1011ade0.h"
#include "CTkMenuCtrlData_set_button_state_1011ae50.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "CTkMenuMng_fn_10087070_10087070.h"
#include "CTkMenuWind_get_icon_texture_10140070.h"
#include "YkMyroom_fn_100f0c50_100f0c50.h"
#include "YkWndCombine_fn_101e15c0_101e15c0.h"
#include "YkWndSearchMain_fn_10201f00_10201f00.h"
#include "YmSePlayOpenMainWindow_10037ef0.h"
#include "player_can_use_item_gate_10097d50.h"

void OnKeyDown_fn_10140090(uint32_t pnx_entry, struct OnKeyDown *self, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    uint32_t t54;
    uint32_t t55;
    uint32_t t56;
    uint32_t t57;
    uint32_t t58;
    uint32_t t59;
    uint32_t t6;
    uint32_t t60;
    uint32_t t61;
    uint32_t t62;
    uint32_t t63;
    uint32_t t64;
    uint32_t t65;
    uint32_t t66;
    uint32_t t67;
    uint32_t t68;
    uint32_t t69;
    uint32_t t7;
    uint32_t t70;
    uint32_t t71;
    uint32_t t72;
    uint32_t t73;
    uint32_t t74;
    uint32_t t75;
    uint32_t t76;
    uint32_t t77;
    uint32_t t78;
    uint32_t t79;
    uint32_t t8;
    uint32_t t80;
    uint32_t t81;
    uint32_t t82;
    uint32_t t83;
    uint32_t t84;
    uint32_t t85;
    uint32_t t86;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x101400a1u: eax = (*out_eax); self = XI_CAST(struct OnKeyDown *, (*out_ecx)); in_edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101400a1;
    case 0x101400abu: eax = (*out_eax); self = XI_CAST(struct OnKeyDown *, (*out_ecx)); in_edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101400ab;
    case 0x101400bdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct OnKeyDown *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101400bd;
    case 0x101400c1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct OnKeyDown *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101400c1;
    case 0x101400d0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct OnKeyDown *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101400d0;
    case 0x101400d9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct OnKeyDown *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101400d9;
    case 0x101400eeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct OnKeyDown *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101400ee;
    case 0x101400f7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct OnKeyDown *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101400f7;
    case 0x1014013au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct OnKeyDown *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1014013a;
    case 0x1014016fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct OnKeyDown *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1014016f;
    case 0x10140178u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct OnKeyDown *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10140178;
    case 0x101401e4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct OnKeyDown *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101401e4;
    case 0x101401eeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct OnKeyDown *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101401ee;
    case 0x101401f7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct OnKeyDown *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101401f7;
    case 0x10140203u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct OnKeyDown *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10140203;
    case 0x1014020cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct OnKeyDown *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1014020c;
    case 0x10140218u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct OnKeyDown *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10140218;
    case 0x1014024du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct OnKeyDown *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1014024d;
    default: break;
    }

    if ((XI_GLOBAL(uint16_t, 0x10485f7au)) == 0u)
    {
        eax = (in_eax & 0xffff0000u) | (XI_GLOBAL(uint16_t, 0x10485f7au));
        edi = 0u;
    }
    else
    {
        eax = (in_eax & 0xffff0000u) | (XI_GLOBAL(uint16_t, 0x10485f7au));
    E_101400a1: ;
        edi = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint32_t)(int16_t)eax * 4u));
        eax = (uint32_t)(int16_t)eax;
    }
    E_101400ab: ;
    *out_edx = in_edx;
    t1 = CTkMenuMng_fn_10087070(XI_CAST(struct CTkMenuMng *, (*out_ecx)), 0u, eax, (*out_edx), (pnx_sp0_src - 0x10u), out_ecx, out_edx);
    t2 = (*out_edx);
    if ((uint8_t)t1 != 0u)
    {
        eax = t1;
        goto L_1014024d;
    }
    eax = t1;
    edx = t2;
    E_101400bd: ;
    if (edi == 0u) goto L_101400d9;
    E_101400c1: ;
    if (xi_ld32(XI_PTR(unsigned char *, edi + 0x170u)) == 2u) goto L_1014024d;
    edi = xi_ld32(XI_PTR(unsigned char *, edi + 0x170u));
    E_101400d0: ;
    if (edi == 3u) goto L_1014024d;
L_101400d9: ;
    E_101400d9: ;
    *out_edi = edi;
    *out_eax = eax;
    *out_edx = edx;
    t3 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    t4 = CTkMenuCtrlData_DisableDrawButton(XI_CAST(unsigned char *, t3), 0xcu, 1u, (*out_edx), (pnx_sp0_src - 0x14u), out_edx);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    *out_ecx = t5;
    *out_edx = t6;
    { pnx_callee_eax = (*out_eax); t7 = (YkMyroom_fn_100f0c50(&pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if ((uint8_t)t7 == 0u)
    {
        eax = t7;
        ecx = t8;
        edx = t9;
        goto L_1014013a;
    }
    eax = t7;
    ecx = t8;
    edx = t9;
    E_101400ee: ;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t10 = player_can_use_item_gate();
    t11 = (*out_ecx);
    t12 = (*out_edx);
    if ((uint8_t)t10 != 0u)
    {
        eax = t10;
        ecx = t11;
        edx = t12;
        goto L_1014013a;
    }
    eax = t10;
    ecx = t11;
    edx = t12;
    E_101400f7: ;
    *out_eax = eax;
    *out_edx = edx;
    t13 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 9u, (*out_edx), (pnx_sp0_src - 0x14u), 0xdu, 9u, &pnx_callee_eax, out_ecx, out_edx);
    t14 = (*out_edx);
    *out_edi = edi;
    *out_edx = t14;
    { pnx_callee_eax = (*out_eax); t15 = (CTkMenuCtrlData_SetButtonTitleString(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)), 0xcu, t13, 0u, 0u, reg_ebp, reg_ebx, (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_edx), pnx_callee_eax); }
    t16 = (*out_edx);
    *out_edx = t16;
    t17 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    t18 = CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, t17), 5u, 0xcu, (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t19 = (*out_ecx);
    t20 = (*out_edx);
    *out_edx = t20;
    t21 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x2au, (*out_edx), (pnx_sp0_src - 0x14u), 0xeu, 0x2au, &pnx_callee_eax, out_ecx, out_edx);
    t22 = (*out_edx);
    *out_edi = edi;
    *out_edx = t22;
    t23 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    { pnx_callee_eax = (*out_eax); t24 = (CTkMenuCtrlData_SetButtonHelpString(t23, 0xcu, t21, 0u, 0u, reg_ebp, reg_ebx, (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_edx), pnx_callee_eax); }
    t25 = (*out_ecx);
    t26 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u), (uint32_t)(1u));
    eax = t24;
    ecx = t25;
    edx = t26;
L_1014016f: ;
    E_1014016f: ;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t39 = player_can_use_item_gate();
    t40 = (*out_ecx);
    t41 = (*out_edx);
    if ((uint8_t)t39 == 0u)
    {
        eax = t39;
        edx = t41;
        goto L_101401e4;
    }
    eax = t39;
    ecx = t40;
    edx = t41;
    E_10140178: ;
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t42 = (CTkMenuWind_get_icon_texture((pnx_sp0_src - 0xcu), &pnx_callee_eax, out_edx), pnx_callee_eax); }
    t43 = (*out_edx);
    *out_edi = edi;
    *out_edx = t43;
    t44 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    { pnx_callee_eax = (*out_eax); t45 = (CTkMenuCtrlData_set_button_state(t44, 2u, t42, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t46 = (*out_ecx);
    t47 = (*out_edx);
    *out_edx = t47;
    t48 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x2bcu, (*out_edx), (pnx_sp0_src - 0x14u), 0xeu, 0x2bcu, &pnx_callee_eax, out_ecx, out_edx);
    t49 = (*out_edx);
    *out_edi = edi;
    *out_edx = t49;
    t50 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    { pnx_callee_eax = (*out_eax); t51 = (CTkMenuCtrlData_SetButtonHelpString(t50, 2u, t48, 0u, 0u, reg_ebp, reg_ebx, (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_edx), pnx_callee_eax); }
    t52 = (*out_ecx);
    t53 = (*out_edx);
    *out_edx = t53;
    t54 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0xa5u, (*out_edx), (pnx_sp0_src - 0x14u), 0xdu, 0xa5u, &pnx_callee_eax, out_ecx, out_edx);
    t55 = (*out_edx);
    *out_edi = edi;
    *out_edx = t55;
    { pnx_callee_eax = (*out_eax); t56 = (CTkMenuCtrlData_SetButtonTitleString(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)), 2u, t54, 0u, 0u, reg_ebp, reg_ebx, (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_edx), pnx_callee_eax); }
    t57 = (*out_edx);
    *out_edx = t57;
    t58 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    t59 = CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, t58), 5u, 6u, (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t60 = (*out_ecx);
    t61 = (*out_edx);
    *out_edx = t61;
    t62 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x2b5u, (*out_edx), (pnx_sp0_src - 0x14u), 0xeu, 0x2b5u, &pnx_callee_eax, out_ecx, out_edx);
    t63 = (*out_edx);
    *out_edi = edi;
    *out_edx = t63;
    { pnx_callee_eax = (*out_eax); t64 = (CTkMenuCtrlData_SetButtonHelpString(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)), 5u, t62, 0u, 0u, reg_ebp, reg_ebx, (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_edx), pnx_callee_eax); }
    t65 = (*out_edx);
    eax = t64;
    edx = t65;
L_101401f7: ;
    E_101401f7: ;
    *out_eax = eax;
    *out_edx = edx;
    t69 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    t70 = CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, t69), 5u, 0xau, (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t71 = (*out_ecx);
    t72 = (*out_edx);
    eax = t70;
    ecx = t71;
    edx = t72;
L_10140203: ;
    E_10140203: ;
    *out_edx = edx;
    t73 = YkWndSearchMain_fn_10201f00(XI_CAST(struct YkWndSearchMain *, ecx), eax, (pnx_sp0_src - 0xcu), out_ecx, out_edx);
    t74 = (*out_edx);
    if ((uint8_t)t73 == 0u)
    {
        eax = t73;
        edx = t74;
    }
    else
    {
        eax = t73;
        edx = t74;
    E_1014020c: ;
        *out_eax = eax;
        *out_edx = edx;
        t75 = CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), 5u, 6u, (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        t76 = (*out_edx);
        eax = t75;
        edx = t76;
    }
    E_10140218: ;
    *out_eax = eax;
    *out_edx = edx;
    t77 = CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), 0x10u, 0xfu, (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t78 = (*out_edx);
    *out_edx = t78;
    t79 = CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), 0xfu, 0xeu, (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t80 = (*out_edx);
    *out_edx = t80;
    t81 = CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), 0xfu, 0xdu, (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t82 = (*out_edx);
    t83 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st8(XI_PTR(unsigned char *, t83 + 0x86u), (uint8_t)(0u));
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t82;
    { YmSePlayOpenMainWindow(XI_CAST(unsigned char *, t83), t82, (*out_esi), (pnx_sp0_src - 0x0u), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx); *out_eax = 0u; return; }
L_1014013a: ;
    E_1014013a: ;
    *out_eax = eax;
    *out_edx = edx;
    t27 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x28u, (*out_edx), (pnx_sp0_src - 0x14u), 0xeu, 0x28u, &pnx_callee_eax, out_ecx, out_edx);
    t28 = (*out_edx);
    *out_edi = edi;
    *out_edx = t28;
    t29 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    { pnx_callee_eax = (*out_eax); t30 = (CTkMenuCtrlData_SetButtonHelpString(t29, 0xcu, t27, 0u, 0u, reg_ebp, reg_ebx, (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_edx), pnx_callee_eax); }
    t31 = (*out_ecx);
    t32 = (*out_edx);
    *out_edx = t32;
    t33 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 8u, (*out_edx), (pnx_sp0_src - 0x14u), 0xdu, 8u, &pnx_callee_eax, out_ecx, out_edx);
    t34 = (*out_edx);
    *out_edi = edi;
    *out_edx = t34;
    t35 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    { pnx_callee_eax = (*out_eax); t36 = (CTkMenuCtrlData_SetButtonTitleString(t35, 0xcu, t33, 0u, 0u, reg_ebp, reg_ebx, (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_edx), pnx_callee_eax); }
    t37 = (*out_ecx);
    t38 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u), (uint32_t)(0u));
    eax = t36;
    ecx = t37;
    edx = t38;
    goto L_1014016f;
L_101401e4: ;
    E_101401e4: ;
    if ((XI_GLOBAL(uint32_t, 0x106634acu)) == 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x106634acu));
        goto L_10140203;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x106634acu));
    E_101401ee: ;
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t66 = YkWndCombine_fn_101e15c0(XI_CAST(struct YkWndCombine *, ecx), ecx, (*out_esi), (*out_esi), (*out_esi), (pnx_sp0_src - 0xcu), 0u, &pnx_callee_eax, out_ecx, &pnx_callee_esi); }
    t67 = (*out_ecx);
    t68 = (*out_edx);
    if ((uint8_t)t66 == 0u)
    {
        eax = t66;
        ecx = t67;
        edx = t68;
        goto L_10140203;
    }
    eax = t66;
    edx = t68;
    goto L_101401f7;
L_1014024d: ;
    E_1014024d: ;
    t84 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    *out_edx = t84;
    t85 = CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t84, 1u, eax, (*out_edx), (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_edx);
    t86 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t86;
    { *out_eax = t85; return; }
}
