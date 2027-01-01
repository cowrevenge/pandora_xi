/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10142b80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SynthFavoriteToggleMenuSubA_on_key_10142b80.h"
#include "StringPageDestroyAll_10152f20.h"
#include "CTkItemData_GetItemDataMenber_wrapper_shared_step_10141e70.h"
#include "CTkItemInfo_fn_1013bf40_1013bf40.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "SetMusicTrackVolume_B_10037bf0.h"
#include "SynthFavoriteToggleMenuSubA_on_key_inner_step_10142b50.h"
#include "SynthFavoriteToggleMenuSubA_on_key_shared_step_10141e40.h"
#include "YmSePlayBeep_10037c50.h"
#include "menu_holdtime_fn_10210e30_10210e30.h"
#include "menu_mp_invnt_close_101425a0.h"
#include "zone_is_monstrosity_lobby_10141b80.h"

uint32_t SynthFavoriteToggleMenuSubA_on_key(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t sf;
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
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
    case 0x10142b8eu: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; zf = in_zf; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10142b8e;
    case 0x10142b95u: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; zf = in_zf; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10142b95;
    case 0x10142b9fu: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; zf = in_zf; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10142b9f;
    case 0x10142ba9u: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; zf = in_zf; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10142ba9;
    case 0x10142bc8u: ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; in_edi = machine_edi; zf = in_zf; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10142bc8;
    case 0x10142bdau: edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; in_edi = machine_edi; zf = in_zf; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10142bda;
    case 0x10142be6u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; in_edi = machine_edi; zf = in_zf; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10142be6;
    case 0x10142bfdu: edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; in_edi = machine_edi; zf = in_zf; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10142bfd;
    case 0x10142c0au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; in_edi = machine_edi; zf = in_zf; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10142c0a;
    case 0x10142c1au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; in_edi = machine_edi; zf = in_zf; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10142c1a;
    case 0x10142c52u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; in_edi = machine_edi; zf = in_zf; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10142c52;
    case 0x10142c54u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; in_edi = machine_edi; zf = in_zf; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10142c54;
    case 0x10142c62u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; in_edi = machine_edi; zf = in_zf; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10142c62;
    case 0x10142c73u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; in_edi = machine_edi; zf = in_zf; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10142c73;
    case 0x10142ca9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; zf = in_zf; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10142ca9;
    case 0x10142caeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; zf = in_zf; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10142cae;
    default: break;
    }

    if ((uint32_t)(int16_t)arg2 == 5u) goto L_10142b9f;
    E_10142b8e: ;
    if ((uint32_t)(int16_t)arg2 != 6u)
    {
        eax = (uint32_t)(int16_t)arg2 - 6u;
        edx = in_edx;
        goto L_10142cae;
    }
    E_10142b95: ;
    *out_eax = (uint32_t)(int16_t)arg2 - 6u;
    *out_edx = in_edx;
    t1 = SetMusicTrackVolume_B(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (*out_edx), (*out_esi), (pnx_sp0_src - 0xcu), &pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
L_10142c73: ;
    E_10142c73: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu), (uint32_t)(0u));
    *out_edx = edx;
    menu_mp_invnt_close((*out_eax), (pnx_sp0_src - 0xcu), out_edx);
    t31 = (*out_edx);
    t32 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578204u)) + 8u));
    *out_edx = t31;
    t33 = (XI_GLOBAL(uint32_t, 0x10578204u));
    t34 = CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t32, 1u, t32, (*out_edx), (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_edx);
    t35 = (*out_edx);
    *out_edx = t35;
    t36 = (CTkItemInfo_fn_1013bf40(t33, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t37 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t37;
    return (t36 & 0xffffff00u) | 1u;
L_10142b9f: ;
    E_10142b9f: ;
    if ((uint16_t)arg3 != 0u) goto L_10142bc8;
    E_10142ba9: ;
    *out_eax = ((uint32_t)(int16_t)arg2 - 5u & 0xffff0000u) | (uint16_t)arg3;
    *out_edx = in_edx;
    t3 = CTkMoneyCtrl_fn_10037b90(XI_CAST(struct CTkMoneyCtrl *, (uint32_t)(uintptr_t)(self)), (*out_edx), (*out_esi), (pnx_sp0_src - 0xcu), &pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    t4 = (*out_edx);
    *out_ebx = (uint32_t)(uintptr_t)(self);
    *out_edx = t4;
    { pnx_callee_eax = (*out_eax); t5 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0u, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), in_zf, (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x18u), 0x10371554u, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t6 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t6;
    return (t5 & 0xffffff00u) | 1u;
L_10142bc8: ;
    E_10142bc8: ;
    if (xi_ld32(XI_PTR(unsigned char *, arg1 + 0x38u)) == 0u)
    {
        eax = arg1;
        ecx = (uint32_t)(int16_t)arg3;
        edx = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x38u));
        goto L_10142ca9;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x38u));
    E_10142bda: ;
    if ((int16_t)arg3 >= (int16_t)xi_ld16(XI_PTR(unsigned char *, arg1 + 0x20u)))
    {
        eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, arg1 + 0x20u));
        ecx = (uint32_t)(int16_t)arg3;
        goto L_10142ca9;
    }
    E_10142be6: ;
    if (edx + (uint32_t)(int16_t)arg3 * 0x54u == 0u)
    {
        eax = (uint32_t)(int16_t)arg3 * 8u - (uint32_t)(int16_t)arg3;
        ecx = (uint32_t)(int16_t)arg3 * 0x15u;
        goto L_10142ca9;
    }
    esi = edx + (uint32_t)(int16_t)arg3 * 0x54u;
    E_10142bfd: ;
    *out_eax = (uint32_t)(int16_t)arg3 * 8u - (uint32_t)(int16_t)arg3;
    *out_ecx = (uint32_t)(int16_t)arg3 * 0x15u;
    *out_edx = edx;
    t7 = zone_is_monstrosity_lobby();
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if ((uint8_t)t7 == 0u)
    {
        eax = t7;
        ecx = t8;
        edx = t9;
        goto L_10142ca9;
    }
    ecx = t8;
    edx = t9;
    E_10142c0a: ;
    t10 = xi_ld32(XI_PTR(unsigned char *, esi + 0x48u));
    *out_eax = t10;
    *out_ecx = ecx;
    *out_edx = edx;
    t11 = SynthFavoriteToggleMenuSubA_on_key_inner_step(t10, (pnx_sp0_src - 0x10u));
    t12 = (*out_ecx);
    t13 = (*out_edx);
    if (t11 != 0u)
    {
        eax = t11;
        ecx = t12;
        edx = t13;
        zf = t11 == 0u;
        sf = (int32_t)t11 < 0;
        goto L_10142c52;
    }
    eax = t11;
    ecx = t12;
    edx = t13;
    E_10142c1a: ;
    *out_eax = eax;
    *out_edx = edx;
    t14 = CTkMoneyCtrl_fn_10037b90(XI_CAST(struct CTkMoneyCtrl *, ecx), (*out_edx), (*out_esi), (pnx_sp0_src - 0xcu), &pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    t15 = (*out_ecx);
    t16 = (*out_edx);
    *out_edx = t16;
    t17 = xi_ld32(XI_PTR(unsigned char *, esi + 0x48u));
    t18 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x2c5u, (*out_edx), (pnx_sp0_src - 0x24u), 0xeu, 0x2c5u, &pnx_callee_eax, out_ecx, out_edx);
    t19 = (*out_edx);
    *out_ebx = (uint32_t)(uintptr_t)(self);
    *out_edx = t19;
    t20 = menu_holdtime_fn_10210e30(XI_CAST(struct menu_holdtime *, (XI_GLOBAL(uint32_t, 0x10664520u))), 0u, 0u, 1u, 0u, 0x10142cc0u, t17, t18, 0u, 0u, 0u, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, in_sf, in_zf, (pnx_sp0_src - 0x28u), &pnx_callee_eax, &pnx_callee_ebx, out_edx);
    t21 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t21;
    return (t20 & 0xffffff00u) | 1u;
