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
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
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

    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x8fu));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(8u));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    t1 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x8fu, (*out_edx), (pnx_sp0_src - 0x18u), 8u, 0x8fu, &pnx_callee_eax, out_ecx, out_edx);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x90u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(8u));
    *out_ecx = t2;
    *out_edx = t3;
    t4 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x90u, (*out_edx), (pnx_sp0_src - 0x20u), 8u, 0x90u, &pnx_callee_eax, out_ecx, out_edx);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x93u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(8u));
    *out_ecx = t5;
    *out_edx = t6;
    t7 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x93u, (*out_edx), (pnx_sp0_src - 0x28u), 8u, 0x93u, &pnx_callee_eax, out_ecx, out_edx);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x94u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(8u));
    *out_ecx = t8;
    *out_edx = t9;
    t10 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x94u, (*out_edx), (pnx_sp0_src - 0x30u), 8u, 0x94u, &pnx_callee_eax, out_ecx, out_edx);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x95u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(8u));
    *out_ecx = t11;
    *out_edx = t12;
    t13 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x95u, (*out_edx), (pnx_sp0_src - 0x38u), 8u, 0x95u, &pnx_callee_eax, out_ecx, out_edx);
    t14 = (*out_ecx);
    t15 = (*out_edx);
    xi_st32(pnx_sp0 + (-56), (uint32_t)(5u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0x1bu));
    *out_edx = t15;
    StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 5u, (*out_edx), (pnx_sp0_src - 0x40u), 0x1bu, 5u, &pnx_callee_eax, out_ecx, out_edx);
    t16 = (*out_edx);
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    *out_edx = t16;
    CIwConfirm_wraps_GetWindowLocate(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), (*out_edx), (pnx_sp0_src - 0x14u), out_edx); t17 = 0u;
    t18 = (*out_edx);
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    CIwConfirm_OnDrawPrimitive_shared_step((uint32_t)(pnx_sp0_src + (uint32_t)(-8)));
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-8));
    { pnx_callee_eax = reg_eax; t19 = (XiString_c_str(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x24cu), &pnx_callee_eax), pnx_callee_eax); }
    t20 = (*out_ecx);
    t21 = (*out_edx);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t19));
    *out_edx = t21;
    t22 = CIwLicenceMenu_OnDrawPrimitive_shared_step(t19, (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), (pnx_sp0_src - 0x18u), reg_eax);
    t23 = (*out_edx);
    *out_edx = t23;
    return t22;
}
