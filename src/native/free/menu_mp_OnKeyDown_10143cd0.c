/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10143cd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_mp_OnKeyDown_10143cd0.h"
#include "CTkItemInfo_fn_1013bf40_1013bf40.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "CTkMenuWind_menu_level_10142210.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "SetMusicTrackVolume_B_10037bf0.h"
#include "SynthFavoriteToggleMenuSubC_on_key_shared_step_10141cc0.h"
#include "YkWndListItem_do_GetItemDataMenber_10141ed0.h"
#include "YmSePlayBeep_10037c50.h"
#include "YmSePlayWindowSelect_10037e90.h"
#include "menu_mp_OnKeyDown_step_SetCurPos_10143bf0.h"
#include "menu_mp_fn_10141c20_10141c20.h"
#include "menu_mp_fn_10143930_10143930.h"
#include "menu_mp_fn_10143cb0_10143cb0.h"
#include "menu_mp_invnt_close_101425a0.h"
#include "zone_is_monstrosity_lobby_10141b80.h"

uint32_t menu_mp_OnKeyDown(unsigned char *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
double d17;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx = in_edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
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
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((uint32_t)(int16_t)arg_0x4 == 5u)
    {
        eax = (uint32_t)(int16_t)arg_0x4 - 5u;
        goto L_10143d81;
    }
    eax = (uint32_t)(int16_t)arg_0x4 - 5u;
    if (eax == 1u)
    {
        eax = eax - 1u;
        goto L_10143d13;
    }
    eax = eax - 1u;
    if (eax != 2u)
    {
        eax = eax - 2u;
        edx = in_edx;
        goto L_10143e5b;
    }
    eax = eax - 2u;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (YmSePlayWindowSelect((unsigned char *)(uintptr_t)(uintptr_t)(self), edx, 0u, (pnx_sp0_src - 0xcu), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t1 = (*out_edx);
    t2 = (XI_GLOBAL(uint32_t, 0x10578280u));
    arg_0x8 = (uint32_t)(0u);
    t3 = xi_ld32(XI_PTR(unsigned char *, t2) + (8));
    arg_0x4 = (uint32_t)(t3);
    pnx_esp = pnx_sp0_src - 0x8u;
    *out_edx = t1;
    return CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), arg_0x4, arg_0x8, t1, (uint32_t *)(uintptr_t)(out_edx));        
L_10143d13: ;
    XI_GLOBAL(uint16_t, 0x105782acu) = (uint16_t)(0u);
;
    XI_GLOBAL(uint16_t, 0x1037148cu) = (uint16_t)(0xffffu);
;
    XI_GLOBAL(uint16_t, 0x105782aeu) = (uint16_t)(0u);
;
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t4 = (CTkMenuWind_menu_level(0u, 0u, 0u, 0u, (pnx_sp0_src - 0x10u), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t5 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578204u))) + (8));
    *out_edx = t5;
    t6 = (XI_GLOBAL(uint32_t, 0x10578204u));
    t7 = CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t5, 1u, t4, (*out_edx), (pnx_sp0_src - 0x18u), out_eax, (uint32_t *)(uintptr_t)(out_edx));
    t8 = (*out_edx);
    *out_edx = t8;
    t9 = (CTkItemInfo_fn_1013bf40(t6, out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t10 = (*out_edx);
    *out_edx = t10;
    t11 = menu_mp_invnt_close(eax, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_edx));
    t12 = (*out_edx);
    *out_edx = t12;
    t13 = (uint32_t)(uintptr_t)((menu_mp_fn_10143cb0((uint32_t)(uintptr_t)(self), 0u), 0u));
    t14 = (*out_ecx);
    t15 = (*out_edx);
    *out_edx = t15;
    (SetMusicTrackVolume_B(XI_CAST(unsigned char *, t14), edx, 0u, (pnx_sp0_src - 0x10u), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t16 = (*out_edx);
    d17 = xi_fpop(pnx_st, pnx_top);
    t18 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057827cu))) + (8));
    *out_eax = (XI_GLOBAL(uint32_t, 0x1057827cu));
    t19 = (XI_GLOBAL(uint32_t, 0x1057827cu));
    t20 = CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), t18, 0u, t16, (uint32_t *)(uintptr_t)(out_edx));
    t21 = (*out_edx);
    *out_edx = t21;
    xi_fpush(pnx_st, pnx_top, d17);
    return t20;
L_10143d81: ;
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t22 = zone_is_monstrosity_lobby();
    t23 = (*out_ecx);
    t24 = (*out_edx);
    if ((uint8_t)t22 == 0u)
    {
        eax = t22;
        ecx = t23;
        edx = t24;
        goto L_10143e3d;
    }
    eax = t22;
    t25 = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (76));
    t26 = xi_ld32(self + (8));
    XI_GLOBAL(uint16_t, 0x1037148cu) = (uint16_t)((uint16_t)t25);
