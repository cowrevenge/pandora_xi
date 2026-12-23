/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100d8ba0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ntCacheShutdown_100d8ba0.h"

uint32_t ntCacheShutdown(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    ;
    switch (pnx_entry)
    {
    case 0x100d8bafu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100d8baf;
    case 0x100d8bc2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100d8bc2;
    case 0x100d8bccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100d8bcc;
    case 0x100d8be8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100d8be8;
    case 0x100d8bf5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100d8bf5;
    default: break;
    }
E_100d8ba0:
    if (arg1 == 0u)
    {
        edi = 1u;
    }
    else
    {
E_100d8baf:
        t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (1132));
        *out_eax = t1;
        *out_ecx = (uint32_t)(uintptr_t)(self);
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
        t2 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103291c8u)), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t1), 0x32u);   /* kernel32.dll!WaitForSingleObject */
        t3 = (*out_ecx);
        t4 = (*out_edx);
        if (t2 != 0u)
        {
            edi = 1u;
        }
        else
        {
            ecx = t3;
            edx = t4;
E_100d8bc2:
            if (xi_ld32(XI_PTR(unsigned char *, arg1) + (1120)) != 0u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (1120));
                edi = 1u;
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (1120));
E_100d8bcc:
                t5 = xi_ld32(XI_PTR(unsigned char *, arg1) + (1136));
                xi_st32(XI_PTR(unsigned char *, arg1) + (1120), (uint32_t)(3u));
                *out_eax = eax;
                *out_ecx = t5;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
                t6 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103291d8u)), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t5), 1u, 0u);   /* kernel32.dll!ReleaseSemaphore */
                t7 = (*out_ecx);
                eax = t6;
                ecx = t7;
                edi = 0u;
            }
E_100d8be8:
            t8 = xi_ld32(XI_PTR(unsigned char *, arg1) + (1132));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103291ccu)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t8));   /* kernel32.dll!ReleaseMutex */
        }
    }
E_100d8bf5:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return edi;
    return eax;
}
