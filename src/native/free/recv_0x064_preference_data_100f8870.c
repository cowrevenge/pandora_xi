/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f8870.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "recv_0x064_preference_data_100f8870.h"

uint32_t recv_0x064_preference_data(uint32_t pnx_entry, uint32_t arg3, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    ;
    switch (pnx_entry)
    {
    case 0x100f888fu: eax = (*out_eax); ecx = (*out_ecx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f888f;
    default: break;
    }
E_100f8870:
    t1 = xi_ld32(XI_PTR(unsigned char *, arg3) + (8));
    t2 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (116636));
    *out_eax = t2;
    *out_ecx = arg3 + 0xcu;
    t3 = pnx_gcall_at(pnx_esp, 0x10103e70u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t2), (uint32_t)(uintptr_t)(arg3 + 0xcu), (uint32_t)(uintptr_t)(t1), (uint32_t)(uintptr_t)(in_esi));
    t4 = (*out_ecx);
    eax = t3;
    ecx = t4;
E_100f888f:
    t5 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    xi_st8(XI_PTR(unsigned char *, t5) + (116640), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg3) + (62))));
    *out_esi = in_esi;
    *out_edx = t5;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
