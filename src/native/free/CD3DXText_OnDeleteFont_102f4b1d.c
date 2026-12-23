/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f4b1d.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXText_OnDeleteFont_102f4b1d.h"

uint32_t CD3DXText_OnDeleteFont(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t eax;
    uint32_t edx;
    ;
    switch (pnx_entry)
    {
    case 0x102f4b24u: eax = in_eax; self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_esi = machine_esi; goto E_102f4b24;
    case 0x102f4b31u: eax = in_eax; self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102f4b31;
    case 0x102f4b3cu: eax = in_eax; edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102f4b3c;
    case 0x102f4b3du: eax = in_eax; edx = (*out_edx); in_esi = machine_esi; goto E_102f4b3d;
    default: break;
    }
E_102f4b1d:
    if (xi_ld32(self + (108)) != 0u)
    {
        edx = xi_ld32(self + (108));
E_102f4b24:
        if (xi_ld32(self + (168)) != 0u)
        {
            eax = xi_ld32(self + (168));
E_102f4b31:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329064u)), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(edx), (uint32_t)(uintptr_t)(eax));   /* gdi32.dll!SelectObject */
            xi_st32(self + (168), (uint32_t)(0u));
        }
E_102f4b3c: ;
    }
E_102f4b3d:
    *out_esi = in_esi;
    return 0u;
    return eax;
}
