/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10255504.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "std_string_Copy_catch_10255504.h"
#include "Allocator_Generic_10311bfb.h"

uint32_t std_string_Copy_catch(uint32_t in_ebp, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    t1 = xi_ld32(XI_PTR(unsigned char *, in_ebp) + (8));
    xi_st32(XI_PTR(unsigned char *, in_ebp) + (-24), (uint32_t)(t1));
    if ((int32_t)(t1 + 2u) >= 0)
    {
        eax = t1 + 2u;
    }
    else
    {
        eax = 0u;
    }
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = Allocator_Generic(eax, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
    t3 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, in_ebp) + (-28), (uint32_t)(t2));
    *out_edx = t3;
    return 0x10255525u;
    return eax;
}
