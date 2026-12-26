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

void KaMenuAbilitySel_KaMenuAbilitySel_OnKeyDown(struct KaMenuAbilitySel *self, uint32_t arg1, uint32_t arg2, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
    if ((self->field_0x68) != 0u)
    {
        eax = (self->field_0x68);
        goto L_1022454c;
    }
    if ((uint32_t)(int16_t)arg1 == 5u)
    {
        ecx = (self->field_0x40);
        goto L_1022452b;
    }
    ecx = (self->field_0x40);
    if ((uint32_t)(int16_t)arg1 == 6u) goto L_102244e2;
    if ((uint32_t)(int16_t)arg1 - 6u == 2u) goto L_1022449e;
    *out_eax = arg2;
    *out_edx = arg1;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (KaListBox_OnKeyDown(XI_PTRP(unsigned char *, self), arg1, arg2, edx, (pnx_esp - 0xcu), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t2 = (*out_edx);
    *out_edx = t2;
    return;
L_1022449e: ;
    if ((int32_t)ecx <= 0)
    {
        eax = (uint32_t)(int16_t)arg1 - 8u;
        edx = arg1;
        goto L_102245e7;
    }
    if ((self->field_0xd1) != 1u)
    {
        eax = (uint32_t)(int16_t)arg1 - 8u;
        edx = arg1;
        goto L_102245e7;
    }
    pnx_esp = pnx_sp0_src - 0x8u;
    (KaHelpMes_ClearHelpMes((XI_GLOBAL(uint32_t, 0x105781f8u)) + 0x20u, 2u, in_cf, in_df, in_ebp, 0u, in_edi, in_esi, in_of, 0u, in_sf, in_zf, (pnx_esp - 0x8u), out_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t3 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10667144u))) + (8));
    *out_eax = t3;
    t4 = (XI_GLOBAL(uint32_t, 0x10667144u));
    t5 = (CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), t3, 0u, t4, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    *out_edx = t7;
    t8 = (YmSePlayWindowSelect(XI_CAST(unsigned char *, t6), edx, in_esi, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t9 = (*out_edx);
    *out_edx = t9;
    return;
L_102244e2: ;
    t10 = (self->field_0x8);
    *out_edx = arg1;
    pnx_esp = pnx_sp0_src - 0x8u;
    (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t10, 1u, (uint32_t)(int16_t)arg1 - 6u, (*out_edx), (pnx_esp - 0xcu), out_eax, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t11 = (*out_edx);
    if (xi_ld8(XI_PTR(unsigned char *, 0x10386159u + (self->field_0x64) * 3u)) == 0u)
    {
        eax = (self->field_0x64);
        edx = t11;
        goto L_102245e7;
    }
    eax = (self->field_0x64);
    ecx = xi_ld8(XI_PTR(unsigned char *, 0x10386159u + (self->field_0x64) * 3u));
    edx = t11;
    if (eax == 0x14u) goto L_102245e7;
    t12 = (edx & 0xffffff00u) | (self->field_0xd2);
    t13 = (eax & 0xffffff00u) | (self->field_0xd1);
    *out_eax = t13;
    *out_edx = t12;
    pnx_esp = pnx_sp0_src - 0x8u;
    t14 = (menu_abisortw_fn_10222b90(ecx, t13, t12, 0u, 0u, 0u, edx, 0u, 0u, (pnx_esp - 0x10u), out_eax, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t15 = (*out_edx);
    *out_edx = t15;
    return;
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
    pnx_esp = pnx_sp0_src - 0x8u;
    t16 = KaMenuAbilitySel_SelectTarget(0u, XI_PTRP(unsigned char *, self), in_af, in_cf, in_df, in_ebp, in_ebx, in_edi, edx, in_esi, in_of, in_pf, in_sf, in_zf, in_ebx, in_edi, in_esi, (pnx_esp - 0x4u), out_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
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
    pnx_esp = pnx_sp0_src - 0x8u;
    t19 = (YmSePlayBeep(XI_CAST(unsigned char *, ecx), edx, 0u, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t20 = (*out_edx);
    *out_ebx = in_ebx;
    *out_edx = t20;
    return;
L_1022454c: ;
    if ((uint32_t)(int16_t)arg1 == 5u) goto L_102245ac;
    if ((uint32_t)(int16_t)arg1 == 6u) goto L_10224569;
    *out_eax = eax;
    *out_edx = arg1;
    pnx_esp = pnx_sp0_src - 0x8u;
    t21 = (KaListBox_OnKeyDown(XI_PTRP(unsigned char *, self), arg1, arg2, edx, (pnx_esp - 0xcu), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t22 = (*out_edx);
    *out_ebx = in_ebx;
    *out_edx = t22;
    return;
L_10224569: ;
    if (eax != 2u) goto L_10224580;
    self->field_0x68 = (uint32_t)(1u);
;
    self->field_0xd0 = (uint8_t)(0u);
;
    *out_ebx = in_ebx;
    *out_edx = arg1;
    return;
L_10224580: ;
    *out_edx = (XI_GLOBAL(uint32_t, 0x105781f8u));
    t23 = (XI_GLOBAL(uint32_t, 0x105781f8u));
    pnx_esp = pnx_sp0_src - 0x8u;
    (KaHelpMes_ClearHelpMes(t23 + 0x20u, 2u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), out_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t24 = (*out_edx);
    t25 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10667144u))) + (8));
    *out_eax = (XI_GLOBAL(uint32_t, 0x10667144u));
    t26 = (XI_GLOBAL(uint32_t, 0x10667144u));
    t27 = (CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), t25, 0u, t24, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t28 = (*out_edx);
    self->field_0x68 = (uint32_t)(0u);
;
    *out_ebx = in_ebx;
    *out_edx = t28;
    return;
L_102245ac: ;
    if (eax != 1u) goto L_102245ce;
    t29 = (self->field_0x30);
    self->field_0x68 = (uint32_t)(2u);
;
    self->field_0x6c = (uint32_t)(t29);
;
    self->field_0xd0 = (uint8_t)(0u);
;
    *out_eax = eax;
    *out_edx = t29;
    pnx_esp = pnx_sp0_src - 0x8u;
    t30 = (CTkMoneyCtrl_fn_10037b90(XI_CAST(struct CTkMoneyCtrl *, (uint32_t)(int16_t)arg1 - 5u), edx, 0u, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t31 = (*out_edx);
    *out_ebx = in_ebx;
    *out_edx = t31;
    return;
L_102245ce: ;
    *out_eax = eax;
    *out_edx = arg1;
    pnx_esp = pnx_sp0_src - 0x8u;
    t32 = (KaMenuAbilitySel_OnKeyDown_inner_step(XI_PTRP(unsigned char *, self), 0u, (pnx_esp - 0x4u)), 0u);
    t33 = (*out_ecx);
    t34 = (*out_edx);
    self->field_0x68 = (uint32_t)(1u);
;
    self->field_0xd0 = (uint8_t)(0u);
;
    eax = t32;
    ecx = t33;
    edx = t34;
L_102245e2: ;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t35 = (CTkMoneyCtrl_fn_10037b90(XI_CAST(struct CTkMoneyCtrl *, ecx), edx, 0u, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t36 = (*out_edx);
    eax = t35;
    edx = t36;
L_102245e7: ;
    *out_ebx = in_ebx;
    *out_edx = edx;
    return;
}
