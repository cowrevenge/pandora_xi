/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10060990.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoSchedularTask_Interpret_step_ctor_P12YmParentTask_k_10060990.h"
#include "YmTask_ctor_P12YmParentTask_10074790.h"

uint32_t CMoSchedularTask_Interpret_step_ctor_P12YmParentTask_k(unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t pnx_sp0_src)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
double d2;
    double d3;
    uint32_t t1;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)((YmTask_ctor_P12YmParentTask((uint32_t)(uintptr_t)(self), arg1, 0u, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), pnx_callee_eax));
    xi_st32(self + (64), (uint32_t)(arg4));
    xi_st32(self + (0), (uint32_t)(0x1032bb80u));
    xi_st8(self + (72), (uint8_t)((uint8_t)arg5));
    xi_st32(self + (68), (uint32_t)(arg2));
    xi_st32(self + (52), (uint32_t)(arg3));
    xi_st32(self + (56), (uint32_t)(arg3));
    if ((uint8_t)arg5 == 0u) goto L_100609d5;
    d2 = (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (420));
    xi_stf32(self + (60), (float)((float)d2));
    return (uint32_t)(uintptr_t)(self);
L_100609d5: ;
    d3 = (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (424));
    xi_stf32(self + (60), (float)((float)d3));
    return (uint32_t)(uintptr_t)(self);
    return 0u;
}