L_10142c52: ;
    E_10142c52: ;
    if (zf || sf) goto L_10142ca9;
    E_10142c54: ;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t22 = xi_ld32(XI_PTR(unsigned char *, esi + 0x48u));
    { pnx_callee_eax = (*out_eax); t23 = (CTkItemData_GetItemDataMenber_wrapper_shared_step(&pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t24 = (*out_ecx);
    t25 = (*out_edx);
    if (t23 == t22)
    {
        eax = t23;
        ecx = t24;
        edx = t25;
        goto L_10142ca9;
    }
    eax = t23;
    ecx = t24;
    edx = t25;
    E_10142c62: ;
    *out_eax = eax;
    t26 = CTkMoneyCtrl_fn_10037b90(XI_CAST(struct CTkMoneyCtrl *, ecx), (*out_edx), (*out_esi), (pnx_sp0_src - 0xcu), &pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    t27 = (*out_ecx);
    t28 = xi_ld32(XI_PTR(unsigned char *, esi + 0x48u));
    *out_edx = t28;
    t29 = SynthFavoriteToggleMenuSubA_on_key_shared_step(t28);
    t30 = (*out_edx);
    eax = t29;
    edx = t30;
    goto L_10142c73;
L_10142ca9: ;
    E_10142ca9: ;
    *out_eax = eax;
    *out_edx = edx;
    t38 = YmSePlayBeep(XI_CAST(unsigned char *, ecx), (*out_edx), (*out_esi), (pnx_sp0_src - 0xcu), &pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    t39 = (*out_edx);
    eax = t38;
    edx = t39;
L_10142cae: ;
    E_10142cae: ;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
}
