/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10130e40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkEquip_CTkEquip_EndLine_10130e40.h"
#include "CTkInspect_CTkInspect_do_send_0x03B_subcontainer_10133410.h"
#include "CTkInspect_CloseWindows_10134760.h"
#include "CTkItemData_GetItemDataMenber_1015b9e0.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "FaqHelp_Rebuild_1021c7e0.h"
#include "YkWndItemCtrlEquip_select_slot_for_item_101316a0.h"
#include "YmSePlayBeep_10037c50.h"
#include "YmSePlayWindowSelect_10037e90.h"

uint32_t CTkEquip_CTkEquip_EndLine(uint32_t pnx_entry, struct CTkEquip *self, uint32_t arg4, uint32_t arg1, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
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
    ;
    switch (pnx_entry)
    {
    case 0x10130e4eu: self = XI_CAST(struct CTkEquip *, (*out_ecx)); in_edx = (*out_edx); in_esi = machine_esi; goto E_10130e4e;
    case 0x10130e51u: self = XI_CAST(struct CTkEquip *, (*out_ecx)); in_edx = (*out_edx); in_esi = machine_esi; goto E_10130e51;
    case 0x10130e5au: self = XI_CAST(struct CTkEquip *, (*out_ecx)); in_edx = (*out_edx); in_esi = machine_esi; goto E_10130e5a;
    case 0x10130e65u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_esi = machine_esi; goto E_10130e65;
    case 0x10130e74u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_esi = machine_esi; goto E_10130e74;
    case 0x10130eb5u: ecx = (*out_ecx); in_edx = (*out_edx); in_esi = machine_esi; goto E_10130eb5;
    case 0x10130ec1u: ecx = (*out_ecx); in_edx = (*out_edx); in_esi = machine_esi; goto E_10130ec1;
    case 0x10130ec9u: ecx = (*out_ecx); in_edx = (*out_edx); in_esi = machine_esi; goto E_10130ec9;
    case 0x10130ef8u: eax = (*out_eax); self = XI_CAST(struct CTkEquip *, (*out_ecx)); edx = (*out_edx); in_esi = machine_esi; goto E_10130ef8;
    case 0x10130f09u: self = XI_CAST(struct CTkEquip *, (*out_ecx)); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10130f09;
    case 0x10130f39u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10130f39;
    case 0x10130f3eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10130f3e;
    case 0x10130f54u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; goto E_10130f54;
    case 0x10130f57u: ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10130f57;
    case 0x10130f81u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10130f81;
    default: break;
    }
E_10130e40:
    if ((uint32_t)(int16_t)arg1 == 5u) goto L_10130ef8;
E_10130e4e:
    if ((uint32_t)(int16_t)arg1 == 6u) goto L_10130eb5;
E_10130e51:
    if ((uint32_t)(int16_t)arg1 - 6u != 2u)
    {
        eax = (uint32_t)(int16_t)arg1 - 8u;
        edx = in_edx;
        goto L_10130f54;
    }
E_10130e5a:
    if ((self->field_0x4) != 0u)
    {
        eax = ((uint32_t)(int16_t)arg1 - 8u & 0xffffff00u) | (self->field_0x4);
        edx = in_edx;
        goto L_10130f54;
    }
E_10130e65:
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x105781b8u))) + (28)) != 1u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x105781b8u));
        edx = in_edx;
        goto L_10130f54;
    }
    eax = (XI_GLOBAL(uint32_t, 0x105781b8u));
E_10130e74:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    FaqHelp_Rebuild(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10666e34u))), 0u, 0xffffu, 2u, 0x12u, in_df, in_ebp, in_ebx, in_edi, in_esi, in_ebp, in_edi, in_esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x105781b8u))) + (28), (uint32_t)(2u));
    t1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x105781b8u))) + (8));
    *out_eax = t1;
    t2 = (XI_GLOBAL(uint32_t, 0x105781b8u));
    t3 = CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), t1, 0u, t2, (uint32_t *)(uintptr_t)(out_edx));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    *out_edx = t5;
    t6 = YmSePlayWindowSelect(XI_CAST(unsigned char *, t4), edx, 0u, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t7 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t7;
    return t6;
L_10130eb5: ;
E_10130eb5:
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x105781b8u))) + (28)) != 1u) goto L_10130ec9;
    ecx = (XI_GLOBAL(uint32_t, 0x105781b8u));
