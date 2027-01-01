/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10224460.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuAbilitySel_KaMenuAbilitySel_OnKeyDown_10224460.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "KaHelpMes_ClearHelpMes_102211b0.h"
#include "KaListBox_OnKeyDown_10222150.h"
#include "KaMenuAbilitySel_OnKeyDown_inner_step_10224320.h"
#include "KaMenuAbilitySel_SelectTarget_102241a0.h"
#include "YmSePlayBeep_10037c50.h"
#include "YmSePlayWindowSelect_10037e90.h"
#include "menu_abisortw_fn_10222b90_10222b90.h"

uint32_t KaMenuAbilitySel_KaMenuAbilitySel_OnKeyDown(struct KaMenuAbilitySel *self, uint32_t arg1, uint32_t arg2, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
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
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x68u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x68u));
        goto L_1022454c;
    }
    if ((uint32_t)(int16_t)arg1 == 5u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u));
        goto L_1022452b;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u));
    if ((uint32_t)(int16_t)arg1 == 6u) goto L_102244e2;
    if ((uint32_t)(int16_t)arg1 - 6u == 2u) goto L_1022449e;
    *out_eax = arg2;
    *out_edx = arg1;
    t1 = (KaListBox_OnKeyDown(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), arg1, arg2, (*out_edx), (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t2 = (*out_edx);
    *out_edx = t2;
    return t1;
L_1022449e: ;
    if ((int32_t)ecx <= 0)
    {
        eax = (uint32_t)(int16_t)arg1 - 8u;
        edx = arg1;
        goto L_102245e7;
    }
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd1u)) != 1u)
    {
        eax = (uint32_t)(int16_t)arg1 - 8u;
        edx = arg1;
        goto L_102245e7;
    }
    { pnx_callee_eax = (*out_eax); (KaHelpMes_ClearHelpMes((XI_GLOBAL(uint32_t, 0x105781f8u)) + 0x20u, 2u, in_cf, in_df, reg_ebp, (*out_ebx), reg_edi, reg_esi, in_of, in_pf, in_sf, in_zf, (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx), pnx_callee_eax); }
    t3 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10667144u)) + 8u));
    *out_eax = t3;
    t4 = (XI_GLOBAL(uint32_t, 0x10667144u));
    t5 = CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), t3, 0u, t4, out_edx);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    *out_edx = t7;
    t8 = YmSePlayWindowSelect(XI_CAST(unsigned char *, t6), (*out_edx), reg_esi, (pnx_sp0_src - 0xcu), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    t9 = (*out_edx);
    *out_edx = t9;
    return t8;
L_102244e2: ;
    t10 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    *out_edx = arg1;
    CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t10, 1u, (uint32_t)(int16_t)arg1 - 6u, (*out_edx), (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_edx);
    t11 = (*out_edx);
    if (xi_ld8(XI_PTR(unsigned char *, 0x10386159u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x64u)) * 3u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x64u));
        edx = t11;
        goto L_102245e7;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x64u));
    ecx = xi_ld8(XI_PTR(unsigned char *, 0x10386159u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x64u)) * 3u));
    edx = t11;
    if (eax == 0x14u) goto L_102245e7;
    t12 = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd2u));
    t13 = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd1u));
    *out_eax = t13;
    *out_edx = t12;
    t14 = menu_abisortw_fn_10222b90(ecx, t13, t12, reg_ebp, (*out_ebx), reg_edi, (*out_edx), reg_esi, in_zf, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_edx);
    t15 = (*out_edx);
    *out_edx = t15;
    return t14;
