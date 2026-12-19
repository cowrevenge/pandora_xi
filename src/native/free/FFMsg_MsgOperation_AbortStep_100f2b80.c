/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f2b80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFMsg_MsgOperation_AbortStep_100f2b80.h"

void FFMsg_MsgOperation_AbortStep(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[84];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 44;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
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
    case 0x100f2b92u: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f2b92;
    case 0x100f2ba6u: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f2ba6;
    case 0x100f2bc4u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f2bc4;
    case 0x100f2bcdu: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f2bcd;
    case 0x100f2bd7u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f2bd7;
    case 0x100f2befu: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f2bef;
    case 0x100f2bf9u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f2bf9;
    case 0x100f2c13u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f2c13;
    case 0x100f2c1eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f2c1e;
    case 0x100f2c31u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f2c31;
    default: break;
    }
E_100f2b80:
    if (xi_ld32(self + (4188)) == 0u)
    {
        eax = xi_ld32(self + (4188));
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(self + (4188));
E_100f2b92:
        if (xi_ld32(XI_PTR(unsigned char *, eax + xi_ld16(self + (4186)) * 4u)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, eax + xi_ld16(self + (4186)) * 4u));
            edx = in_edx;
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, eax + xi_ld16(self + (4186)) * 4u));
            ecx = xi_ld16(self + (4186));
E_100f2ba6:
            *out_eax = eax;
            *out_edx = in_edx;
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t1 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(eax), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 2u));
            t2 = in_ecx;
            t3 = machine_edx;
            xi_st32(self + (4188), (uint32_t)(0u));
            if ((int32_t)xi_ld32(self + (8)) >= 0)
            {
                edx = t3;
                edi = t1;
            }
            else
            {
                eax = xi_ld32(self + (8));
                ecx = t2;
                edx = t3;
                edi = t1;
E_100f2bc4:
                *out_edx = edx;
                xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
                pnx_gcall(0x100182c0u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(eax));
                t4 = machine_edx;
                edx = t4;
            }
E_100f2bcd:
            if (xi_ld32(self + (4172)) != 0u)
            {
                ecx = xi_ld32(self + (4172));
E_100f2bd7:
    t5 = (uint32_t)(uintptr_t)(-(edi != 0u) & (uint32_t)(uintptr_t)(self) + 8u);
                t6 = xi_ld32(self + (4168));
                *out_edx = t6;
                xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
                pnx_gcall((uint32_t)(uintptr_t)(ecx), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t6), 0u, (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)(t5));
                t7 = machine_edx;
                edx = t7;
            }
E_100f2bef:
            if (xi_ld32(self + (4176)) != 0u)
            {
                ecx = xi_ld32(self + (4176));
E_100f2bf9:
    t8 = (uint32_t)(uintptr_t)(-(edi != 0u) & (uint32_t)(uintptr_t)(self) + 8u);
                t9 = xi_ld32(self + (4168));
                *out_edx = edx;
                xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
                pnx_gcall((uint32_t)(uintptr_t)(ecx), 0x10u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t9), 0u, (uint32_t)(uintptr_t)(edi), 0u, (uint32_t)(uintptr_t)(t8));
                t10 = machine_edx;
                edx = t10;
            }
E_100f2c13:
            if (xi_ld32(self + (4180)) == 0u)
            {
                eax = xi_ld32(self + (4180));
            }
            else
            {
                eax = xi_ld32(self + (4180));
E_100f2c1e:
                t11 = xi_ld32(self + (4168));
                *out_eax = eax;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-8)));
                t12 = pnx_gcall((uint32_t)(uintptr_t)(eax), 0x10u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(t11), (uint32_t)(uintptr_t)(t11), 0u, (uint32_t)(uintptr_t)(edi), 0u, 0u);
                t13 = machine_edx;
                eax = t12;
                edx = t13;
            }
        }
    }
E_100f2c31:
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (0)));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    pnx_gcall(0x100f2a70u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(edx)); return;
    return;
}
