/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1005e070.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmSchedulerTime_subtract_1005e070.h"
#include "Time_SetNormalized_1018bbc0.h"

uint32_t YmSchedulerTime_subtract(unsigned char *self, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
uint32_t eax = xi_ld32(self + (0));
    uint32_t edx = arg_0x8;
    eax = eax - edx;

    (Time_SetNormalized((uint32_t)(pnx_sp0_src + (uint32_t)(8)), eax, &pnx_callee_eax, &pnx_callee_edx), pnx_callee_eax);

    eax = arg_0x4;
    edx = arg_0x8;
    xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(edx));
    return (uint32_t)(eax);
}
