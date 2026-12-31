/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1023c1a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CIwOkMenu_OnDrawPrimitive_1023c1a0.h"
#include "StringPageDestroyAll_10152f20.h"
#include "CIwConfirm_OnDrawPrimitive_shared_step_1023bf50.h"
#include "CIwConfirm_wraps_GetWindowLocate_1011a730.h"
#include "CIwLicenceMenu_OnDrawPrimitive_shared_step_1023c000.h"
#include "XiString_c_str_1018d470.h"

uint32_t CIwOkMenu_OnDrawPrimitive(unsigned char *self, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x3cu;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x40u);
    t1 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x8fu, 0u, pnx_esp, 8u, 0x8fu, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x90u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(8u));
    *out_ecx = t2;
    *out_edx = t3;
    pnx_esp = pnx_sp0_src - 0xcu;
    t4 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x90u, 0u, pnx_esp, 8u, 0x90u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x93u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(8u));
    *out_ecx = t5;
    *out_edx = t6;
    pnx_esp = pnx_sp0_src - 0x14u;
    t7 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x93u, 0u, pnx_esp, 8u, 0x93u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x94u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(8u));
    *out_ecx = t8;
    *out_edx = t9;
    pnx_esp = pnx_sp0_src - 0x1cu;
    t10 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x94u, 0u, pnx_esp, 8u, 0x94u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x95u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(8u));
    *out_ecx = t11;
    *out_edx = t12;
    pnx_esp = pnx_sp0_src - 0x24u;
    t13 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x95u, 0u, pnx_esp, 8u, 0x95u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t14 = (*out_ecx);
    t15 = (*out_edx);
    xi_st32(pnx_sp0 + (-56), (uint32_t)(5u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0x1bu));
    *out_edx = t15;
    pnx_esp = pnx_sp0_src - 0x2cu;
    StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 5u, 0u, pnx_esp, 0x1bu, 5u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t16 = (*out_edx);
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    *out_edx = t16;
    pnx_esp = pnx_sp0_src - 0x34u;
    t17 = (CIwConfirm_wraps_GetWindowLocate(XI_CAST(unsigned char *, xi_ld32(self + (8))), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), (*out_edx), (pnx_sp0_src - 0x14u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t18 = (*out_edx);
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    (CIwConfirm_OnDrawPrimitive_shared_step((uint32_t)(pnx_sp0_src + (uint32_t)(-8))), 0u);
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-8));
    pnx_esp = pnx_sp0_src - 0xcu;
    t19 = (uint32_t)(uintptr_t)((XiString_c_str((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x24cu), &pnx_callee_eax), pnx_callee_eax));
    t20 = (*out_ecx);
    t21 = (*out_edx);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t19));
    *out_edx = t21;
    pnx_esp = pnx_sp0_src - 0x10u;
    t22 = (CIwLicenceMenu_OnDrawPrimitive_shared_step(t19, (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), (pnx_sp0_src - 0x18u)), 0u);
    t23 = (*out_edx);
    *out_edx = t23;
    return t22;
    return 0u;
}
