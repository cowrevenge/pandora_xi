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
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x105781bcu)) + 0x1cu)) != 1u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x105781bcu));
        { pnx_callee_eax = (*out_eax); (CTkInspect_do_Rebuild(0xffffu, 2u, reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        t13 = arg_0x8;
        *out_edx = t13;
        t14 = (XI_GLOBAL(uint32_t, 0x105781bcu));
        t15 = CTkInspect_do_ntTimeNowGet_wrapper_b(XI_CAST(unsigned char *, t14), t13, 1u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, (pnx_sp0_src - 0xcu), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        t16 = (*out_ecx);
        t17 = (*out_edx);
        if ((uint8_t)t15 != 0u)
        {
            eax = t15;
            ecx = t16;
            edx = t17;
            *out_edx = edx;
            CTkMoneyCtrl_fn_10037b90(XI_CAST(struct CTkMoneyCtrl *, ecx), (*out_edx), reg_esi, (pnx_sp0_src - 0x4u), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
            t19 = (*out_edx);
            edx = t19;
        }
        else
        {
            eax = t15;
            ecx = t16;
            edx = t17;
            *out_edx = edx;
            YmSePlayBeep(XI_CAST(unsigned char *, ecx), (*out_edx), reg_esi, (pnx_sp0_src - 0x4u), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
            t18 = (*out_edx);
            edx = t18;
        }
    }
    else
    {
        t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
        t2 = arg_0x8;
        xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u), (uint8_t)(1u));
        t3 = xi_ld8(XI_PTR(unsigned char *, t2 + 2u));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u), (uint32_t)(t2));
        xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 5u), (uint8_t)((uint8_t)t3));
        *out_eax = t1;
        *out_edx = (in_edx & 0xffffff00u) | t3;
        t4 = pnx_gcall_at((pnx_sp0_src - 0x4u), xi_ld32(XI_PTR(unsigned char *, t1 + 0x54u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 0u);
        t5 = (*out_edx);
        *out_edx = t5;
        t6 = CTkItemData_GetItemDataMenber(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10621808u))), xi_ld16(XI_PTR(unsigned char *, t2)), (*out_eax), reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebp, reg_edi, reg_esi, (pnx_sp0_src - 0x10u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        t7 = (*out_edx);
        *out_edx = t7;
        t8 = (XI_GLOBAL(uint32_t, 0x105781bcu));
        t9 = (YkWndItemCtrlEquip_select_slot_for_item(XI_CAST(unsigned char *, t8), t2, t6, t4, reg_ebx, reg_edi, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx), pnx_callee_eax);
        t10 = (*out_ecx);
        t11 = (*out_edx);
        *out_edx = t11;
        CTkMoneyCtrl_fn_10037b90(XI_CAST(struct CTkMoneyCtrl *, t10), (*out_edx), reg_esi, (pnx_sp0_src - 0x8u), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
        t12 = (*out_edx);
        edx = t12;
    }
    t20 = (XI_GLOBAL(uint32_t, 0x105781bcu));
    arg_0x8 = 0u;
    t21 = xi_ld32(XI_PTR(unsigned char *, t20 + 8u));
    arg_0x4 = t21;
    *out_edx = edx;
    *out_eax = CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), arg_0x4, arg_0x8, edx, out_edx);
    return;
}
