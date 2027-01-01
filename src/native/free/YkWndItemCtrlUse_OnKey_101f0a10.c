/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f0a10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItemCtrlUse_OnKey_101f0a10.h"
#include "CTkItemData_GetItemDataMenber_1015b9e0.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "YkMyroom_fn_101cc0d0_101cc0d0.h"
#include "YkWndItemUse_SetUse_101f32a0.h"
#include "YkWndItem_Close_101f2600.h"
#include "YkWndMapList_YkWndMapList_do_item_container_is_accessible_101fcf60.h"
#include "YmSePlayBeep_10037c50.h"
#include "menu_tskill2_fn_101e0e30_101e0e30.h"

uint32_t YkWndItemCtrlUse_OnKey(uint32_t arg4, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
double d25;
    double d34;
    uint32_t eax = (*out_eax);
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
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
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
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((uint32_t)(int16_t)arg1 == 5u) goto L_101f0a31;
    if ((uint32_t)(int16_t)arg1 != 6u)
    {
        eax = (uint32_t)(int16_t)arg1 - 6u;
        edx = in_edx;
        goto L_101f0b24;
    }
    *out_eax = (uint32_t)(int16_t)arg1 - 6u;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = YkWndItem_Close(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663740u))), in_ebp, in_ebx, in_edi, in_esi, (pnx_sp0_src - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    *out_edx = t2;
    return t1;
L_101f0a31: ;
    *out_edx = in_edx;
    t3 = xi_ld16(XI_PTR(unsigned char *, arg4) + (0));
    pnx_esp = pnx_sp0_src - 0x4u;
    t4 = CTkItemData_GetItemDataMenber(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10621808u))), t3, eax, in_ebp, in_ebx, in_edi, edx, in_esi, in_ebp, in_edi, in_esi, (pnx_esp - 0x8u), out_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t5 = (*out_edx);
    if (t4 == 0u)
    {
        eax = t4;
        edx = t5;
        goto L_101f0b24;
    }
    eax = t4;
    edx = t5;
    if (xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (5300))) + (0)) != 0x16u)
    {
        ecx = (xi_ld32(XI_PTR(unsigned char *, eax) + (5300)) & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (5300))) + (0));
        goto L_101f0a79;
    }
    t6 = xi_ld8(XI_PTR(unsigned char *, arg4) + (2));
    *out_eax = eax;
    *out_edx = t6;
    t7 = (XI_GLOBAL(uint32_t, 0x10663aacu));
    pnx_esp = pnx_sp0_src - 0x4u;
    t8 = YkWndMapList_YkWndMapList_do_item_container_is_accessible(XI_CAST(struct YkWndMapList *, t7), 0u, t6, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx));
    t9 = (*out_ecx);
    t10 = (*out_edx);
    *out_edx = t10;
    t11 = CTkMoneyCtrl_fn_10037b90(XI_CAST(struct CTkMoneyCtrl *, t9), edx, 0u, (pnx_esp - 0x4u), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t12 = (*out_edx);
    *out_edx = t12;
    return t11;
L_101f0a79: ;
    if ((uint16_t)ecx != 0x17u) goto L_101f0a9b;
    t13 = xi_ld8(XI_PTR(unsigned char *, arg4) + (2));
    *out_eax = t13;
    *out_edx = edx;
    t14 = (XI_GLOBAL(uint32_t, 0x10663aacu));
    pnx_esp = pnx_sp0_src - 0x4u;
    t15 = YkWndMapList_YkWndMapList_do_item_container_is_accessible(XI_CAST(struct YkWndMapList *, t14), 1u, t13, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx));
    t16 = (*out_ecx);
    t17 = (*out_edx);
    *out_edx = t17;
    t18 = CTkMoneyCtrl_fn_10037b90(XI_CAST(struct CTkMoneyCtrl *, t16), edx, 0u, (pnx_esp - 0x4u), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t19 = (*out_edx);
    *out_edx = t19;
    return t18;
L_101f0a9b: ;
    if ((uint16_t)ecx != 8u) goto L_101f0adc;
    *out_ecx = ecx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t20 = YkMyroom_fn_101cc0d0(XI_CAST(struct YkMyroom *, (*out_ecx)), 0x77u, 0u, eax, 0u, edx, (pnx_esp - 0xcu), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t21 = (*out_ecx);
    t22 = (*out_edx);
    if ((uint8_t)t20 != 0u)
    {
        ecx = t21;
        edx = t22;
        goto L_101f0aba;
    }
    eax = t20;
    ecx = t21;
    edx = t22;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t23 = YmSePlayBeep(XI_CAST(unsigned char *, ecx), edx, 0u, (pnx_esp - 0x4u), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t24 = (*out_edx);
    d25 = xi_fpop(pnx_st, pnx_top);
    *out_edx = t24;
    xi_fpush(pnx_st, pnx_top, d25);
    return t23;
L_101f0aba: ;
    t26 = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg4) + (0));
    t27 = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg4) + (2));
    *out_edx = t27;
    t28 = (XI_GLOBAL(uint32_t, 0x106634acu));
    pnx_esp = pnx_sp0_src - 0x4u;
    t29 = menu_tskill2_fn_101e0e30(XI_CAST(struct menu_tskill2 *, t28), t27, t26, 0u, 0u, 0u, 0u, 0u, edx, 0u, 0u, (pnx_esp - 0x10u), out_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t30 = (*out_ecx);
    t31 = (*out_edx);
    if ((uint8_t)t29 != 0u)
    {
        eax = t29;
        ecx = t30;
        edx = t31;
        goto L_101f0b1f;
    }
    eax = t29;
    ecx = t30;
    edx = t31;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t32 = YmSePlayBeep(XI_CAST(unsigned char *, ecx), edx, 0u, (pnx_esp - 0x4u), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t33 = (*out_edx);
    d34 = xi_fpop(pnx_st, pnx_top);
    *out_edx = t33;
    xi_fpush(pnx_st, pnx_top, d34);
    return t32;
L_101f0adc: ;
    if ((xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (5308))) + (0)) & 8u) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (5308));
        goto L_101f0b0a;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, eax) + (5308));
    *out_ecx = ecx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t35 = YkMyroom_fn_101cc0d0(XI_CAST(struct YkMyroom *, (*out_ecx)), 0x80u, 1u, eax, 0u, edx, (pnx_esp - 0xcu), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t36 = (*out_ecx);
    t37 = (*out_edx);
    if ((uint8_t)t35 != 0u)
    {
        eax = t35;
        ecx = t36;
        edx = t37;
        goto L_101f0b0a;
    }
    eax = t35;
    ecx = t36;
    edx = t37;
    *out_ecx = ecx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t38 = YkMyroom_fn_101cc0d0(XI_CAST(struct YkMyroom *, (*out_ecx)), 0x77u, 1u, eax, 0u, edx, (pnx_esp - 0xcu), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t39 = (*out_ecx);
    t40 = (*out_edx);
    if ((uint8_t)t38 != 0u)
    {
        eax = t38;
        ecx = t39;
        edx = t40;
        goto L_101f0b1a;
    }
    eax = t38;
    ecx = t39;
    edx = t40;
L_101f0b0a: ;
    *out_ecx = ecx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t41 = YkMyroom_fn_101cc0d0(XI_CAST(struct YkMyroom *, (*out_ecx)), 0x7fu, 0u, eax, 0u, edx, (pnx_esp - 0xcu), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t42 = (*out_ecx);
    t43 = (*out_edx);
    if ((uint8_t)t41 == 0u)
    {
        eax = t41;
        ecx = t42;
        edx = t43;
        goto L_101f0b1f;
    }
    eax = t41;
    ecx = t42;
    edx = t43;
L_101f0b1a: ;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t44 = (YkWndItemUse_SetUse(0u, 0u, edx, 0u, 0u, 0u, (pnx_esp - 0x4u), out_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t45 = (*out_ecx);
    t46 = (*out_edx);
    eax = t44;
    ecx = t45;
    edx = t46;
L_101f0b1f: ;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t47 = CTkMoneyCtrl_fn_10037b90(XI_CAST(struct CTkMoneyCtrl *, ecx), edx, 0u, (pnx_esp - 0x4u), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t48 = (*out_edx);
    eax = t47;
    edx = t48;
L_101f0b24: ;
    *out_edx = edx;
    return eax;
}
