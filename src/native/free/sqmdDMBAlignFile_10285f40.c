/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10285f40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmdDMBAlignFile_10285f40.h"
#include "fn_10314d95_10314d95.h"
#include "fn_10317079_10317079.h"

uint32_t sqmdDMBAlignFile(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[84];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 44;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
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
    case 0x10285f48u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10285f48;
    case 0x10285f52u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10285f52;
    case 0x10285f57u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10285f57;
    case 0x10285f67u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10285f67;
    case 0x10285f6eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10285f6e;
    case 0x10285f82u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10285f82;
    case 0x10285f85u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10285f85;
    case 0x10285f8bu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10285f8b;
    case 0x10285f8du: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10285f8d;
    case 0x10285f98u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10285f98;
    case 0x10285f9eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10285f9e;
    default: break;
    }
E_10285f40:
    *out_ecx = (uint32_t)(uintptr_t)(self);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));

    t1 = ((uint32_t (*)(uint32_t))(uintptr_t)0x10313de9u)(in_edi);
    t2 = in_ecx;
    t3 = machine_edx;
    eax = t1;
    ecx = t2;
    edx = t3;
E_10285f48:
    if ((int32_t)(eax & 0x8000000fu) >= 0)
    {
        eax = eax & 0x8000000fu;
    }
    else
    {
        eax = eax & 0x8000000fu;
E_10285f52:
        eax = (eax - 1u | 0xfffffff0u) + 1u;
    }
E_10285f57:
    if ((XI_GLOBAL(uint32_t, 0x109a2788u)) == 0u)
    {
        esi = 0x10u - eax;
        eax = (XI_GLOBAL(uint32_t, 0x109a2788u));
    }
    else
    {
        esi = 0x10u - eax;
        eax = (XI_GLOBAL(uint32_t, 0x109a2788u));
E_10285f67:
        *out_eax = eax;
        *out_ecx = ecx;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));

        t4 = ((uint32_t (*)(uint32_t))(uintptr_t)0x10313de9u)(in_edi);
        t5 = in_ecx;
        t6 = machine_edx;
        eax = t4;
        ecx = t5;
        edx = t6;
E_10285f6e:
        *out_eax = (XI_GLOBAL(uint32_t, 0x109a2788u));
        *out_ecx = ecx;
        t7 = (XI_GLOBAL(uint32_t, 0x109a2788u));
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-12)));

        t8 = fn_10314d95(XI_CAST(unsigned char *, in_ecx), t7, 0x103b7f58u, in_eax, ebx, in_ecx, 0u, edx, esi, edx, &pnx_callee_ecx, &pnx_callee_edx);
        t9 = in_ecx;
        t10 = machine_edx;
        eax = t8;
        ecx = t9;
        edx = t10;
E_10285f82: ;
    }
E_10285f85:
    if (esi == 0u)
    {
        ebx = 0u;
    }
    else
    {
E_10285f8b:
        ebx = esi;
L_10285f8d: ;
E_10285f8d:
        *out_eax = eax;
        *out_ecx = ecx;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-8)));

        t11 = fn_10317079(0xadu, in_edi, in_eax, in_ecx, 0u, edx, esi, edx, &pnx_callee_edx);
        t12 = in_ecx;
        t13 = machine_edx;
        eax = t11;
        ecx = t12;
        edx = t13;
E_10285f98:
        if (esi != 1u)
        {
            esi = esi - 1u;
            goto L_10285f8d;
        }
    }
E_10285f9e:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = xi_ld32(pnx_sp0 + (-4));
    *out_edx = edx;
    return ebx;
    return eax;
}
