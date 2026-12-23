/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10327cf8.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBaseAllocator_dtor_eh_unwind_1_10327cf8.h"
#include "call_DeleteCriticalSection_1025e8b0.h"

uint32_t CBaseAllocator_dtor_eh_unwind_1(uint32_t in_eax, uint32_t in_ebp, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t t1;
    if (xi_ld32(XI_PTR(unsigned char *, in_ebp) + (-16)) == 0u)
    {
        xi_st32(XI_PTR(unsigned char *, in_ebp) + (-4), (uint32_t)(0u));
        eax = in_eax;
    }
    else
    {
        t1 = xi_ld32(XI_PTR(unsigned char *, in_ebp) + (-16)) + 0x10u;
        xi_st32(XI_PTR(unsigned char *, in_ebp) + (-4), (uint32_t)(t1));
        eax = t1;
    }
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    return (call_DeleteCriticalSection(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, in_ebp) + (-4)))), *out_eax);
    return eax;
}
