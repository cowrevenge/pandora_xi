/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10259ea0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "DmsgCodeNode_forward_indirect_shared_step_10259ea0.h"

void DmsgCodeNode_forward_indirect_shared_step(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    ;
    switch (pnx_entry)
    {
    case 0x10259eaau: eax = in_eax; ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10259eaa;
    case 0x10259eb4u: eax = in_eax; ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10259eb4;
    case 0x10259ebau: eax = in_eax; ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10259eba;
    case 0x10259ec1u: eax = in_eax; ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10259ec1;
    default: break;
    }
E_10259ea0:
    if (xi_ld32(self + (4)) == 0u) goto L_10259ec1;
    ecx = xi_ld32(self + (4));
L_10259eaa: ;
E_10259eaa:
    t1 = xi_ld32(XI_PTR(unsigned char *, ecx) + (4));
    xi_st32(self + (4), (uint32_t)(t1));
    if (ecx != 0u)
    {
        eax = t1;
E_10259eb4:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (0))) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
    }
E_10259eba:
    if (xi_ld32(self + (4)) != 0u)
    {
        ecx = xi_ld32(self + (4));
        goto L_10259eaa;
    }
L_10259ec1: ;
E_10259ec1:
    xi_st32(self + (8), (uint32_t)(0u));
    xi_st32(self + (0), (uint32_t)(0u));
    *out_esi = in_esi;
    return;
}