L_1022452b: ;
    if ((int32_t)ecx <= 0)
    {
        eax = (uint32_t)(int16_t)arg1 - 5u;
        edx = arg1;
        goto L_102245e7;
    }
    *out_ebx = 0u;
    *out_eax = (uint32_t)(int16_t)arg1 - 5u;
    *out_edx = arg1;
    { pnx_callee_eax = (*out_eax); t16 = KaMenuAbilitySel_SelectTarget(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), in_af, in_cf, in_df, reg_ebp, (*out_ebx), reg_edi, (*out_edx), reg_esi, in_of, in_pf, in_sf, in_zf, (*out_ebx), reg_edi, reg_esi, (pnx_sp0_src - 0xcu), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t17 = (*out_ecx);
    t18 = (*out_edx);
    if ((uint8_t)t16 != 0u)
    {
        eax = t16;
        ecx = t17;
        edx = t18;
        goto L_102245e2;
    }
    eax = t16;
    ecx = t17;
    edx = t18;
    *out_eax = eax;
    *out_edx = edx;
    t19 = YmSePlayBeep(XI_CAST(unsigned char *, ecx), (*out_edx), reg_esi, (pnx_sp0_src - 0xcu), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    t20 = (*out_edx);
    *out_ebx = in_ebx;
    *out_edx = t20;
    return t19;
L_1022454c: ;
    if ((uint32_t)(int16_t)arg1 == 5u) goto L_102245ac;
    if ((uint32_t)(int16_t)arg1 == 6u) goto L_10224569;
    *out_eax = eax;
    *out_edx = arg1;
    t21 = (KaListBox_OnKeyDown(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), arg1, arg2, (*out_edx), (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t22 = (*out_edx);
    *out_ebx = in_ebx;
    *out_edx = t22;
    return t21;
L_10224569: ;
    if (eax != 2u) goto L_10224580;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x68u), (uint32_t)(1u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd0u), (uint8_t)(0u));
    *out_ebx = in_ebx;
    *out_edx = arg1;
    return eax;
L_10224580: ;
    *out_edx = (XI_GLOBAL(uint32_t, 0x105781f8u));
    t23 = (XI_GLOBAL(uint32_t, 0x105781f8u));
    { pnx_callee_eax = (*out_eax); (KaHelpMes_ClearHelpMes(t23 + 0x20u, 2u, in_cf, in_df, reg_ebp, (*out_ebx), reg_edi, reg_esi, in_of, in_pf, in_sf, in_zf, (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx), pnx_callee_eax); }
    t24 = (*out_edx);
    t25 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10667144u)) + 8u));
    *out_eax = (XI_GLOBAL(uint32_t, 0x10667144u));
    t26 = (XI_GLOBAL(uint32_t, 0x10667144u));
    t27 = CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), t25, 0u, t24, out_edx);
    t28 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x68u), (uint32_t)(0u));
    *out_ebx = in_ebx;
    *out_edx = t28;
    return t27;
L_102245ac: ;
    if (eax != 1u) goto L_102245ce;
    t29 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x30u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x68u), (uint32_t)(2u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6cu), (uint32_t)(t29));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd0u), (uint8_t)(0u));
    *out_eax = eax;
    *out_edx = t29;
    t30 = CTkMoneyCtrl_fn_10037b90(XI_CAST(struct CTkMoneyCtrl *, (uint32_t)(int16_t)arg1 - 5u), (*out_edx), reg_esi, (pnx_sp0_src - 0xcu), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    t31 = (*out_edx);
    *out_ebx = in_ebx;
    *out_edx = t31;
    return t30;
L_102245ce: ;
    *out_eax = eax;
    *out_edx = arg1;
    t32 = KaMenuAbilitySel_OnKeyDown_inner_step(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), in_df, (pnx_sp0_src - 0xcu));
    t33 = (*out_ecx);
    t34 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x68u), (uint32_t)(1u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd0u), (uint8_t)(0u));
    eax = t32;
    ecx = t33;
    edx = t34;
L_102245e2: ;
    *out_eax = eax;
    *out_edx = edx;
    t35 = CTkMoneyCtrl_fn_10037b90(XI_CAST(struct CTkMoneyCtrl *, ecx), (*out_edx), reg_esi, (pnx_sp0_src - 0xcu), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    t36 = (*out_edx);
    eax = t35;
    edx = t36;
L_102245e7: ;
    *out_ebx = in_ebx;
    *out_edx = edx;
    return eax;
}
