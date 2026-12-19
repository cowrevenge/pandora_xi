/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102e90d8.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXRenderToEnvMap_dtor_102e90d8.h"
#include "CD3DXRenderToEnvMap_OnLostDevice_102e8e95.h"

void CD3DXRenderToEnvMap_dtor(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    xi_st32(self + (0), (uint32_t)(0x103464e0u));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    CD3DXRenderToEnvMap_OnLostDevice((uint32_t)(uintptr_t)(self), in_edx, (uint32_t *)(uintptr_t)(out_edx));
    t1 = (*out_edx);
    if (xi_ld32(self + (8)) != 0u)
    {
        eax = xi_ld32(self + (8));
        edx = t1;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))), (uint32_t)(uintptr_t)(eax));
        xi_st32(self + (8), (uint32_t)(0u));
    }
    return;
}
