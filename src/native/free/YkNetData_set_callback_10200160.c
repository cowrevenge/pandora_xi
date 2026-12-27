/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10200160.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkNetData_set_callback_10200160.h"

void YkNetData_set_callback(unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t pnx_sp0_src)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t ecx;
    uint32_t edi;
    uint32_t esi;
    uint32_t t1;
    xi_st32(self + (24), (uint32_t)(arg1));
    xi_st32(self + (20), (uint32_t)(arg4));
    xi_st32(self + (28), (uint32_t)(arg2));
    t1 = xi_ld32(self + (0));
    esi = arg3;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x20u);
    ecx = 0x12u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (68))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
    return;
}