;
    *out_eax = t25;
    pnx_esp = pnx_sp0_src - 0x8u;
    t27 = (uint32_t)(uintptr_t)(menu_mp_fn_10143930((struct menu_mp *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t25));
    t28 = (*out_edx);
    XI_GLOBAL(uint16_t, 0x1037148cu) = (uint16_t)((uint8_t)t27);
;
    if ((XI_GLOBAL(uint16_t, 0x105782acu)) == 0u)
    {
        eax = (t27 & 0xffff0000u) | (uint8_t)t27;
        goto L_10143df3;
    }
    eax = (t27 & 0xffff0000u) | (uint8_t)t27;
    edx = t28;
    t29 = (uint16_t)(XI_GLOBAL(uint32_t, 0x105782acu));
    *out_eax = eax;
    *out_ecx = t29;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t30 = SynthFavoriteToggleMenuSubC_on_key_shared_step(0u, eax, t29, in_df, eax, in_ebp, in_ebx, in_edi, edx, in_esi, in_edi, in_esi, (pnx_esp - 0xcu), out_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t31 = (*out_ecx);
    t32 = (*out_edx);
    if ((uint8_t)t30 != 0u)
    {
        eax = t30;
        edx = t32;
    }
    else
    {
        eax = t30;
        ecx = t31;
        edx = t32;
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x8u;
        t33 = YmSePlayBeep(XI_CAST(unsigned char *, ecx), edx, 0u, (pnx_esp - 0x4u), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t34 = (*out_edx);
        eax = t33;
        edx = t34;
    }
    XI_GLOBAL(uint16_t, 0x105782acu) = (uint16_t)(0u);
;
    XI_GLOBAL(uint16_t, 0x105782aeu) = (uint16_t)(0u);
;
    XI_GLOBAL(uint16_t, 0x1037148cu) = (uint16_t)(0xffffu);
;
    *out_edx = edx;
    return eax;
L_10143df3: ;
    *out_ebx = 0u;
    *out_esi = (uint32_t)(uintptr_t)(self);
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = (uint32_t)(int16_t)eax;
    pnx_esp = pnx_sp0_src - 0x8u;
    t35 = menu_mp_OnKeyDown_step_SetCurPos((uint32_t)(int16_t)eax, 0u, (pnx_esp - 0x8u), out_eax, (uint32_t *)(uintptr_t)(out_edx));
    t36 = (*out_ecx);
    t37 = (*out_edx);
    if ((uint8_t)t35 == 0u)
    {
        eax = t35;
        ecx = t36;
        edx = t37;
        goto L_10143e56;
    }
    eax = t35;
    ecx = t36;
    edx = t37;
    t38 = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x1037148cu));
    *out_eax = t38;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t39 = menu_mp_fn_10141c20(t38, eax, out_eax);
    t40 = (*out_ecx);
    t41 = (*out_edx);
    t42 = (uint16_t)t39 + 0x7400u;
    *out_eax = t42;
    *out_ecx = t40;
    *out_edx = t41;
    pnx_esp = pnx_sp0_src - 0x8u;
    t43 = YkWndListItem_do_GetItemDataMenber(t42, eax, 0u, 0u, 0u, edx, (pnx_sp0_src - 0x14u), (uint32_t *)(uintptr_t)(out_edx));
    t44 = (*out_ecx);
    t45 = (*out_edx);
    XI_GLOBAL(uint16_t, 0x105782aeu) = (uint16_t)((uint16_t)t43);
;
    if ((uint16_t)t43 != 0xffu)
    {
        eax = t43;
        ecx = t44;
        edx = t45;
    }
    else
    {
        eax = t43;
        ecx = t44;
        edx = t45;
        XI_GLOBAL(uint16_t, 0x105782aeu) = (uint16_t)(0u);
;
    }
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t46 = CTkMoneyCtrl_fn_10037b90(XI_CAST(struct CTkMoneyCtrl *, ecx), edx, 0u, (pnx_sp0_src - 0xcu), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t47 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edx = t47;
    return t46;
L_10143e3d: ;
    XI_GLOBAL(uint16_t, 0x1037148cu) = (uint16_t)(0xffffu);
;
    XI_GLOBAL(uint16_t, 0x105782acu) = (uint16_t)(0u);
;
    XI_GLOBAL(uint16_t, 0x105782aeu) = (uint16_t)(0u);
;
L_10143e56: ;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t48 = YmSePlayBeep(XI_CAST(unsigned char *, ecx), edx, 0u, (pnx_esp - 0x4u), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t49 = (*out_edx);
    eax = t48;
    edx = t49;
L_10143e5b: ;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
}
