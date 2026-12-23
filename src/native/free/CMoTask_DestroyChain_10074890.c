/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10074890.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoTask_DestroyChain_10074890.h"
#include "CMoTask_DestroyChain_10074890.h"

void CMoTask_DestroyChain(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    ;
    switch (pnx_entry)
    {
    case 0x1007489au: in_eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1007489a;
    case 0x1007489fu: ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1007489f;
    default: break;
    }
E_10074890:
    if (xi_ld32(self + (40)) == 0u)
    {
        edx = in_edx;
    }
    else
    {
        ecx = xi_ld32(self + (40));
E_1007489a:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        (CMoTask_DestroyChain(0u, XI_CAST(unsigned char *, ecx), in_eax, in_edx, in_esi, in_esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t1 = (*out_edx);
        edx = t1;
    }
E_1007489f:
    xi_st32(self + (16), (uint32_t)(0u));
    *out_eax = xi_ld32(self + (0));
    t2 = xi_ld32(self + (0));
    pnx_esp = pnx_sp0_src - 0x4u;
    t3 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t2) + (24))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 1u));
    *out_esi = in_esi;
    return;
}
