/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1023c1a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CIwOkMenu_OnDrawPrimitive_1023c1a0.h"
#include "CIwConfirm_OnDrawPrimitive_shared_step_1023bf50.h"
#include "CIwConfirm_wraps_GetWindowLocate_1011a730.h"
#include "CIwLicenceMenu_OnDrawPrimitive_shared_step_1023c000.h"
#include "XiString_c_str_1018d470.h"

uint32_t CIwOkMenu_OnDrawPrimitive(unsigned char *self, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[132];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 92;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x8fu));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(8u));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-64), xi_ld32(pnx_sp0 + (-12)));
    t1 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10152ef0u)(8u, 0x8fu);
    t2 = in_ecx;
    t3 = machine_edx;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x90u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(8u));
    *out_ecx = t2;
    *out_edx = t3;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-20)));
    t4 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10152ef0u)(8u, 0x90u);
    t5 = in_ecx;
    t6 = machine_edx;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x93u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(8u));
    *out_ecx = t5;
    *out_edx = t6;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-28)));
    t7 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10152ef0u)(8u, 0x93u);
    t8 = in_ecx;
    t9 = machine_edx;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x94u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(8u));
    *out_ecx = t8;
    *out_edx = t9;
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-36)));
    t10 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10152ef0u)(8u, 0x94u);
    t11 = in_ecx;
    t12 = machine_edx;
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x95u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(8u));
    *out_ecx = t11;
    *out_edx = t12;
    xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-44)));
    t13 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10152ef0u)(8u, 0x95u);
    t14 = in_ecx;
    t15 = machine_edx;
    xi_st32(pnx_sp0 + (-56), (uint32_t)(5u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0x1bu));
    *out_edx = t15;
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-52)));
    ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10152ef0u)(0x1bu, 5u);
    t16 = machine_edx;
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    *out_edx = t16;
    xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-12)));
    t17 = (CIwConfirm_wraps_GetWindowLocate(XI_CAST(unsigned char *, xi_ld32(self + (8))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), machine_edx, machine_edx, &pnx_callee_edx), 0u);
    t18 = machine_edx;
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    (CIwConfirm_OnDrawPrimitive_shared_step((uint32_t)(uintptr_t)(pnx_sp0 + (-8))), 0u);
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-16)));
    t19 = (uint32_t)(uintptr_t)((XiString_c_str((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x24cu), &pnx_callee_eax), 0u));
    t20 = in_ecx;
    t21 = machine_edx;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t19));
    *out_edx = t21;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-12)));
    t22 = (CIwLicenceMenu_OnDrawPrimitive_shared_step(t19, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))), 0u);
    t23 = machine_edx;
    *out_edx = t23;
    return t22;
    return 0u;
}
