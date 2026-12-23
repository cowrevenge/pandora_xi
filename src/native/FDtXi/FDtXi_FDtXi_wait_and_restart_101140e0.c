/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101140e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtXi_FDtXi_wait_and_restart_101140e0.h"

uint32_t FDtXi_FDtXi_wait_and_restart(uint32_t pnx_entry, struct FDtXi *self, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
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
    case 0x101140f3u: edx = (*out_edx); self = XI_CAST(struct FDtXi *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101140f3;
    case 0x1011410cu: edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1011410c;
    default: break;
    }
E_101140e0:
    *out_eax = ((uint32_t)(uintptr_t)self->field_0x0);
    *out_edx = in_edx;
    t1 = ((uint32_t)(uintptr_t)self->field_0x0);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t2 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103291c8u)), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t1), 0xffffffffu);   /* kernel32.dll!WaitForSingleObject */
    t3 = (*out_edx);
    if (t2 != 0xffffffffu)
    {
        edx = t3;
E_101140f3:
        t4 = ((uint32_t)(uintptr_t)self->field_0x0);
        self->field_0x10a = (uint16_t)(0u);
;
        self->field_0x108 = (uint16_t)(0u);
;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103291ccu)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t4));   /* kernel32.dll!ReleaseMutex */
    }
E_1011410c:
    *out_esi = in_esi;
    return 0u;
    return 0u;
}
