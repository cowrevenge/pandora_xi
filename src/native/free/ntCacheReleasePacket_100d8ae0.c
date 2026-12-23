/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100d8ae0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ntCacheReleasePacket_100d8ae0.h"

void ntCacheReleasePacket(uint32_t pnx_entry, uint32_t arg1, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    ;
    switch (pnx_entry)
    {
    case 0x100d8ae9u: eax = (*out_eax); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100d8ae9;
    case 0x100d8afcu: eax = (*out_eax); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100d8afc;
    case 0x100d8b01u: eax = (*out_eax); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100d8b01;
    case 0x100d8b07u: eax = (*out_eax); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100d8b07;
    case 0x100d8b14u: eax = (*out_eax); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100d8b14;
    default: break;
    }
E_100d8ae0:
    if (arg1 != 0u)
    {
E_100d8ae9:
        t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (1132));
        *out_eax = t1;
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        t2 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103291c8u)), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t1), 0x32u);   /* kernel32.dll!WaitForSingleObject */
        t3 = (*out_edx);
        if (t2 == 0u)
        {
            eax = t2;
            edx = t3;
E_100d8afc:
            if (xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) != 0u)
            {
E_100d8b01:
                xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(0u));
            }
E_100d8b07:
            t4 = xi_ld32(XI_PTR(unsigned char *, arg1) + (1132));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103291ccu)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t4));   /* kernel32.dll!ReleaseMutex */
        }
    }
E_100d8b14:
    *out_esi = in_esi;
    return;
}
