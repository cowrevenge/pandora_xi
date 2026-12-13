/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101306f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItemCtrlEquip_OnKey_101306f0.h"
#include "CTkEquip_CloseEquip_101332d0.h"
#include "CTkEquip_SetEquip_10132b90.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "YkWndItemCtrlEquip_YkWndItemCtrlEquip_EditHead_shared_step_10130be0.h"
#include "YkWndItemCtrlEquip_select_slot_for_item_101316a0.h"
#include "YmSePlayBeep_10037c50.h"
#include "YmSePlayWindowSelect_10037e90.h"

void YkWndItemCtrlEquip_OnKey(unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_10;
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
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    uint32_t t54;
    uint32_t t55;
    uint32_t t56;
    uint32_t t57;
    uint32_t t58;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((uint32_t)(int16_t)arg1 == 5u) goto L_1013090e;
    if ((uint32_t)(int16_t)arg1 == 6u) goto L_10130821;
    if ((uint32_t)(int16_t)arg1 - 6u != 2u)
    {
        eax = (uint32_t)(int16_t)arg1 - 8u;
        edx = in_edx;
    }
    else
    {
        if (xi_ld8(self + (4)) != 0u)
        {
            eax = ((uint32_t)(int16_t)arg1 - 8u & 0xffffff00u) | xi_ld8(self + (4));
            edx = in_edx;
        }
        else
        {
            if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x105781a8u))) + (28)) != 1u)
            {
                eax = (XI_GLOBAL(uint32_t, 0x105781a8u));
                edx = in_edx;
            }
            else
            {
                *out_edx = in_edx;
                xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
                ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x1021c7e0u)(0xffffu, 2u, 0x12u, 0u);
                t1 = machine_edx;
                *out_edx = t1;
                ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x1021c7e0u)(0xffffu, 2u, 0x12u, 0u);
                t2 = machine_edx;
                *out_edx = t2;
                ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x1021c7e0u)(0xffffu, 2u, 0x12u, 0u);
                t3 = machine_edx;
                *out_edx = t3;
                ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x1021c7e0u)(0xffffu, 2u, 0x12u, 0u);
                t4 = machine_edx;
                *out_edx = t4;
                ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x1021c7e0u)(0xffffu, 2u, 0x12u, 0u);
                t5 = machine_edx;
                *out_edx = t5;
                ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x1021c7e0u)(0xffffu, 2u, 0x12u, 0u);
                t6 = machine_edx;
                *out_edx = t6;
                ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x1021c7e0u)(0xffffu, 2u, 0x12u, 0u);
                t7 = machine_edx;
                *out_edx = t7;
                ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x1021c7e0u)(0xffffu, 2u, 0x12u, 0u);
                t8 = machine_edx;
                ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x1021c7e0u)(0xffffu, 2u, 0x12u, 0u);
                xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x105781a8u))) + (28), (uint32_t)(2u));
                t9 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x105781a8u))) + (8));
                *out_eax = t9;
                t10 = (XI_GLOBAL(uint32_t, 0x105781a8u));
                t11 = (CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), t9, 0u, t10, &pnx_callee_edx), 0u);
                t12 = in_ecx;
                t13 = machine_edx;
                *out_edx = t13;
                t14 = (YmSePlayWindowSelect(XI_CAST(unsigned char *, t12), t12, edx, 0u, edx, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_edx), 0u);
                t15 = machine_edx;
                eax = t14;
                edx = t15;
            }
        }
    }
L_10130a62: ;
    if ((int16_t)arg1 > 0)
    {
        if ((int16_t)arg1 <= 6) goto L_10130a70;
        if ((uint32_t)(int16_t)arg1 != 0x1bu) goto L_10130a77;
L_10130a70: ;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t57 = (uint32_t)(uintptr_t)((YkWndItemCtrlEquip_YkWndItemCtrlEquip_EditHead_shared_step((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))), 0u));
        t58 = machine_edx;
        eax = t57;
        edx = t58;
    }
L_10130a77: ;
    *out_ebx = in_ebx;
    *out_edx = edx;
    return;
L_10130821: ;
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x105781a8u))) + (28)) != 1u) goto L_10130837;
    ecx = (XI_GLOBAL(uint32_t, 0x105781a8u));
    *out_ebx = (uint32_t)(int16_t)arg1;
    *out_eax = (uint32_t)(int16_t)arg1 - 6u;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t16 = (CTkEquip_CloseEquip(XI_CAST(uint32_t *, ecx), eax, ecx, edx), 0u);
    t17 = machine_edx;
    eax = t16;
    edx = t17;
    goto L_10130a62;
