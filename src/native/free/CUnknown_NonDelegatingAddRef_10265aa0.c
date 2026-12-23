/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10265aa0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CUnknown_NonDelegatingAddRef_10265aa0.h"

uint32_t CUnknown_NonDelegatingAddRef(uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329198u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg1 + 8u));   /* kernel32.dll!InterlockedIncrement */
    t1 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (8)) > 1u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
        edx = t1;
    }
    else
    {
        edx = t1;
        eax = 1u;
    }
    *out_edx = edx;
    return eax;
    return eax;
}
