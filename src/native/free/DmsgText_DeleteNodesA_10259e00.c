/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10259e00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "DmsgText_DeleteNodesA_10259e00.h"

void DmsgText_DeleteNodesA(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    ;
    switch (pnx_entry)
    {
    case 0x10259e0au: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10259e0a;
    case 0x10259e14u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10259e14;
    case 0x10259e1au: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10259e1a;
    case 0x10259e21u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10259e21;
    default: break;
    }
E_10259e00:
    if (xi_ld32(self + (4)) == 0u)
    {
        edx = in_edx;
        goto L_10259e21;
    }
    ecx = xi_ld32(self + (4));
    edx = in_edx;
L_10259e0a: ;
E_10259e0a:
    t1 = xi_ld32(XI_PTR(unsigned char *, ecx) + (4));
    xi_st32(self + (4), (uint32_t)(t1));
    if (ecx != 0u)
    {
        eax = t1;
E_10259e14:
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t2 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t2) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t3 = (*out_edx);
        edx = t3;
    }
E_10259e1a:
    if (xi_ld32(self + (4)) != 0u)
    {
        ecx = xi_ld32(self + (4));
        goto L_10259e0a;
    }
L_10259e21: ;
E_10259e21:
    xi_st32(self + (8), (uint32_t)(0u));
    xi_st32(self + (0), (uint32_t)(0u));
    *out_esi = in_esi;
    *out_edx = edx;
    return;
}