L_10130837: ;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x1021c7e0u)(0xffffu, 2u, 0x12u, 0u);
    t18 = machine_edx;
    *out_edx = t18;
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x1021c7e0u)(0xffffu, 2u, 0x12u, 0u);
    t19 = machine_edx;
    *out_edx = t19;
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x1021c7e0u)(0xffffu, 2u, 0x12u, 0u);
    t20 = machine_edx;
    *out_edx = t20;
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x1021c7e0u)(0xffffu, 2u, 0x12u, 0u);
    t21 = machine_edx;
    *out_edx = t21;
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x1021c7e0u)(0xffffu, 2u, 0x12u, 0u);
    t22 = machine_edx;
    *out_edx = t22;
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x1021c7e0u)(0xffffu, 2u, 0x12u, 0u);
    t23 = machine_edx;
    *out_edx = t23;
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x1021c7e0u)(0xffffu, 2u, 0x12u, 0u);
    t24 = machine_edx;
    *out_edx = t24;
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x1021c7e0u)(0xffffu, 2u, 0x12u, 0u);
    t25 = machine_edx;
    t26 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x1021c7e0u)(0xffffu, 2u, 0x12u, 0u);
    t27 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x105781a8u))) + (8));
    eax = t26;
    edx = t27;
    loc_10 = t27;
L_10130a58: ;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t55 = (CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), loc_10, 0u, edx, &pnx_callee_edx), 0u);
    t56 = machine_edx;
    eax = t55;
    edx = t56;
    goto L_10130a62;
L_1013090e: ;
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x105781a8u))) + (28)) != 1u)
    {
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x1021c7e0u)(0xffffu, 2u, 0x12u, 0u);
        t40 = machine_edx;
        *out_edx = t40;
        ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x1021c7e0u)(0xffffu, 2u, 0x12u, 0u);
        t41 = machine_edx;
        *out_edx = t41;
        ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x1021c7e0u)(0xffffu, 2u, 0x12u, 0u);
        t42 = machine_edx;
        *out_edx = t42;
        ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x1021c7e0u)(0xffffu, 2u, 0x12u, 0u);
        t43 = machine_edx;
        *out_edx = t43;
        ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x1021c7e0u)(0xffffu, 2u, 0x12u, 0u);
        t44 = machine_edx;
        *out_edx = t44;
        ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x1021c7e0u)(0xffffu, 2u, 0x12u, 0u);
        t45 = machine_edx;
        *out_edx = t45;
        ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x1021c7e0u)(0xffffu, 2u, 0x12u, 0u);
        t46 = machine_edx;
        *out_edx = t46;
        ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x1021c7e0u)(0xffffu, 2u, 0x12u, 0u);
        t47 = machine_edx;
        ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x1021c7e0u)(0xffffu, 2u, 0x12u, 0u);
        *out_ebx = (uint32_t)(int16_t)arg1;
        *out_edx = arg4;
        t48 = (XI_GLOBAL(uint32_t, 0x105781a8u));
        t49 = CTkEquip_SetEquip(XI_CAST(unsigned char *, t48), arg4, 0u, edx, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edx);
        t50 = in_ecx;
        t51 = machine_edx;
        if ((uint8_t)t49 != 0u)
        {
            eax = t49;
            ecx = t50;
            edx = t51;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
            (CTkMoneyCtrl_fn_10037b90(XI_CAST(struct CTkMoneyCtrl *, ecx), ecx, edx, 0u, edx, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_edx), 0u);
            t53 = machine_edx;
            edx = t53;
        }
        else
        {
            eax = t49;
            ecx = t50;
            edx = t51;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
            (YmSePlayBeep(XI_CAST(unsigned char *, ecx), ecx, edx, 0u, edx, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_edx), 0u);
            t52 = machine_edx;
            edx = t52;
        }
    }
    else
    {
        xi_st8(self + (4), (uint8_t)(1u));
        t28 = xi_ld32(self + (0));
        t29 = xi_ld8(XI_PTR(unsigned char *, arg4) + (2));
        xi_st8(self + (8), (uint8_t)((uint8_t)t29));
        xi_st32(self + (12), (uint32_t)(arg4));
        *out_eax = t28;
        *out_edx = (in_edx & 0xffffff00u) | t29;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
    t30 = (uint32_t)(uintptr_t)(((uint32_t (*)(uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t28) + (84))))((uint32_t)(uintptr_t)(self)));
        t31 = machine_edx;
        *out_edx = t31;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-16)));
        t32 = ((uint32_t (*)(uint32_t))(uintptr_t)0x1015b9e0u)(xi_ld16(XI_PTR(unsigned char *, arg4) + (0)));
        t33 = machine_edx;
        *out_ebx = (uint32_t)(int16_t)arg1;
        *out_edx = t33;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-12)));
        t34 = (YkWndItemCtrlEquip_select_slot_for_item(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x105781a8u))), arg4, t32, t30, 0u, (XI_GLOBAL(uint32_t, 0x105781a8u)), 0u, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx), 0u);
        t35 = machine_edx;
        *out_edx = t35;
    t36 = (uint32_t)(uintptr_t)((YkWndItemCtrlEquip_YkWndItemCtrlEquip_EditHead_shared_step((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))), 0u));
        t37 = in_ecx;
        t38 = machine_edx;
        *out_edx = t38;
        (CTkMoneyCtrl_fn_10037b90(XI_CAST(struct CTkMoneyCtrl *, t37), t37, edx, 0u, edx, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_edx), 0u);
        t39 = machine_edx;
        edx = t39;
    }
    t54 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x105781a8u))) + (8));
    eax = (XI_GLOBAL(uint32_t, 0x105781a8u));
    loc_10 = t54;
    goto L_10130a58;
}
