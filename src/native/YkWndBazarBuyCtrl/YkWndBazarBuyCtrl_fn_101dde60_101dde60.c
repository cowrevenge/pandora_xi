/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101dde60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndBazarBuyCtrl_fn_101dde60_101dde60.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "XiTextInputManager_doKeydown_101c6920.h"
#include "YkWndBazarMessage_DisableEdit_101dd1c0.h"
#include "menu_itemctrl_fn_101dd0b0_101dd0b0.h"

uint32_t YkWndBazarBuyCtrl_fn_101dde60(uint32_t pnx_entry, struct YkWndBazarBuyCtrl *self, uint32_t arg1, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t eax;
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
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x101dde72u: in_edx = (*out_edx); self = XI_CAST(struct YkWndBazarBuyCtrl *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101dde72;
    case 0x101dde81u: in_edx = (*out_edx); self = XI_CAST(struct YkWndBazarBuyCtrl *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101dde81;
    case 0x101dde94u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct YkWndBazarBuyCtrl *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101dde94;
    case 0x101dde98u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct YkWndBazarBuyCtrl *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101dde98;
    case 0x101ddea8u: in_edx = (*out_edx); self = XI_CAST(struct YkWndBazarBuyCtrl *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101ddea8;
    case 0x101ddebfu: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct YkWndBazarBuyCtrl *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101ddebf;
    case 0x101ddec3u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct YkWndBazarBuyCtrl *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101ddec3;
    case 0x101dded3u: in_edx = (*out_edx); self = XI_CAST(struct YkWndBazarBuyCtrl *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101dded3;
    case 0x101ddef0u: in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101ddef0;
    case 0x101ddf01u: in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101ddf01;
    case 0x101ddf12u: in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101ddf12;
    case 0x101ddf23u: in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101ddf23;
    case 0x101ddf34u: edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101ddf34;
    case 0x101ddf45u: eax = (*out_eax); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101ddf45;
    default: break;
    }

    if ((uint32_t)(int16_t)arg1 - 1u > 0x11u)
    {
        eax = (uint32_t)(int16_t)arg1 - 1u;
        edx = in_edx;
        goto L_101ddf45;
    }
    E_101dde72: ;
    switch ((uint32_t)((uint32_t)(int16_t)arg1 - 1u))
    {
    case 0: case 16: goto L_101ddea8;
    case 1: goto L_101dde81;
    case 2: goto L_101ddf12;
    case 3: goto L_101ddf01;
    case 4: goto L_101ddef0;
    case 5: goto L_101dded3;
    case 7: case 11: goto L_101ddf23;
    case 17: goto L_101ddf34;
    case 6: case 8: case 9: case 10: case 12: case 13: case 14: case 15: eax = (uint32_t)(int16_t)arg1 - 1u; edx = in_edx; goto L_101ddf45;
    default: XI_TRAP(0u, "switch");
    }
    return 0;
L_101dde81: ;
    E_101dde81: ;
    t25 = (YkWndBazarMessage_DisableEdit(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), 1u, (uint32_t)(int16_t)arg1 - 1u, (*out_edx), (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t26 = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x15u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x15u), (uint8_t)((uint8_t)(t26 - 1u)));
    if ((int8_t)(t26 - 1u) >= 0)
    {
        eax = (t25 & 0xffffff00u) | (uint8_t)(t26 - 1u);
    }
    else
    {
        eax = (t25 & 0xffffff00u) | (uint8_t)(t26 - 1u);
    E_101dde94: ;
        xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x15u), (uint8_t)(0u));
    }
    E_101dde98: ;
    t27 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x15u));
    *out_eax = eax;
    *out_edx = t27;
    t28 = (menu_itemctrl_fn_101dd0b0(XI_CAST(struct menu_itemctrl *, (uint32_t)(uintptr_t)(self)), t27, reg_ebp, reg_ebx, reg_edi, (*out_esi), (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx), pnx_callee_eax);
    t29 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t29;
    return t28;
L_101ddea8: ;
    E_101ddea8: ;
    *out_edx = in_edx;
    t18 = (YkWndBazarMessage_DisableEdit(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), 1u, (uint32_t)(int16_t)arg1 - 1u, (*out_edx), (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t19 = (*out_ecx);
    t20 = (*out_edx);
    t21 = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x15u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x15u), (uint8_t)((uint8_t)(t21 + 1u)));
    if ((int8_t)(t21 + 1u) < 3)
    {
        edx = t20;
    }
    else
    {
        edx = t20;
    E_101ddebf: ;
        xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x15u), (uint8_t)(2u));
    }
    E_101ddec3: ;
    t22 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x15u));
    *out_eax = t22;
    *out_edx = edx;
    t23 = (menu_itemctrl_fn_101dd0b0(XI_CAST(struct menu_itemctrl *, (uint32_t)(uintptr_t)(self)), t22, reg_ebp, reg_ebx, reg_edi, (*out_esi), (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx), pnx_callee_eax);
    t24 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t24;
    return t23;
L_101dded3: ;
    E_101dded3: ;
    *out_edx = in_edx;
    t13 = (YkWndBazarMessage_DisableEdit(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), 1u, (uint32_t)(int16_t)arg1 - 1u, (*out_edx), (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t14 = (*out_edx);
    t15 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    *out_edx = t14;
    t16 = CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t15, 1u, t13, (*out_edx), (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_edx);
    t17 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t17;
    return t16;
L_101ddef0: ;
    E_101ddef0: ;
    *out_edx = in_edx;
    { pnx_callee_eax = (uint32_t)(int16_t)arg1 - 1u; t11 = (XiTextInputManager_doKeydown((XI_GLOBAL(uint32_t, 0x10662da0u)), 1u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t12 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t12;
    return t11;
L_101ddf01: ;
    E_101ddf01: ;
    *out_edx = in_edx;
    { pnx_callee_eax = (uint32_t)(int16_t)arg1 - 1u; t9 = (XiTextInputManager_doKeydown((XI_GLOBAL(uint32_t, 0x10662da0u)), 4u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t10 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t10;
    return t9;
L_101ddf12: ;
    E_101ddf12: ;
    *out_edx = in_edx;
    { pnx_callee_eax = (uint32_t)(int16_t)arg1 - 1u; t7 = (XiTextInputManager_doKeydown((XI_GLOBAL(uint32_t, 0x10662da0u)), 5u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t8 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t8;
    return t7;
L_101ddf23: ;
    E_101ddf23: ;
    *out_edx = in_edx;
    { pnx_callee_eax = (uint32_t)(int16_t)arg1 - 1u; t5 = (XiTextInputManager_doKeydown((XI_GLOBAL(uint32_t, 0x10662da0u)), 3u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t6 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t6;
    return t5;
L_101ddf34: ;
    E_101ddf34: ;
    *out_eax = (uint32_t)(int16_t)arg1 - 1u;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10662d40u))));
    t2 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10662d40u))));
    t3 = pnx_gcall_at((pnx_sp0_src - 0x4u), xi_ld32(XI_PTR(unsigned char *, t2 + 8u)), 0x12u, 0u, (XI_GLOBAL(uint32_t, 0x10662d40u)), 0u, 3u, 2u, 0u, 0u);
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
L_101ddf45: ;
    E_101ddf45: ;
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
}
