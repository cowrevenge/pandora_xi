/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102ea096.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXRenderToEnvMap_Release_102ea096.h"
#include "CD3DXRenderToEnvMap_scalar_deleting_dtor_102da79f.h"

uint32_t CD3DXRenderToEnvMap_Release(uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4)) - 1u;
    t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(t1));
    if (t2 != 1u)
    {
        edx = in_edx;
        esi = t1;
    }
    else
    {
        eax = t2;
        esi = t1;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        CD3DXRenderToEnvMap_scalar_deleting_dtor(XI_CAST(unsigned char *, arg1), eax, arg1, esi, (pnx_esp - 0x8u), eax);
        t3 = (*out_edx);
        edx = t3;
    }
    *out_edx = edx;
    return esi;
    return eax;
}
