/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1022ca30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuMagicSel_OnKeyDown_1022ca30.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "KaHelpMes_ClearHelpMes_102211b0.h"
#include "KaListBox_OnKeyDown_10222150.h"
#include "KaMenuMagicSel_OnKeyDown_inner_step_1022c8e0.h"
#include "KaMenuMagicSel_SelectTarget_1022c7a0.h"
#include "YmSePlayBeep_10037c50.h"
#include "YmSePlayWindowSelect_10037e90.h"

uint32_t KaMenuMagicSel_OnKeyDown(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_edi = in_edi;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    uint32_t eax;
    uint32_t ecx;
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
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6cu)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6cu));
        goto L_1022cae3;
    }
    if ((uint32_t)(int16_t)arg1 == 5u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u));
        goto L_1022cac2;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u));
    if ((uint32_t)(int16_t)arg1 == 6u) goto L_1022caad;
    if ((uint32_t)(int16_t)arg1 - 6u == 2u) goto L_1022ca6a;
    *out_eax = arg2;
    *out_edx = arg1;
    t1 = (KaListBox_OnKeyDown(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), arg1, arg2, (*out_edx), (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t2 = (*out_edx);
    *out_edx = t2;
    return t1;
L_1022ca6a: ;
    if ((int32_t)ecx <= 0)
    {
        eax = (uint32_t)(int16_t)arg1 - 8u;
        edx = arg1;
        goto L_1022cb83;
    }
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc0u)) == 0u)
    {
        eax = (uint32_t)(int16_t)arg1 - 8u;
        edx = arg1;
        goto L_1022cb83;
    }
    { pnx_callee_eax = (*out_eax); (KaHelpMes_ClearHelpMes((XI_GLOBAL(uint32_t, 0x105781f8u)) + 0x20u, 2u, in_cf, in_df, reg_ebp, (*out_ebx), reg_edi, (*out_esi), in_of, in_pf, in_sf, in_zf, (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx), pnx_callee_eax); }
    t3 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc0u)) + 8u));
    *out_eax = t3;
    t4 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc0u));
    t5 = CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), t3, 0u, t4, out_edx);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    *out_edx = t7;
    t8 = YmSePlayWindowSelect(XI_CAST(unsigned char *, t6), (*out_edx), (*out_esi), (pnx_sp0_src - 0xcu), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    t9 = (*out_edx);
    *out_edx = t9;
    return t8;
L_1022caad: ;
    t10 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    *out_edx = arg1;
    t11 = CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t10, 1u, (uint32_t)(int16_t)arg1 - 6u, (*out_edx), (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_edx);
    t12 = (*out_edx);
    *out_edx = t12;
    return t11;
L_1022cac2: ;
    if ((int32_t)ecx <= 0)
    {
        eax = (uint32_t)(int16_t)arg1 - 5u;
        edx = arg1;
        goto L_1022cb83;
    }
    *out_ebx = 0u;
    *out_eax = (uint32_t)(int16_t)arg1 - 5u;
    *out_edx = arg1;
    { pnx_callee_eax = (*out_eax); t13 = KaMenuMagicSel_SelectTarget(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), in_af, in_cf, in_df, reg_ebp, (*out_ebx), reg_edi, (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, reg_edi, (*out_esi), (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t14 = (*out_ecx);
    t15 = (*out_edx);
    if ((uint8_t)t13 != 0u)
    {
        eax = t13;
        ecx = t14;
        edx = t15;
        goto L_1022cb7e;
    }
    eax = t13;
    ecx = t14;
    edx = t15;
    *out_eax = eax;
    *out_edx = edx;
    t16 = YmSePlayBeep(XI_CAST(unsigned char *, ecx), (*out_edx), (*out_esi), (pnx_sp0_src - 0xcu), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    t17 = (*out_edx);
    *out_ebx = in_ebx;
    *out_edx = t17;
    return t16;
L_1022cae3: ;
    if ((uint32_t)(int16_t)arg1 == 5u) goto L_1022cb48;
    if ((uint32_t)(int16_t)arg1 == 6u) goto L_1022cb00;
    *out_eax = arg2;
    *out_edx = arg1;
    t18 = (KaListBox_OnKeyDown(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), arg1, arg2, (*out_edx), (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t19 = (*out_edx);
    *out_ebx = in_ebx;
    *out_edx = t19;
    return t18;
L_1022cb00: ;
    if (eax != 2u) goto L_1022cb17;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6cu), (uint32_t)(1u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xbcu), (uint8_t)(0u));
    *out_ebx = in_ebx;
    *out_edx = arg1;
    return eax;
L_1022cb17: ;
    *out_edx = arg1;
    { pnx_callee_eax = (*out_eax); (KaHelpMes_ClearHelpMes((XI_GLOBAL(uint32_t, 0x105781f8u)) + 0x20u, 2u, in_cf, in_df, reg_ebp, (*out_ebx), reg_edi, (*out_esi), in_of, in_pf, in_sf, in_zf, (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx), pnx_callee_eax); }
    t20 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc0u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc0u));
        edx = t20;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc0u));
        t21 = xi_ld32(XI_PTR(unsigned char *, eax + 8u));
        *out_eax = eax;
        t22 = CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), t21, 0u, t21, out_edx);
        t23 = (*out_edx);
        eax = t22;
        edx = t23;
    }
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6cu), (uint32_t)(0u));
    *out_ebx = in_ebx;
    *out_edx = edx;
    return eax;
L_1022cb48: ;
    if (eax != 1u) goto L_1022cb6a;
    t24 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x30u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6cu), (uint32_t)(2u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x70u), (uint32_t)(t24));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xbcu), (uint8_t)(0u));
    *out_eax = t24;
    *out_edx = arg1;
    t25 = CTkMoneyCtrl_fn_10037b90(XI_CAST(struct CTkMoneyCtrl *, (uint32_t)(int16_t)arg1 - 5u), (*out_edx), (*out_esi), (pnx_sp0_src - 0xcu), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    t26 = (*out_edx);
    *out_ebx = in_ebx;
    *out_edx = t26;
    return t25;
L_1022cb6a: ;
    *out_esi = (uint32_t)(uintptr_t)(self);
    *out_eax = eax;
    *out_edx = arg1;
    t27 = KaMenuMagicSel_OnKeyDown_inner_step(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), in_df, (*out_esi), (pnx_sp0_src - 0xcu));
    t28 = (*out_ecx);
    t29 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6cu), (uint32_t)(1u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xbcu), (uint8_t)(0u));
    eax = t27;
    ecx = t28;
    edx = t29;
L_1022cb7e: ;
    *out_eax = eax;
    *out_edx = edx;
    t30 = CTkMoneyCtrl_fn_10037b90(XI_CAST(struct CTkMoneyCtrl *, ecx), (*out_edx), (*out_esi), (pnx_sp0_src - 0xcu), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    t31 = (*out_edx);
    eax = t30;
    edx = t31;
L_1022cb83: ;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
}
