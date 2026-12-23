/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10265660.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMemAllocator_ReallyFree_10265660.h"

void CMemAllocator_ReallyFree(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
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
    ;
    switch (pnx_entry)
    {
    case 0x10265663u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10265663;
    case 0x1026566au: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1026566a;
    case 0x10265680u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10265680;
    case 0x1026568eu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1026568e;
    case 0x102656a3u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102656a3;
    default: break;
    }
E_10265660:
    edx = in_edx;
L_10265663: ;
E_10265663:
    if (xi_ld32(self + (40)) == 0u)
    {
        ecx = xi_ld32(self + (40));
        goto L_10265680;
    }
    ecx = xi_ld32(self + (40));
E_1026566a:
    t1 = xi_ld32(XI_PTR(unsigned char *, ecx) + (28));
    t2 = xi_ld32(self + (44));
    xi_st32(self + (40), (uint32_t)(t1));
    xi_st32(self + (44), (uint32_t)(t2 - 1u));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
    t3 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t3) + (84))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
    t4 = (*out_edx);
    edx = t4;
    goto L_10265663;
L_10265680: ;
E_10265680:
    t5 = xi_ld32(self + (96));
    xi_st32(self + (60), (uint32_t)(0u));
    if (t5 != 0u)
    {
        eax = t5;
E_1026568e:
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x1032922cu)), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(eax), 0u, 0x8000u);   /* kernel32.dll!VirtualFree */
        xi_st32(self + (96), (uint32_t)(0u));
    }
E_102656a3:
    *out_esi = in_esi;
    return;
}
