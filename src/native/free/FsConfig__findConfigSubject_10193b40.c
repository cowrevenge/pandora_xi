/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10193b40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsConfig__findConfigSubject_10193b40.h"

void FsConfig__findConfigSubject(uint32_t pnx_entry, unsigned char *self, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t ecx;
    uint32_t t1;
    ;
    switch (pnx_entry)
    {
    case 0x10193b50u: ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10193b50;
    case 0x10193b5du: ecx = (*out_ecx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10193b5d;
    default: break;
    }
E_10193b40:
    t1 = xi_ld32(self + (4));
    xi_st32(self + (0), (uint32_t)(0x10336a00u));
    if (t1 != 0u)
    {
        ecx = t1;
E_10193b50:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (0))) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        xi_st32(self + (4), (uint32_t)(0u));
    }
E_10193b5d:
    *out_esi = in_esi;
    return;
}
