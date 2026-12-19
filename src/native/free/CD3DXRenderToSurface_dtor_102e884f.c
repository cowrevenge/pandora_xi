/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102e884f.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXRenderToSurface_dtor_102e884f.h"
#include "CD3DXRenderToSurface_OnLostDevice_102e87d1.h"

void CD3DXRenderToSurface_dtor(unsigned char *self, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    xi_st32(self + (0), (uint32_t)(0x103464bcu));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    CD3DXRenderToSurface_OnLostDevice(0u, (uint32_t)(uintptr_t)(self), in_eax, in_edi, in_edx, in_esi, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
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
