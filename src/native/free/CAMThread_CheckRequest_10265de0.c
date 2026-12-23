/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10265de0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CAMThread_CheckRequest_10265de0.h"

uint32_t CAMThread_CheckRequest(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    ;
    switch (pnx_entry)
    {
    case 0x10265df3u: edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10265df3;
    case 0x10265df9u: edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10265df9;
    case 0x10265e01u: edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10265e01;
    case 0x10265e06u: edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10265e06;
    default: break;
    }
E_10265de0:
    t1 = xi_ld32(self + (4));
    *out_eax = t1;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t2 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103291c8u)), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t1), 0u);   /* kernel32.dll!WaitForSingleObject */
    t3 = (*out_edx);
    if (t2 == 0u)
    {
        edx = t3;
        goto L_10265df9;
    }
    edx = t3;
E_10265df3:
    *out_esi = in_esi;
    *out_edx = edx;
    return 0u;
L_10265df9: ;
E_10265df9:
    if (arg1 != 0u)
    {
E_10265e01:
        t4 = xi_ld32(self + (12));
        xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t4));
    }
E_10265e06:
    *out_esi = in_esi;
    *out_edx = edx;
    return 1u;
    return 0u;
}
