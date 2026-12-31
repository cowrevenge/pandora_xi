/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10135650.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkInspect_CTkInspect_on_key_open_storage_select_10135650.h"
#include "CTkInspect_do_Rebuild_10134f00.h"
#include "CTkInspect_do_ntTimeNowGet_wrapper_b_10135f00.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "MacroStorageSelectMenu_open_10136360.h"
#include "YkWndItemCtrlEquip_select_slot_for_item_101316a0.h"
#include "YmSePlayBeep_10037c50.h"

uint32_t CTkInspect_CTkInspect_on_key_open_storage_select(struct CTkInspect *self, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;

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
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = arg_0xc;
    if ((uint8_t)t1 == 0u)
    {
        edx = t1;
        goto L_10135698;
    }
    eax = (uint8_t)t1;
    edx = t1;
    if (eax == 1u) goto L_1013567f;
    eax = eax - 1u;
    if (eax != 1u)
    {
        eax = eax - 1u;
        goto L_101356b1;
    }
    t2 = arg_0x4;
    arg_0xc = (uint32_t)(edx);
    t3 = arg_0x8;
    arg_0x4 = (uint32_t)(t2);
    arg_0x8 = (uint32_t)(t3);
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x105781bcu))) + (28)) != 1u)
    {
        edx = (XI_GLOBAL(uint32_t, 0x105781bcu));
        goto L_10135620;
    }
    edx = (XI_GLOBAL(uint32_t, 0x105781bcu));
    self->field_0x4 = (uint8_t)(1u);
;
    self->field_0x5 = (uint8_t)(0u);
;
    self->field_0x8 = (uint32_t)(0u);
;
    *out_eax = 1u;
    *out_edx = edx;
    t4 = (XI_GLOBAL(uint32_t, 0x105781bcu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t5 = (YkWndItemCtrlEquip_select_slot_for_item(XI_CAST(unsigned char *, t4), 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x10u), out_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t6 = (*out_ecx);
    t7 = (*out_edx);
    eax = t5;
    ecx = t6;
    edx = t7;
L_10135603: ;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (CTkMoneyCtrl_fn_10037b90(XI_CAST(struct CTkMoneyCtrl *, ecx), edx, 0u, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t15 = (*out_edx);
    edx = t15;
L_10135608: ;
    t16 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x105781bcu))) + (8));
    *out_eax = (XI_GLOBAL(uint32_t, 0x105781bcu));
    t17 = (XI_GLOBAL(uint32_t, 0x105781bcu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t18 = CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), t16, 0u, edx, (uint32_t *)(uintptr_t)(out_edx));
    t19 = (*out_edx);
    *out_edx = t19;
    return t18;
L_10135520: ;
    if (arg_0x4 == 5u)
    {
        if ((XI_GLOBAL(uint32_t, 0x105781a0u)) == 0u)
        {
            eax = (XI_GLOBAL(uint32_t, 0x105781a0u));
        }
        else
        {
            eax = (XI_GLOBAL(uint32_t, 0x105781a0u));
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
            (CTkMoneyCtrl_fn_10037b90(XI_PTRP(struct CTkMoneyCtrl *, self), edx, 0u, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t40 = (*out_edx);
            *out_eax = ((uint32_t)(uintptr_t)self->field_0x0);
            *out_edx = t40;
            t41 = ((uint32_t)(uintptr_t)self->field_0x0);
            t42 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t41) + (84))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
            t43 = (*out_edx);
            *out_edx = t43;
            t44 = (MacroStorageSelectMenu_open(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x105781a4u))), t42, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t45 = (*out_edx);
            eax = t44;
            edx = t45;
        }
    }
    *out_edx = edx;
    return eax;
L_10135550: ;
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x105781bcu))) + (28)) != 1u)
    {
        edx = (XI_GLOBAL(uint32_t, 0x105781bcu));
        goto L_101355a0;
    }
    edx = (XI_GLOBAL(uint32_t, 0x105781bcu));
    self->field_0x4 = (uint8_t)(1u);
