/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100d9240.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "net_global_state_routine_a_100d9240.h"

uint32_t net_global_state_routine_a(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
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
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x100d924fu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100d924f;
    case 0x100d9262u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100d9262;
    case 0x100d926cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100d926c;
    case 0x100d9288u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100d9288;
    case 0x100d9295u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100d9295;
    default: break;
    }
E_100d9240:
    if (arg1 == 0u)
    {
        edx = in_edx;
        edi = 1u;
    }
    else
    {
E_100d924f:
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
            edx = t4;
            edi = 1u;
        }
        else
        {
            ecx = t3;
            edx = t4;
E_100d9262:
            if (xi_ld32(XI_PTR(unsigned char *, arg1) + (1120)) != 0u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (1120));
                edi = 1u;
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (1120));
E_100d926c:
                t5 = xi_ld32(XI_PTR(unsigned char *, arg1) + (1136));
                xi_st32(XI_PTR(unsigned char *, arg1) + (1120), (uint32_t)(6u));
                *out_eax = eax;
                *out_ecx = t5;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
                t6 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103291d8u)), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t5), 1u, 0u);   /* kernel32.dll!ReleaseSemaphore */
                t7 = (*out_ecx);
                eax = t6;
                ecx = t7;
                edi = 0u;
            }
E_100d9288:
            t8 = xi_ld32(XI_PTR(unsigned char *, arg1) + (1132));
            *out_edx = t8;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103291ccu)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t8));   /* kernel32.dll!ReleaseMutex */
            t9 = (*out_edx);
            edx = t9;
        }
    }
E_100d9295:
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return edi;
    return eax;
}
