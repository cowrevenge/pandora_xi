/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101dfa50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_persona_OnKey_101dfa50.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "KaMenuMagicSortSubA_wraps_DestroyDrawMenu_P15CTkMenuCtrlDatac_101df160.h"
#include "SetMusicTrackVolume_B_10037bf0.h"
#include "YkWndList_GetCurPos_101f7100.h"
#include "YmSePlayBeep_10037c50.h"
#include "YmSePlayWindowSelect_10037e90.h"
#include "blu_equip_set_spells_100fcf80.h"

uint32_t menu_persona_OnKey(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
double d9;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_c;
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
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    if ((uint32_t)(int16_t)arg1 == 5u) goto L_101dfafb;
    if ((uint32_t)(int16_t)arg1 == 6u) goto L_101dfaac;
    if ((uint32_t)(int16_t)arg1 - 6u != 2u)
    {
        eax = (uint32_t)(int16_t)arg1 - 8u;
        edx = in_edx;
        goto L_101dfba6;
    }
    if ((int32_t)xi_ld32(self + (80)) >= 0)
    {
        eax = xi_ld32(self + (80));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        goto L_101dfaa1;
    }
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106634a8u))) + (16)) >= 0)
    {
        eax = (XI_GLOBAL(uint32_t, 0x106634a8u));
        ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106634a8u))) + (16));
        goto L_101dfaa1;
    }
    eax = (XI_GLOBAL(uint32_t, 0x106634a8u));
    t1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1066369cu))) + (8));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = (CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), t1, 0u, t1, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    *out_edx = t4;
    t5 = (YmSePlayWindowSelect(XI_CAST(unsigned char *, t3), edx, 0u, (pnx_esp - 0x4u), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t6 = (*out_edx);
    *out_edx = t6;
    return (t5 & 0xffffff00u) | 1u;
L_101dfaa1: ;
    *out_eax = eax;
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t7 = (YmSePlayBeep(XI_CAST(unsigned char *, ecx), edx, 0u, (pnx_esp - 0x4u), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t8 = (*out_edx);
    d9 = xi_fpop(pnx_st, pnx_top);
    *out_edx = t8;
    xi_fpush(pnx_st, pnx_top, d9);
    return (t7 & 0xffffff00u) | 1u;
L_101dfaac: ;
    if ((int32_t)xi_ld32(self + (80)) >= 0)
    {
        eax = (XI_GLOBAL(uint32_t, 0x106634a8u));
        ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106634a8u))) + (16));
        goto L_101dfacc;
    }
    eax = (XI_GLOBAL(uint32_t, 0x106634a8u));
    ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106634a8u))) + (16));
    if ((int32_t)ecx >= 0) goto L_101dfad4;
    *out_eax = eax;
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t10 = (uint32_t)(uintptr_t)((KaMenuMagicSortSubA_wraps_DestroyDrawMenu_P15CTkMenuCtrlDatac((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t11 = (*out_edx);
    *out_edx = t11;
    return (t10 & 0xffffff00u) | 1u;
L_101dfacc: ;
    if ((int32_t)ecx < 0)
    {
        edx = in_edx;
        goto L_101dfba6;
    }
L_101dfad4: ;
    xi_st32(XI_PTR(unsigned char *, eax) + (16), (uint32_t)(0xffffffffu));
    t12 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1066369cu))) + (8));
    *out_eax = (XI_GLOBAL(uint32_t, 0x1066369cu));
    t13 = (XI_GLOBAL(uint32_t, 0x1066369cu));
    pnx_esp = pnx_sp0_src - 0x4u;
    t14 = (CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), t12, 0u, in_edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t15 = (*out_ecx);
    t16 = (*out_edx);
    *out_edx = t16;
    t17 = (SetMusicTrackVolume_B(XI_CAST(unsigned char *, t15), edx, 0u, (pnx_esp - 0x4u), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t18 = (*out_edx);
    *out_edx = t18;
    return (t17 & 0xffffff00u) | 1u;
L_101dfafb: ;
    pnx_esp = pnx_sp0_src - 0x4u;
    t19 = (uint32_t)(uintptr_t)(YkWndList_GetCurPos((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, (uint32_t)(uintptr_t)(self), edx, (uint32_t *)(uintptr_t)(out_ecx)));
    if (xi_ld32(self + (56)) == 0u) goto L_101dfb29;
    eax = t19;
    edx = xi_ld32(self + (56));
    if ((int32_t)eax >= (int16_t)xi_ld16(self + (32))) goto L_101dfb29;
    if (eax * 0x54u + edx == 0u) goto L_101dfb29;
    eax = eax * 0x54u + edx;
    eax = xi_ld32(XI_PTR(unsigned char *, eax) + (72));
L_101dfb2b: ;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106634a8u))) + (16)) < 0)
    {
        ecx = eax - 1u;
        edx = (XI_GLOBAL(uint32_t, 0x106634a8u));
        goto L_101dfb78;
    }
    ecx = eax - 1u;
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106634a8u))) + (16));
    edx = (XI_GLOBAL(uint32_t, 0x106634a8u));
    t20 = ((ecx & 0xffffff00u) | (uint8_t)((ecx == eax) - 1u)) & eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t21 = (uint32_t)(uintptr_t)(YkWndList_GetCurPos((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, (uint32_t)(uintptr_t)(self), edx, (uint32_t *)(uintptr_t)(out_ecx)));
    t22 = (*out_ecx);
    t23 = (*out_edx);
    t24 = (t23 & 0xffffff00u) | xi_ld8(self + (92));
    *out_esi = (uint32_t)(uintptr_t)(self);
    pnx_esp = pnx_sp0_src - 0x8u;
    blu_equip_set_spells(t24, 0x1000u, t21, t20, 0u, eax, 0u, 0u, 0u, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_ecx));
    t25 = (XI_GLOBAL(uint32_t, 0x106634a8u));
    xi_st32(XI_PTR(unsigned char *, t25) + (16), (uint32_t)(0xffffffffu));
    t26 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1066369cu))) + (8));
    eax = t25;
    edx = t26;
    loc_c = t26;
L_101dfb97: ;
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x4u;
    t30 = (CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), loc_c, 0u, edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t31 = (*out_ecx);
    t32 = (*out_edx);
    eax = t30;
    ecx = t31;
    edx = t32;
L_101dfba1: ;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t33 = (CTkMoneyCtrl_fn_10037b90(XI_CAST(struct CTkMoneyCtrl *, ecx), edx, 0u, (pnx_esp - 0x4u), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t34 = (*out_edx);
    eax = t33;
    edx = t34;
L_101dfba6: ;
    *out_esi = in_esi;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_101dfb29: ;
    eax = 0u;
    goto L_101dfb2b;
L_101dfb78: ;
    if ((int32_t)xi_ld32(self + (80)) >= 0)
    {
        eax = xi_ld32(self + (80));
        goto L_101dfba1;
    }
    xi_st32(XI_PTR(unsigned char *, edx) + (24), (uint32_t)(ecx));
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t27 = (uint32_t)(uintptr_t)(YkWndList_GetCurPos((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, (uint32_t)(uintptr_t)(self), edx, (uint32_t *)(uintptr_t)(out_ecx)));
    t28 = (*out_edx);
    xi_st32(self + (80), (uint32_t)(t27));
    t29 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1066369cu))) + (8));
    eax = (XI_GLOBAL(uint32_t, 0x1066369cu));
    edx = t28;
    loc_c = t29;
    goto L_101dfb97;
    return eax;
}
