/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100d8b20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ntCacheCallServer_100d8b20.h"

uint32_t ntCacheCallServer(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x100d8b2fu: eax = (*out_eax); in_edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100d8b2f;
    case 0x100d8b42u: eax = (*out_eax); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100d8b42;
    case 0x100d8b4cu: eax = (*out_eax); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100d8b4c;
    case 0x100d8b52u: eax = (*out_eax); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100d8b52;
    case 0x100d8b8au: eax = (*out_eax); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100d8b8a;
    case 0x100d8b97u: eax = (*out_eax); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100d8b97;
    default: break;
    }
E_100d8b20:
    if (arg1 == 0u)
    {
        edi = 1u;
    }
    else
    {
E_100d8b2f:
        t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (1132));
        *out_eax = t1;
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
        t2 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103291c8u)), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t1), 0x32u);   /* kernel32.dll!WaitForSingleObject */
        t3 = (*out_edx);
        if (t2 != 0u)
        {
            edi = 1u;
        }
        else
        {
            edx = t3;
E_100d8b42:
            if (xi_ld32(XI_PTR(unsigned char *, arg1) + (1120)) != 0u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (1120));
                edi = 1u;
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (1120));
E_100d8b4c:
                if (xi_ld32(XI_PTR(unsigned char *, arg1) + (4)) != 0xffffffffu)
                {
                    edi = 1u;
                }
                else
                {
E_100d8b52:
                    xi_st16(XI_PTR(unsigned char *, arg1) + (8), (uint16_t)(2u));
                    xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(arg2));
                    *out_eax = eax;
                    *out_ecx = arg2;
                    *out_edx = arg3;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
                    t4 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329480u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg3));   /* ws2_32.dll!htons */
                    t5 = (*out_ecx);
                    t6 = (*out_edx);
                    xi_st16(XI_PTR(unsigned char *, arg1) + (10), (uint16_t)((uint16_t)t4));
                    t7 = xi_ld32(XI_PTR(unsigned char *, arg1) + (1136));
                    xi_st32(XI_PTR(unsigned char *, arg1) + (1120), (uint32_t)(2u));
                    *out_eax = t7;
                    *out_edx = t6;
                    t8 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103291d8u)), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t7), 1u, 0u);   /* kernel32.dll!ReleaseSemaphore */
                    t9 = (*out_edx);
                    eax = t8;
                    edx = t9;
                    edi = 0u;
                }
            }
E_100d8b8a:
            t10 = xi_ld32(XI_PTR(unsigned char *, arg1) + (1132));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103291ccu)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t10));   /* kernel32.dll!ReleaseMutex */
        }
    }
E_100d8b97:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return edi;
    return eax;
}
