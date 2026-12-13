/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102ea096.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXRenderToEnvMap_Release_102ea096.h"
#include "CD3DXRenderToEnvMap_scalar_deleting_dtor_102da79f.h"

uint32_t CD3DXRenderToEnvMap_Release(uint32_t arg1, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        CD3DXRenderToEnvMap_scalar_deleting_dtor(XI_CAST(unsigned char *, in_edx), arg1, eax, arg1, esi, eax);
        t3 = machine_edx;
        edx = t3;
    }
    *out_edx = edx;
    return esi;
    return eax;
}
