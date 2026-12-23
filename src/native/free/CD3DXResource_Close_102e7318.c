/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102e7318.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXResource_Close_102e7318.h"

uint32_t CD3DXResource_Close(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t eax;
    ;
    switch (pnx_entry)
    {
    case 0x102e7321u: eax = in_eax; self = XI_CAST(unsigned char *, (*out_ecx)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102e7321;
    case 0x102e7328u: eax = in_eax; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102e7328;
    default: break;
    }
E_102e7318:
    if (xi_ld32(self + (0)) != 0u)
    {
        eax = xi_ld32(self + (0));
E_102e7321:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x1032905cu)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(eax));   /* gdi32.dll!DeleteObject */
    }
E_102e7328:
    xi_st32(self + (0), (uint32_t)(0u));
    xi_st32(self + (4), (uint32_t)(0u));
    xi_st32(self + (8), (uint32_t)(0u));
    *out_esi = in_esi;
    return 0u;
    return eax;
}
