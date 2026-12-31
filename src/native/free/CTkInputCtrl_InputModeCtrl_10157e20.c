/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10157e20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkInputCtrl_InputModeCtrl_10157e20.h"
#include "CTkInputCtrl_fn_10123a70_10123a70.h"
#include "CTkMenuMng_CTkMenuMng_IsPropertyWindow_1015ecc0.h"
#include "CTkMenuMng_CTkMenuMng_ResetCurMCD_1015e830.h"
#include "CTkMenuMng_HaveActiveWindow_1015edb0.h"
#include "CTkMenuMng_SetCurMCD_1015e850.h"
#include "CTkMenuMng_fn_10087070_10087070.h"
#include "CTkMenuMng_fn_10123ea0_10123ea0.h"
#include "Menu_IsFocusNotInList_10157d20.h"
#include "TargetMenu_MenuForwardItem8_1015dbb0.h"
#include "YmSePlayWindowSelect_10037e90.h"

void CTkInputCtrl_InputModeCtrl(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x10157e2eu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10157e2e;
    case 0x10157e3bu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10157e3b;
    case 0x10157e42u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10157e42;
    case 0x10157e59u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10157e59;
    case 0x10157e70u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10157e70;
    case 0x10157e77u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10157e77;
    case 0x10157e80u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10157e80;
    case 0x10157e8eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10157e8e;
    case 0x10157e96u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10157e96;
    case 0x10157eaeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10157eae;
    case 0x10157ec0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10157ec0;
    case 0x10157eccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10157ecc;
    case 0x10157ee7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10157ee7;
    case 0x10157ef2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10157ef2;
    case 0x10157f00u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10157f00;
    case 0x10157f14u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10157f14;
    case 0x10157f24u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10157f24;
    case 0x10157f2au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10157f2a;
    case 0x10157f33u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10157f33;
    case 0x10157f36u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10157f36;
    case 0x10157f44u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10157f44;
    case 0x10157f59u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10157f59;
    case 0x10157f6eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10157f6e;
    case 0x10157f75u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10157f75;
    case 0x10157f91u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10157f91;
    default: break;
    }
E_10157e20:
    if (xi_ld8(self + (84)) != 0u) goto L_10157f91;
    eax = (in_eax & 0xffffff00u) | xi_ld8(self + (84));
E_10157e2e:
    if ((XI_GLOBAL(uint8_t, 0x10482f18u)) != 0u) goto L_10157f91;
    eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10482f18u));
E_10157e3b:
    if (xi_ld16(self + (104)) != 0u)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        goto L_10157e77;
    }
