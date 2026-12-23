/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10060ac0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "OnDeleteCaster__Q215YmSchedulerTask39IdleAfterImageTask_2748ymschdecript_cppFv_10060ac0.h"

uint32_t OnDeleteCaster__Q215YmSchedulerTask39IdleAfterImageTask_2748ymschdecript_cppFv(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    ;
    switch (pnx_entry)
    {
    case 0x10060acau: eax = (*out_eax); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10060aca;
    case 0x10060ad1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10060ad1;
    case 0x10060ad9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; goto E_10060ad9;
    case 0x10060ae0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; goto E_10060ae0;
    default: break;
    }
E_10060ac0:
    if ((uint32_t)(uintptr_t)(self) == 0x34u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
E_10060aca:
        *out_eax = xi_ld32(self + (-52));
        *out_edx = in_edx;
        t1 = xi_ld32(self + (-52));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t2 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (24))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) - 0x34u)), 1u));
        t3 = (*out_edx);
        eax = t2;
        edx = t3;
    }
E_10060ad1:
    if (xi_ld32(self + (68)) != 0u)
    {
        ecx = xi_ld32(self + (68));
E_10060ad9:
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t4 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        pnx_esp = pnx_sp0_src - 0x0u;
        t5 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t4) + (24))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t6 = (*out_edx);
        eax = t5;
        edx = t6;
    }
E_10060ae0:
    *out_esi = in_esi;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
