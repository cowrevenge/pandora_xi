/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10327e90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CRendererPosPassThru_dtor_eh_unwind_10327e90.h"
#include "CBaseObject_dtor_from_outer_ptr_102614c0.h"

uint32_t CRendererPosPassThru_dtor_eh_unwind(uint32_t in_ebp, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t t1;
    if (xi_ld32(XI_PTR(unsigned char *, in_ebp) + (-16)) == 4u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, in_ebp) + (-16)) - 4u;
        xi_st32(XI_PTR(unsigned char *, in_ebp) + (-4), (uint32_t)(0u));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, in_ebp) + (-16)) - 4u;
        t1 = xi_ld32(XI_PTR(unsigned char *, in_ebp) + (-16));
        xi_st32(XI_PTR(unsigned char *, in_ebp) + (-4), (uint32_t)(t1));
    }
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    return (CBaseObject_dtor_from_outer_ptr(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, in_ebp) + (-4))), pnx_esp), *out_eax);
    return eax;
}
