/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10136450.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkEventMsg_OnInitialUpdatePrimitive_10136450.h"
#include "CTkMenuCtrlData_GetOrignalRect_1011a710.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "CTkMenuCtrlData_RePosition_10119110.h"
#include "CTkMenuCtrlData_ResizeWindow_1011a5a0.h"
#include "CTkMenuMng_fn_101602f0_101602f0.h"
#include "CTkSpoolMsgBase_DisableDraw_10136510.h"

void CTkEventMsg_OnInitialUpdatePrimitive(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[116];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 76;
uint32_t eax;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x38u));
    t1 = xi_ld32(self + (8));
    xi_st32(pnx_sp0 + (-48), xi_ld32(pnx_sp0 + (-16)));
    t2 = (uint32_t)(uintptr_t)(CTkMenuCtrlData_GetOrignalRect(XI_CAST(unsigned char *, t1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x38u)));
    t3 = (*out_ecx);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
    t4 = (t3 & 0xffff0000u) | (uint16_t)(xi_ld16(self + (62)) - xi_ld16(self + (58)));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t4));
    t5 = (t4 & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1062193cu))) + (50)) + 0xeu);
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t5));
    t6 = (t2 & 0xffff0000u) | xi_ld16(self + (58));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t6));
    t7 = ((XI_GLOBAL(uint32_t, 0x1062193cu)) & 0xffff0000u) | xi_ld16(self + (56));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t7));
    *out_eax = t6;
    *out_edx = t7;
    t8 = (CTkMenuCtrlData_ResizeWindow((uint32_t)(uintptr_t)(xi_ld32(self + (8))), XI_CAST(unsigned char *, t7), t6, t5, t4, 1u, 0u, 0u, eax, in_ebp, in_ebx, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), 0u, edx, in_esi, in_ebp, in_ebx, 0u, edx, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t9 = (*out_edx);
    t10 = xi_ld8(self + (72));
    xi_st16(self + (84), (uint16_t)(0u));
    if ((uint8_t)t10 == 0u)
    {
        eax = (t8 & 0xffffff00u) | t10;
        edx = t9;
    }
    else
    {
        xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
        t11 = (uint32_t)(int16_t)xi_ld16(self + (76));
        xi_st32(pnx_sp0 + (-4), (uint32_t)(t11));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
        t12 = (uint32_t)(int16_t)xi_ld16(self + (74));
        xi_st32(pnx_sp0 + (-8), (uint32_t)(t12));
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
        (CTkMenuMng_fn_101602f0(XI_CAST(struct CTkMenuMng *, 0x10621838u), (uint32_t)(uintptr_t)(pnx_sp0 + (-8)), 0u, 0u, 0u, 0u, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t13 = (*out_edx);
        t14 = xi_ld32(pnx_sp0 + (-4));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(t14));
        t15 = xi_ld32(pnx_sp0 + (-8));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(t15));
        (CTkMenuCtrlData_RePosition(0u, XI_CAST(unsigned char *, xi_ld32(self + (8))), t15, t14, t14, in_ebp, in_ebx, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), in_edi, (*out_edx), in_esi, t14, in_edi, (*out_edx), in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t16 = xi_ld32(self + (8));
        xi_st8(XI_PTR(unsigned char *, t16) + (134), (uint8_t)(0u));
        t17 = xi_ld32(self + (8));
        xi_st8(XI_PTR(unsigned char *, t17) + (132), (uint8_t)(0u));
        eax = t17;
        edx = t16;
    }
    *out_edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x38u);
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t18 = (uint32_t)(uintptr_t)((CTkSpoolMsgBase_DisableDraw((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax), 0u));
    t19 = (*out_edx);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x30u));
    (CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, xi_ld32(self + (8))), (uint32_t)(uintptr_t)(self + 0x30u), 0u, (*out_edx), in_esi, (uint32_t)(uintptr_t)(self + 0x30u), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    *out_edi = in_edi;
    return;
}