E_10157e42:
    *out_eax = eax;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t1 = CTkMenuMng_CTkMenuMng_IsPropertyWindow(XI_CAST(struct CTkMenuMng *, 0x10621838u), 0x20000u, edx, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t2 = (*out_edx);
    if ((uint8_t)t1 != 0u) goto L_10157f91;
    eax = t1;
    edx = t2;
E_10157e59:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t3 = CTkMenuMng_CTkMenuMng_IsPropertyWindow(XI_CAST(struct CTkMenuMng *, 0x10621838u), 0x20000000u, edx, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if ((uint8_t)t3 != 0u) goto L_10157f91;
    eax = t3;
    ecx = t4;
    edx = t5;
E_10157e70:
    if (xi_ld16(self + (104)) == 0u) goto L_10157e96;
L_10157e77: ;
E_10157e77:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t6 = Menu_IsFocusNotInList();
    t7 = (*out_edx);
    if ((uint8_t)t6 != 0u) goto L_10157e8e;
    eax = t6;
    edx = t7;
E_10157e80:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t8 = CTkMenuMng_HaveActiveWindow(XI_CAST(unsigned char *, 0x10621838u), (uint32_t *)(uintptr_t)(out_ecx));
    t9 = (*out_ecx);
    t10 = (*out_edx);
    if ((uint8_t)t8 != 0u)
    {
        eax = t8;
        ecx = t9;
        edx = t10;
        goto L_10157e96;
    }
L_10157e8e: ;
E_10157e8e:
    xi_st16(self + (104), (uint16_t)(0u));
    *out_esi = in_esi;
    return;
L_10157e96: ;
E_10157e96:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t11 = CTkInputCtrl_fn_10123a70(1u, eax, 1u, (*out_edx), (pnx_esp - 0x14u), 0xfu, 0xffffffffu, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t12 = (*out_ecx);
    t13 = (*out_edx);
    if ((uint8_t)t11 == 1u)
    {
        eax = t11;
        edx = t13;
        goto L_10157f6e;
    }
    eax = t11;
    ecx = t12;
    edx = t13;
E_10157eae:
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t14 = CTkMenuMng_fn_10087070(XI_CAST(struct CTkMenuMng *, (*out_ecx)), 0u, eax, (*out_edx), (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t15 = (*out_ecx);
    t16 = (*out_edx);
    if ((uint8_t)t14 != 0u)
    {
        eax = t14;
        edx = t16;
        goto L_10157f6e;
    }
    ecx = t15;
    edx = t16;
E_10157ec0:
    if (xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d4cu))) + (78)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104e1d4cu));
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d4cu))) + (78));
        goto L_10157ee7;
    }
    eax = (XI_GLOBAL(uint32_t, 0x104e1d4cu));
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d4cu))) + (78));
E_10157ecc:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t17 = CTkInputCtrl_fn_10123a70(1u, eax, 1u, (*out_edx), (pnx_esp - 0x14u), 0x8cu, 0xffffffffu, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t18 = (*out_ecx);
    t19 = (*out_edx);
    if ((uint8_t)t17 == 1u)
    {
        eax = t17;
        edx = t19;
        goto L_10157f6e;
    }
    eax = t17;
    ecx = t18;
    edx = t19;
L_10157ee7: ;
E_10157ee7:
    if (xi_ld8(self + (89)) != 0u) goto L_10157f91;
E_10157ef2:
    if (xi_ld32(self + (196)) != 0u) goto L_10157f91;
    eax = xi_ld32(self + (196));
E_10157f00:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t20 = CTkInputCtrl_fn_10123a70(0u, eax, 0u, (*out_edx), (pnx_esp - 0x14u), 0x78u, 0xffffffffu, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t21 = (*out_ecx);
    t22 = (*out_edx);
    if ((uint8_t)t20 != 1u) goto L_10157f91;
    eax = t20;
    ecx = t21;
    edx = t22;
E_10157f14:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    (YmSePlayWindowSelect(XI_CAST(unsigned char *, ecx), edx, 0u, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t23 = (*out_edx);
    xi_st16(self + (104), (uint16_t)((uint16_t)(xi_ld16(self + (104)) + 1u)));
    if (xi_ld16(self + (104)) < 3u)
    {
        edx = t23;
    }
    else
    {
        edx = t23;
E_10157f24:
        xi_st16(self + (104), (uint16_t)(0u));
    }
E_10157f2a:
    if (xi_ld16(self + (104)) == 1u)
    {
        eax = xi_ld16(self + (104)) - 1u;
        goto L_10157f59;
    }
    eax = xi_ld16(self + (104)) - 1u;
E_10157f33:
    if (eax == 1u)
    {
        eax = eax - 1u;
        goto L_10157f44;
    }
    eax = eax - 1u;
E_10157f36:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    (CTkMenuMng_SetCurMCD(XI_CAST(unsigned char *, 0x10621838u), 0u, eax, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    *out_esi = in_esi;
    return;
L_10157f44: ;
E_10157f44:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    (TargetMenu_MenuForwardItem8(XI_CAST(unsigned char *, 0x10621838u), (XI_GLOBAL(uint32_t, 0x106671b8u)), (XI_GLOBAL(uint32_t, 0x106671b8u)), 1u, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    *out_esi = in_esi;
    return;
L_10157f59: ;
E_10157f59:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    (TargetMenu_MenuForwardItem8(XI_CAST(unsigned char *, 0x10621838u), (XI_GLOBAL(uint32_t, 0x1062193cu)), (XI_GLOBAL(uint32_t, 0x1062193cu)), 1u, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    *out_esi = in_esi;
    return;
L_10157f6e: ;
E_10157f6e:
    if (xi_ld16(self + (104)) != 0u)
    {
E_10157f75:
        xi_st16(self + (104), (uint16_t)(0u));
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        t24 = CTkMenuMng_CTkMenuMng_ResetCurMCD(XI_CAST(struct CTkMenuMng *, 0x10621838u), 0u, 0x10621838u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax));
        t25 = (*out_ecx);
        t26 = (*out_edx);
        pnx_esp = pnx_sp0_src - 0x8u;
        (CTkMenuMng_fn_10123ea0(), 0u);
    }
L_10157f91: ;
E_10157f91:
    *out_esi = in_esi;
    return;
}
