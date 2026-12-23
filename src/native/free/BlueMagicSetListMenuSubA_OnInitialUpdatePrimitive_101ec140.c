/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ec140.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "BlueMagicSetListMenuSubA_OnInitialUpdatePrimitive_101ec140.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "CTkMenuCtrlData_RePosition_10119110.h"
#include "CTkMenuCtrlData_ResizeWindow_1011a5a0.h"
#include "CTkMenuMng_fn_101602f0_101602f0.h"

void BlueMagicSetListMenuSubA_OnInitialUpdatePrimitive(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x34u;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
    t1 = xi_ld32(self + (8));
    xi_st16(pnx_sp0 + (-12), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-10), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x38u);
    (CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, t1), (uint32_t)(pnx_sp0_src + (uint32_t)(-12)), in_esi, (pnx_esp - 0x8u), (uint32_t)(pnx_sp0_src + (uint32_t)(-12)), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t2 = (*out_ecx);
    t3 = xi_ld32(pnx_sp0 + (-6));
    t4 = xi_ld32(pnx_sp0 + (-10));
    t5 = xi_ld8(self + (68));
    xi_st16(self + (40), (uint16_t)((uint16_t)(t3 - t4)));
    if ((uint8_t)t5 == 0u)
    {
        eax = t3 - t4;
        edx = t4;
        if (xi_ld8(self + (64)) == 0u)
        {
            xi_st16(self + (66), (uint16_t)((uint16_t)(xi_ld32(pnx_sp0 + (-8)) - xi_ld32(pnx_sp0 + (-12)))));
        }
        else
        {
            xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-32), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-40), (uint32_t)(eax));
            xi_st32(pnx_sp0 + (-44), (uint32_t)(0xfdu));
            xi_st32(pnx_sp0 + (-48), (uint32_t)(edx));
            t13 = xi_ld32(pnx_sp0 + (-12));
            xi_st32(pnx_sp0 + (-52), (uint32_t)(t13));
            t14 = xi_ld32(self + (8));
            xi_st16(self + (66), (uint16_t)(0xfdu));
            *out_edx = t13;
            pnx_esp = pnx_sp0_src - 0x18u;
            (CTkMenuCtrlData_ResizeWindow(t14, XI_CAST(unsigned char *, t13), edx, 0xfdu, eax, 1u, 1u, 0u, in_ebp, in_ebx, in_edi, edx, in_esi, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0x20u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
            t15 = (*out_edx);
            edx = t15;
        }
    }
    else
    {
        eax = t3 - t4;
        ecx = (t2 & 0xffffff00u) | t5;
        edx = t4;
        xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
        t6 = xi_ld16(self + (72));
        t7 = xi_ld16(self + (76));
        xi_st16(self + (40), (uint16_t)((uint16_t)t7));
        t8 = (ecx & 0xffff0000u) | t7;
        xi_st32(pnx_sp0 + (-40), (uint32_t)(t8));
        t9 = (eax & 0xffff0000u) | t6;
        xi_st32(pnx_sp0 + (-44), (uint32_t)(t9));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(edx));
        t10 = xi_ld32(pnx_sp0 + (-12));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(t10));
        t11 = xi_ld32(self + (8));
        xi_st16(self + (66), (uint16_t)((uint16_t)t9));
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x18u;
        (CTkMenuCtrlData_ResizeWindow(t11, XI_CAST(unsigned char *, t10), edx, t9, t8, 1u, 1u, 0u, in_ebp, in_ebx, in_edi, edx, in_esi, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0x20u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t12 = (*out_edx);
        edx = t12;
    }
    if (xi_ld32(self + (20)) != 0xfffffc19u)
    {
        eax = xi_ld32(self + (20));
        goto L_101ec1f1;
    }
    eax = xi_ld32(self + (20));
    if (xi_ld32(self + (24)) == 0xfffffc19u) goto L_101ec212;
L_101ec1f1: ;
    if (xi_ld8(self + (68)) == 0u)
    {
        xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14u));
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0x18u;
    t16 = (uint32_t)(uintptr_t)((CTkMenuMng_fn_101602f0(XI_CAST(struct CTkMenuMng *, 0x10621838u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14u), 0u, 0u, 0u, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
        eax = t16;
    }
    t17 = xi_ld32(self + (24));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t17));
    t18 = xi_ld32(self + (20));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t18));
    *out_edx = t18;
    pnx_esp = pnx_sp0_src - 0x18u;
    t19 = (CTkMenuCtrlData_RePosition(0u, XI_CAST(unsigned char *, xi_ld32(self + (8))), t18, t17, eax, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_edi, in_esi, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t20 = (*out_edx);
    eax = t19;
    edx = t20;
L_101ec212: ;
    *out_edx = edx;
    return;
}
