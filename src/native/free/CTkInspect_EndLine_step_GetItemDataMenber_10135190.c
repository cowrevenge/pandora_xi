/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10135190.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkInspect_EndLine_step_GetItemDataMenber_10135190.h"
#include "CTkInspect_do_Rebuild_10134f00.h"
#include "CTkInspect_do_ntTimeNowGet_wrapper_b_10135f00.h"
#include "CTkItemData_GetItemDataMenber_1015b9e0.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "YkWndItemCtrlEquip_select_slot_for_item_101316a0.h"
#include "YmSePlayBeep_10037c50.h"

void CTkInspect_EndLine_step_GetItemDataMenber(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x105781bcu))) + (28)) != 1u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x105781bcu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        (CTkInspect_do_Rebuild(0xffffu, 2u, 0u, 0u, 0u, 0u, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t13 = arg_0x8;
        *out_edx = t13;
        t14 = (XI_GLOBAL(uint32_t, 0x105781bcu));
        t15 = CTkInspect_do_ntTimeNowGet_wrapper_b(XI_CAST(unsigned char *, t14), t13, 1u, in_ebp, in_ebx, in_edi, edx, in_esi, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t16 = (*out_ecx);
        t17 = (*out_edx);
        if ((uint8_t)t15 != 0u)
        {
            eax = t15;
            ecx = t16;
            edx = t17;
            *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
            (CTkMoneyCtrl_fn_10037b90(XI_CAST(struct CTkMoneyCtrl *, ecx), edx, in_esi, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t19 = (*out_edx);
            edx = t19;
        }
        else
        {
            eax = t15;
            ecx = t16;
            edx = t17;
            *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
            (YmSePlayBeep(XI_CAST(unsigned char *, ecx), edx, in_esi, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t18 = (*out_edx);
            edx = t18;
        }
    }
    else
    {
        t1 = xi_ld32(self + (0));
        t2 = arg_0x8;
        xi_st8(self + (4), (uint8_t)(1u));
        t3 = xi_ld8(XI_PTR(unsigned char *, t2) + (2));
        xi_st32(self + (8), (uint32_t)(t2));
        xi_st8(self + (5), (uint8_t)((uint8_t)t3));
        *out_eax = t1;
        *out_edx = (in_edx & 0xffffff00u) | t3;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t4 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (84))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
        t5 = (*out_edx);
        *out_edx = t5;
        pnx_esp = pnx_sp0_src - 0x4u;
        t6 = CTkItemData_GetItemDataMenber(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10621808u))), xi_ld16(XI_PTR(unsigned char *, t2) + (0)), eax, in_ebp, in_ebx, in_edi, edx, in_esi, in_ebp, in_edi, in_esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t7 = (*out_edx);
        *out_edx = t7;
        t8 = (XI_GLOBAL(uint32_t, 0x105781bcu));
        pnx_esp = pnx_sp0_src - 0x8u;
        t9 = (YkWndItemCtrlEquip_select_slot_for_item(XI_CAST(unsigned char *, t8), t2, t6, t4, 0u, 0u, (pnx_esp - 0x10u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t10 = (*out_ecx);
        t11 = (*out_edx);
        *out_edx = t11;
        (CTkMoneyCtrl_fn_10037b90(XI_CAST(struct CTkMoneyCtrl *, t10), edx, 0u, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t12 = (*out_edx);
        edx = t12;
    }
    t20 = (XI_GLOBAL(uint32_t, 0x105781bcu));
    arg_0x8 = (uint32_t)(0u);
    t21 = xi_ld32(XI_PTR(unsigned char *, t20) + (8));
    arg_0x4 = (uint32_t)(t21);
    pnx_esp = pnx_sp0_src - 0x4u;
    *out_edx = edx;
    CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), arg_0x4, arg_0x8, edx, (uint32_t *)(uintptr_t)(out_edx)); return;
    return;
}
