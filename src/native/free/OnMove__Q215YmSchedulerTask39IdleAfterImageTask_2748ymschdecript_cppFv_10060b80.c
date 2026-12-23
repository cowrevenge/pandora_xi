/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10060b80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "OnMove__Q215YmSchedulerTask39IdleAfterImageTask_2748ymschdecript_cppFv_10060b80.h"

uint32_t OnMove__Q215YmSchedulerTask39IdleAfterImageTask_2748ymschdecript_cppFv(unsigned char *self, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (120))) + (5284)) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (120))) + (5284));
        goto L_10060ba8;
    }
    eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (120))) + (5284));
    ecx = xi_ld32(self + (120));
    if (ecx != 0u)
    {
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t1 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t2 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (24))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        eax = t2;
    }
    *out_eax = eax;
    *out_edx = xi_ld32(self + (0));
    t3 = xi_ld32(self + (0));
    pnx_esp = pnx_sp0_src - 0x4u;
    t4 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t3) + (24))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 1u));
    t5 = (*out_edx);
    *out_edx = t5;
    return (t4 & 0xffffff00u) | 1u;
L_10060ba8: ;
    return eax & 0xffffff00u;
    return eax;
}
