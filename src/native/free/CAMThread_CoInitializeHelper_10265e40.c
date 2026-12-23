/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10265e40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CAMThread_CoInitializeHelper_10265e40.h"

uint32_t CAMThread_CoInitializeHelper(uint32_t pnx_entry, unsigned char *self, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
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
    uint32_t t7;
    ;
    switch (pnx_entry)
    {
    case 0x10265e55u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10265e55;
    case 0x10265e65u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10265e65;
    case 0x10265e6du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10265e6d;
    default: break;
    }
E_10265e40:
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t1 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1032914cu))), 0x10u, 0u, 0u, 0u, 1u, 0x103907c8u);   /* kernel32.dll!GetModuleHandleA */
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0u) goto L_10265e6d;
    eax = t1;
    ecx = t2;
    edx = t3;
E_10265e55:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t4 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329138u))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(eax), 0x103907b8u);   /* kernel32.dll!GetProcAddress */
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (t4 == 0u) goto L_10265e6d;
    eax = t4;
    ecx = t5;
    edx = t6;
E_10265e65:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t7 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(eax), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(ecx), 0u, 4u);
    *out_esi = in_esi;
    return t7;
L_10265e6d: ;
E_10265e6d:
    *out_esi = in_esi;
    return 0x80004005u;
    return eax;
}