E_10130ec1:
    *out_eax = (uint32_t)(int16_t)arg1 - 6u;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t8 = (CTkInspect_CloseWindows(XI_CAST(unsigned char *, ecx), eax, edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t9 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t9;
    return t8;
L_10130ec9: ;
E_10130ec9:
    *out_eax = (uint32_t)(int16_t)arg1 - 6u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t10 = FaqHelp_Rebuild(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10666e34u))), 0u, 0xffffu, 2u, 0x12u, in_df, in_ebp, in_ebx, in_edi, in_esi, in_ebp, in_edi, in_esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t11 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x105781b8u))) + (8));
    t12 = CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), t11, 0u, t11, (uint32_t *)(uintptr_t)(out_edx));
    t13 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t13;
    return t12;
L_10130ef8: ;
E_10130ef8:
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x105781b8u))) + (28)) != 1u)
    {
        edx = (XI_GLOBAL(uint32_t, 0x105781b8u));
        goto L_10130f57;
    }
    edx = (XI_GLOBAL(uint32_t, 0x105781b8u));
E_10130f09:
    self->field_0x4 = (uint8_t)(1u);
;
    t14 = xi_ld8(XI_PTR(unsigned char *, arg4) + (2));
    self->field_0x10 = (uint32_t)(arg4);
;
    self->field_0x5 = (uint8_t)((uint8_t)t14);
;
    *out_eax = t14;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t15 = CTkItemData_GetItemDataMenber(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10621808u))), xi_ld16(XI_PTR(unsigned char *, arg4) + (0)), eax, in_ebp, in_ebx, in_edi, edx, in_esi, in_ebp, in_edi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t16 = (*out_edx);
    *out_edx = t16;
    t17 = (XI_GLOBAL(uint32_t, 0x105781b8u));
    pnx_esp = pnx_sp0_src - 0x4u;
    t18 = (YkWndItemCtrlEquip_select_slot_for_item(XI_CAST(unsigned char *, t17), arg4, t15, 2u, in_ebx, in_edi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t19 = (*out_ecx);
    t20 = (*out_edx);
    eax = t18;
    ecx = t19;
    edx = t20;
L_10130f39: ;
E_10130f39:
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    (CTkMoneyCtrl_fn_10037b90(XI_CAST(struct CTkMoneyCtrl *, ecx), edx, 0u, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t27 = (*out_edx);
    edx = t27;
L_10130f3e: ;
E_10130f3e:
    t28 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x105781b8u))) + (8));
    *out_eax = (XI_GLOBAL(uint32_t, 0x105781b8u));
    t29 = (XI_GLOBAL(uint32_t, 0x105781b8u));
    pnx_esp = pnx_sp0_src - 0x4u;
    t30 = CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), t28, 0u, edx, (uint32_t *)(uintptr_t)(out_edx));
    t31 = (*out_edx);
    eax = t30;
    edx = t31;
L_10130f54: ;
E_10130f54:
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
L_10130f57: ;
E_10130f57:
    *out_eax = 1u;
    pnx_esp = pnx_sp0_src - 0x4u;
    t21 = FaqHelp_Rebuild(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10666e34u))), 0u, 0xffffu, 2u, 0x12u, in_df, in_ebp, in_ebx, in_edi, in_esi, in_ebp, in_edi, in_esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    *out_edx = arg4;
    t22 = (XI_GLOBAL(uint32_t, 0x105781b8u));
    t23 = CTkInspect_CTkInspect_do_send_0x03B_subcontainer(XI_CAST(struct CTkInspect *, t22), arg4, 0u, 0u, 0u, edx, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t24 = (*out_ecx);
    t25 = (*out_edx);
    if ((uint8_t)t23 != 0u)
    {
        eax = t23;
        ecx = t24;
        edx = t25;
        goto L_10130f39;
    }
    eax = t23;
    ecx = t24;
    edx = t25;
E_10130f81:
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    (YmSePlayBeep(XI_CAST(unsigned char *, ecx), edx, 0u, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t26 = (*out_edx);
    edx = t26;
    goto L_10130f3e;
}
