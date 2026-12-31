/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101431b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SynthFavoriteToggleMenuSubC_on_key_101431b0.h"
#include "StringPageDestroyAll_10152f20.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "SetMusicTrackVolume_B_10037bf0.h"
#include "SynthFavoriteToggleMenuSubC_on_key_shared_step_10141cc0.h"
#include "YmSePlayBeep_10037c50.h"
#include "YmSePlayWindowSelect_10037e90.h"
#include "menu_holdtime_fn_10210e30_10210e30.h"
#include "menu_mp_fn_10143e90_10143e90.h"
#include "zone_is_monstrosity_lobby_10141b80.h"

uint32_t SynthFavoriteToggleMenuSubC_on_key(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx = in_edx;
    uint32_t esi;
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
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((uint32_t)(int16_t)arg2 == 5u) goto L_10143238;
    if ((uint32_t)(int16_t)arg2 == 6u) goto L_101431ff;
    if ((uint32_t)(int16_t)arg2 - 6u != 2u)
    {
        eax = (uint32_t)(int16_t)arg2 - 8u;
        edx = in_edx;
        goto L_1014336b;
    }
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (YmSePlayWindowSelect((unsigned char *)(uintptr_t)(uintptr_t)(self), edx, esi, (pnx_sp0_src - 0x8u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t1 = (*out_edx);
    t2 = (XI_GLOBAL(uint32_t, 0x10578294u));
    XI_GLOBAL(uint16_t, 0x1037148cu) = (uint16_t)(0xffffu);
;
    XI_GLOBAL(uint16_t, 0x105782acu) = (uint16_t)(0u);
;
    XI_GLOBAL(uint16_t, 0x105782aeu) = (uint16_t)(0u);
;
    t3 = xi_ld32(XI_PTR(unsigned char *, t2) + (8));
    *out_eax = t2;
    t4 = CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), t3, 0u, t1, (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_edx);
    *out_edx = t5;
    return (t4 & 0xffffff00u) | 1u;
L_101431ff: ;
    pnx_esp = pnx_sp0_src - 0x4u;
    (SetMusicTrackVolume_B((unsigned char *)(uintptr_t)(uintptr_t)(self), edx, esi, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t6 = (XI_GLOBAL(uint32_t, 0x10578294u));
    XI_GLOBAL(uint16_t, 0x1037148cu) = (uint16_t)(0xffffu);
;
    XI_GLOBAL(uint16_t, 0x105782acu) = (uint16_t)(0u);
;
    XI_GLOBAL(uint16_t, 0x105782aeu) = (uint16_t)(0u);
;
    t7 = xi_ld32(XI_PTR(unsigned char *, t6) + (8));
    *out_eax = t7;
    t8 = CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), t7, 0u, t6, (uint32_t *)(uintptr_t)(out_edx));
    t9 = (*out_edx);
    *out_edx = t9;
    return (t8 & 0xffffff00u) | 1u;
L_10143238: ;
    if ((uint16_t)arg3 != 0u) goto L_10143261;
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    (CTkMoneyCtrl_fn_10037b90((struct CTkMoneyCtrl *)(uintptr_t)(uintptr_t)(self), edx, esi, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t10 = (*out_edx);
    *out_edx = t10;
    t11 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x10371554u, 1u, 0u, in_edi, esi, in_zf, in_ebx, in_edi, esi, (pnx_esp - 0x10u), 0x10371554u, 1u, 0u, out_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t12 = (*out_edx);
    *out_edx = t12;
    return (t11 & 0xffffff00u) | 1u;
L_10143261: ;
    if ((uint16_t)arg3 != 1u) goto L_10143284;
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    (CTkMoneyCtrl_fn_10037b90((struct CTkMoneyCtrl *)(uintptr_t)(uintptr_t)(self), edx, esi, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t13 = (*out_edx);
    *out_edx = t13;
    t14 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x10371568u, 1u, 0u, in_edi, esi, in_zf, in_ebx, in_edi, esi, (pnx_esp - 0x10u), 0x10371568u, 1u, 0u, out_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t15 = (*out_edx);
    *out_edx = t15;
    return (t14 & 0xffffff00u) | 1u;
L_10143284: ;
    if ((uint16_t)arg3 != 2u) goto L_101432bb;
    *out_eax = ((uint32_t)(int16_t)arg2 - 5u & 0xffff0000u) | (uint16_t)arg3;
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t16 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x101u, 0u, pnx_esp, 9u, 0x101u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t17 = (*out_edx);
    *out_edx = t17;
    t18 = (XI_GLOBAL(uint32_t, 0x10664520u));
    pnx_esp = pnx_sp0_src - 0x14u;
    t19 = menu_holdtime_fn_10210e30(XI_CAST(struct menu_holdtime *, t18), 0u, 0u, 1u, 0u, 0x10143380u, 0u, t16, in_af, in_cf, in_df, in_ebp, in_ebx, in_edi, esi, in_of, 0u, in_sf, in_zf, (pnx_sp0_src - 0x24u), out_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx));
    t20 = (*out_ecx);
    t21 = (*out_edx);
    *out_edx = t21;
    t22 = CTkMoneyCtrl_fn_10037b90(XI_CAST(struct CTkMoneyCtrl *, t20), edx, esi, (pnx_sp0_src - 0x8u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t23 = (*out_edx);
    *out_edx = t23;
    return (t22 & 0xffffff00u) | 1u;
L_101432bb: ;
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (56)) == 0u)
    {
        eax = arg1;
        ecx = (uint32_t)(int16_t)arg3;
        edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (56));
        goto L_10143366;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (56));
    if ((int16_t)arg3 >= (int16_t)xi_ld16(XI_PTR(unsigned char *, arg1) + (32)))
    {
        eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, arg1) + (32));
        ecx = (uint32_t)(int16_t)arg3;
        goto L_10143366;
    }
    if (edx + (uint32_t)(int16_t)arg3 * 0x54u == 0u)
    {
        eax = (uint32_t)(int16_t)arg3 * 8u - (uint32_t)(int16_t)arg3;
        ecx = edx + (uint32_t)(int16_t)arg3 * 0x54u;
        goto L_10143366;
    }
    ecx = edx + (uint32_t)(int16_t)arg3 * 0x54u;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t24 = zone_is_monstrosity_lobby();
    t25 = (*out_ecx);
    t26 = (*out_edx);
    if ((uint8_t)t24 == 0u)
    {
        eax = t24;
        ecx = t25;
        edx = t26;
        goto L_10143366;
    }
    eax = t24;
    ecx = t25;
    edx = t26;
    if ((int16_t)(XI_GLOBAL(uint16_t, 0x1037148cu)) < 0)
    {
        eax = (eax & 0xffff0000u) | (XI_GLOBAL(uint16_t, 0x1037148cu));
        esi = xi_ld32(XI_PTR(unsigned char *, ecx) + (72));
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x4u;
        t34 = CTkMoneyCtrl_fn_10037b90(XI_CAST(struct CTkMoneyCtrl *, ecx), edx, esi, (pnx_sp0_src - 0xcu), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t35 = (*out_edx);
        XI_GLOBAL(uint16_t, 0x105782acu) = (uint16_t)((uint16_t)esi);
;
        eax = t34;
        edx = t35;
    }
    else
    {
        eax = (eax & 0xffff0000u) | (XI_GLOBAL(uint16_t, 0x1037148cu));
        esi = xi_ld32(XI_PTR(unsigned char *, ecx) + (72));
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x8u;
        t27 = SynthFavoriteToggleMenuSubC_on_key_shared_step(0u, eax, esi, in_df, eax, in_ebp, in_ebx, in_edi, edx, esi, in_edi, esi, (pnx_esp - 0xcu), out_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t28 = (*out_ecx);
        t29 = (*out_edx);
        if ((uint8_t)t27 != 0u)
        {
            eax = t27;
            ecx = t28;
            edx = t29;
            *out_eax = eax;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x8u;
            t32 = CTkMoneyCtrl_fn_10037b90(XI_CAST(struct CTkMoneyCtrl *, ecx), edx, esi, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t33 = (*out_edx);
            eax = t32;
            edx = t33;
        }
        else
        {
            eax = t27;
            ecx = t28;
            edx = t29;
            *out_eax = eax;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x8u;
            t30 = YmSePlayBeep(XI_CAST(unsigned char *, ecx), edx, esi, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t31 = (*out_edx);
            eax = t30;
            edx = t31;
        }
        XI_GLOBAL(uint16_t, 0x1037148cu) = (uint16_t)(0xffffu);
;
        XI_GLOBAL(uint16_t, 0x105782acu) = (uint16_t)(0u);
;
        XI_GLOBAL(uint16_t, 0x105782aeu) = (uint16_t)(0u);
;
    }
    if ((XI_GLOBAL(uint32_t, 0x10578294u)) == 0u) goto L_1014336b;
    ecx = (XI_GLOBAL(uint32_t, 0x10578294u));
    t36 = (uint16_t)(XI_GLOBAL(uint32_t, 0x105782acu));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x8u;
    t37 = (menu_mp_fn_10143e90(0u, XI_CAST(struct menu_mp *, ecx), t36, in_af, in_cf, in_df, in_ebp, in_ebx, in_edi, t36, esi, in_fswx, in_of, in_pf, in_sf, in_zf, in_ebx, in_edi, esi, (pnx_sp0_src - 0xcu), out_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t38 = (*out_edx);
    *out_edx = t38;
    return (t37 & 0xffffff00u) | 1u;
L_10143366: ;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t39 = YmSePlayBeep(XI_CAST(unsigned char *, ecx), edx, esi, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t40 = (*out_edx);
    eax = t39;
    edx = t40;
L_1014336b: ;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
