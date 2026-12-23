/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b94b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsSemaphore_ctor_101b94b0.h"

uint32_t FsSemaphore_ctor(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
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
    case 0x101b94d4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101b94d4;
    case 0x101b94dau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101b94da;
    default: break;
    }
E_101b94b0:
    xi_st32(self + (0), (uint32_t)(0x10337b14u));
    *out_eax = arg1;
    *out_ecx = arg2;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t1 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103291d0u)), 0x10u, 0u, 0u, 0u, 4u, 0u, (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(arg1), 0u);   /* kernel32.dll!CreateSemaphoreA */
    t2 = (*out_ecx);
    t3 = (*out_edx);
    xi_st32(self + (4), (uint32_t)(t1));
    if (t1 == 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
E_101b94d4:
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329168u)), 0x10u, 0u, 0u, 0u, 0u);   /* kernel32.dll!GetLastError */
    }
E_101b94da:
    *out_esi = in_esi;
    return (uint32_t)(uintptr_t)(self);
    return eax;
}
