/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ec330.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkPersonaMainSubB_OnCalc_shared_step_101ec330.h"

uint32_t CTkPersonaMainSubB_OnCalc_shared_step(unsigned char *self, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = 0u;
    uint32_t t1;
    uint32_t t2;
    xi_st16(self + (44), (uint16_t)(0u));
    xi_st16(self + (28), (uint16_t)(0xffffu));
    xi_st16(self + (30), (uint16_t)(0xffffu));
    t1 = arg_0x4;
    xi_st32(self + (32), (uint32_t)(t1));
    if (xi_ld32(self + (8)) == 0u) goto L_101ec35c;
    eax = xi_ld32(self + (8));
    t2 = xi_ld32(self + (0));
    arg_0x4 = (uint32_t)(0u);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_edx = t2;
    return (uint32_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t2) + (40))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(t2)));
    return 0u;
L_101ec35c: ;
    return (uint32_t)(eax);
}
