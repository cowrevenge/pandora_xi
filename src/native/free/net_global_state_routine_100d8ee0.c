/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100d8ee0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "net_global_state_routine_100d8ee0.h"

uint32_t net_global_state_routine(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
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
    case 0x100d8ef3u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100d8ef3;
    case 0x100d8f02u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100d8f02;
    case 0x100d8f0au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100d8f0a;
    case 0x100d8f14u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100d8f14;
    case 0x100d8f3eu: ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100d8f3e;
    case 0x100d8f46u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100d8f46;
    case 0x100d8f4du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100d8f4d;
    case 0x100d8f67u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100d8f67;
    case 0x100d8f70u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100d8f70;
    case 0x100d8f75u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100d8f75;
    case 0x100d8f90u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100d8f90;
    case 0x100d8f92u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100d8f92;
    case 0x100d8f9fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100d8f9f;
    default: break;
    }
E_100d8ee0:
    if (arg1 == 0u)
    {
        esi = 1u;
    }
    else
    {
E_100d8ef3:
        t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (1132));
        *out_eax = t1;
        *out_ecx = (uint32_t)(uintptr_t)(self);
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
        t2 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103291c8u)), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t1), 0x32u);   /* kernel32.dll!WaitForSingleObject */
        t3 = (*out_ecx);
        t4 = (*out_edx);
        eax = t2;
        ecx = t3;
        edx = t4;
E_100d8f02:
        if (eax != 0u)
        {
            esi = 1u;
        }
        else
        {
E_100d8f0a:
            if (xi_ld32(XI_PTR(unsigned char *, arg1) + (1120)) != 0u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (1120));
                esi = 1u;
            }
            else
            {
E_100d8f14:
                xi_st16(XI_PTR(unsigned char *, arg1) + (1156), (uint16_t)(0x10u));
                xi_st8(XI_PTR(unsigned char *, arg1) + (1158), (uint8_t)(0x80u));
                xi_st8(XI_PTR(unsigned char *, arg1) + (1159), (uint8_t)(8u));
                xi_st16(XI_PTR(unsigned char *, arg1) + (1160), (uint16_t)(0u));
                xi_st16(XI_PTR(unsigned char *, arg1) + (1162), (uint16_t)(0u));
                t5 = xi_ld16(XI_PTR(unsigned char *, arg2) + (0));
                if ((uint16_t)t5 == 0u)
                {
E_100d8f46:
                    xi_st32(XI_PTR(unsigned char *, arg1) + (1164), (uint32_t)(0u));
                }
                else
                {
E_100d8f3e:
                    t6 = xi_ld32(XI_PTR(unsigned char *, arg2) + (4));
                    xi_st32(XI_PTR(unsigned char *, arg1) + (1164), (uint32_t)(t6));
                    ecx = t6;
                }
E_100d8f4d:
                xi_st16(XI_PTR(unsigned char *, arg1) + (1156), (uint16_t)(0x14u));
                xi_st32(XI_PTR(unsigned char *, arg1) + (1148), (uint32_t)(0x14u));
                xi_st32(XI_PTR(unsigned char *, arg1) + (1152), (uint32_t)(0x46465849u));
                if (xi_ld32(XI_PTR(unsigned char *, arg1) + (24)) != 0u)
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (24));
E_100d8f67:
                    t7 = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
                    *out_eax = eax;
                    *out_edx = t7;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
                    t8 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(eax), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t7), (uint32_t)(uintptr_t)(arg1 + 0x47cu), 0x14u);
                    t9 = (*out_ecx);
                    t10 = (*out_edx);
                    eax = t8;
                    ecx = t9;
                    edx = t10;
E_100d8f70:
                    xi_st32(XI_PTR(unsigned char *, arg1) + (1148), (uint32_t)(eax));
                }
E_100d8f75:
                t11 = xi_ld32(XI_PTR(unsigned char *, arg1) + (1136));
                xi_st32(XI_PTR(unsigned char *, arg1) + (1120), (uint32_t)(5u));
                *out_eax = t11;
                *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
                t12 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103291d8u)), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t11), 1u, 0u);   /* kernel32.dll!ReleaseSemaphore */
                t13 = (*out_edx);
                eax = t12;
                edx = t13;
E_100d8f90:
                esi = 0u;
            }
E_100d8f92:
            t14 = xi_ld32(XI_PTR(unsigned char *, arg1) + (1132));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103291ccu)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t14));   /* kernel32.dll!ReleaseMutex */
        }
    }
E_100d8f9f:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return esi;
    return eax;
}
