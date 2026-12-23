/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1025f590.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBaseRenderer_ResetEndOfStreamTimer_1025f590.h"

void CBaseRenderer_ResetEndOfStreamTimer(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t eax;
    ;
    switch (pnx_entry)
    {
    case 0x1025f59du: eax = in_eax; self = XI_CAST(unsigned char *, (*out_ecx)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1025f59d;
    case 0x1025f5aeu: eax = in_eax; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1025f5ae;
    default: break;
    }
E_1025f590:
    if (xi_ld32(self + (192)) != 0u)
    {
        eax = xi_ld32(self + (192));
E_1025f59d:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329404u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(eax));   /* winmm.dll!timeKillEvent */
        xi_st32(self + (192), (uint32_t)(0u));
    }
E_1025f5ae:
    *out_esi = in_esi;
    return;
}