;
    self->field_0x5 = (uint8_t)(0xfeu);
;
    self->field_0x8 = (uint32_t)(0u);
;
    *out_eax = 1u;
    *out_edx = edx;
    t22 = (XI_GLOBAL(uint32_t, 0x105781bcu));
    pnx_esp = pnx_sp0_src - 0x4u;
    t23 = (YkWndItemCtrlEquip_select_slot_for_item(XI_CAST(unsigned char *, t22), 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x10u), out_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t24 = (*out_ecx);
    t25 = (*out_edx);
    eax = t23;
    ecx = t24;
    edx = t25;
L_10135583: ;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (CTkMoneyCtrl_fn_10037b90(XI_CAST(struct CTkMoneyCtrl *, ecx), edx, 0u, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t33 = (*out_edx);
    edx = t33;
L_10135588: ;
    t34 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x105781bcu))) + (8));
    *out_eax = (XI_GLOBAL(uint32_t, 0x105781bcu));
    t35 = (XI_GLOBAL(uint32_t, 0x105781bcu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t36 = CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), t34, 0u, edx, (uint32_t *)(uintptr_t)(out_edx));
    t37 = (*out_edx);
    *out_edx = t37;
    return t36;
L_101355a0: ;
    *out_eax = 1u;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t26 = (CTkInspect_do_Rebuild(0xffffu, 2u, 0u, 0u, 0u, 0u, (pnx_esp - 0xcu), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t27 = (*out_edx);
    *out_edx = t27;
    t28 = (XI_GLOBAL(uint32_t, 0x105781bcu));
    t29 = CTkInspect_do_ntTimeNowGet_wrapper_b(XI_CAST(unsigned char *, t28), 0u, 2u, 0u, 0u, 0u, edx, 0u, (pnx_esp - 0xcu), out_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t30 = (*out_ecx);
    t31 = (*out_edx);
    if ((uint8_t)t29 != 0u)
    {
        eax = t29;
        ecx = t30;
        edx = t31;
        goto L_10135583;
    }
    eax = t29;
    ecx = t30;
    edx = t31;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (YmSePlayBeep(XI_CAST(unsigned char *, ecx), edx, 0u, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t32 = (*out_edx);
    edx = t32;
    goto L_10135588;
L_10135620: ;
    *out_eax = 1u;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t8 = (CTkInspect_do_Rebuild(0xffffu, 2u, 0u, 0u, 0u, 0u, (pnx_esp - 0xcu), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t9 = (*out_edx);
    *out_edx = t9;
    t10 = (XI_GLOBAL(uint32_t, 0x105781bcu));
    t11 = CTkInspect_do_ntTimeNowGet_wrapper_b(XI_CAST(unsigned char *, t10), 0u, 0u, 0u, 0u, 0u, edx, 0u, (pnx_esp - 0xcu), out_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t12 = (*out_ecx);
    t13 = (*out_edx);
    if ((uint8_t)t11 != 0u)
    {
        eax = t11;
        ecx = t12;
        edx = t13;
        goto L_10135603;
    }
    eax = t11;
    ecx = t12;
    edx = t13;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (YmSePlayBeep(XI_CAST(unsigned char *, ecx), edx, 0u, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t14 = (*out_edx);
    edx = t14;
    goto L_10135608;
L_1013567f: ;
    t20 = arg_0x4;
    arg_0xc = (uint32_t)(edx);
    t21 = arg_0x8;
    arg_0x4 = (uint32_t)(t20);
    arg_0x8 = (uint32_t)(t21);
    goto L_10135550;
L_10135698: ;
    t38 = arg_0x4;
    arg_0xc = (uint32_t)(edx);
    t39 = arg_0x8;
    arg_0x4 = (uint32_t)(t38);
    arg_0x8 = (uint32_t)(t39);
    eax = t38;
    edx = t39;
    goto L_10135520;
L_101356b1: ;
    *out_edx = edx;
    return eax;
}
