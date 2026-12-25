/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10211e30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_windowps_OnInitialUpdatePrimitive_a_step_ctor_inner_step_10211e30.h"
#include "Allocator_Generic_10311bfb.h"

uint32_t menu_windowps_OnInitialUpdatePrimitive_a_step_ctor_inner_step(unsigned char *self, uint32_t arg1, uint32_t pnx_sp0_src)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    xi_st32(self + (0), (uint32_t)(0x1033bcb8u));
    xi_st32(self + (8), (uint32_t)(arg1));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = Allocator_Generic(arg1, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    xi_st32(self + (4), (uint32_t)(t1));
    return (uint32_t)(uintptr_t)(self);
    return 0u;
}
