/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ef8f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcLoginGetError_100ef8f0.h"
#include "ntTcpDLLGetError_101164b0.h"

uint32_t gcLoginGetError(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0xcu;
uint32_t eax;
    uint32_t ecx;
    uint32_t loc_4;
    ;
;
    switch (pnx_entry)
    {
    case 0x100ef907u: ecx = (*out_ecx); goto E_100ef907;
    case 0x100ef912u: eax = in_eax; ecx = (*out_ecx); goto E_100ef912;
    case 0x100ef919u: eax = in_eax; ecx = (*out_ecx); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100ef919;
    default: break;
    }
E_100ef8f0:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (79504)) == 0u)
    {
        eax = 0u;
        loc_4 = 0u;
    }
    else
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (79504));
E_100ef907:
        xi_st32(pnx_sp0 + (-8), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
        xi_st32(pnx_sp0 + (-12), (uint32_t)(ecx));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        (ntTcpDLLGetError(ecx, XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-4))), &pnx_callee_eax), pnx_callee_eax);
E_100ef912:
        eax = xi_ld32(pnx_sp0 + (-4));
        loc_4 = xi_ld32(pnx_sp0 + (-4));
    }
E_100ef919:
    return eax;
    return eax;
}
