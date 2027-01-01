/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f2b80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFMsg_MsgOperation_AbortStep_100f2b80.h"
#include "FFMsg_MsgOperation_Clear_100f2a70.h"
#include "XiErrReport_100182c0.h"

void FFMsg_MsgOperation_AbortStep(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_esi = 0u;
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
    switch (pnx_entry)
    {
    case 0x100f2b92u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f2b92;
    case 0x100f2ba6u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f2ba6;
    case 0x100f2bc4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f2bc4;
    case 0x100f2bcdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f2bcd;
    case 0x100f2bd7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f2bd7;
    case 0x100f2befu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f2bef;
    case 0x100f2bf9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f2bf9;
    case 0x100f2c13u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f2c13;
    case 0x100f2c1eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f2c1e;
    case 0x100f2c31u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f2c31;
    default: break;
    }

    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x105cu)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x105cu));
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x105cu));
    E_100f2b92: ;
        if (xi_ld32(XI_PTR(unsigned char *, eax + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x105au)) * 4u)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, eax + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x105au)) * 4u));
            edx = in_edx;
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, eax + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x105au)) * 4u));
            ecx = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x105au));
    E_100f2ba6: ;
            *out_eax = eax;
            *out_edx = in_edx;
            t1 = pnx_gcall_at((pnx_sp0_src - 0xcu), eax, 0x12u, 0u, ecx, 0u, 2u, (uint32_t)(uintptr_t)(self), 2u);
            t2 = (*out_ecx);
            t3 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x105cu), (uint32_t)(0u));
            if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) >= 0)
            {
                edx = t3;
                edi = t1;
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
                ecx = t2;
                edx = t3;
                edi = t1;
    E_100f2bc4: ;
                *out_edx = edx;
                XiErrReport(eax, (*out_eax), (pnx_sp0_src - 0x14u), out_ecx, out_edx);
                t4 = (*out_edx);
                edx = t4;
            }
    E_100f2bcd: ;
            if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x104cu)) != 0u)
            {
                ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x104cu));
    E_100f2bd7: ;
                t5 = -(edi != 0u) & (uint32_t)(uintptr_t)(self) + 8u;
                t6 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1048u));
                *out_edx = t6;
                pnx_gcall_at((pnx_sp0_src - 0xcu), ecx, 0x12u, 0u, ecx, 0u, 4u, t6, 0u, edi, t5);
                t7 = (*out_edx);
                edx = t7;
            }
    E_100f2bef: ;
            if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1050u)) != 0u)
            {
                ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1050u));
    E_100f2bf9: ;
                t8 = -(edi != 0u) & (uint32_t)(uintptr_t)(self) + 8u;
                t9 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1048u));
                *out_edx = edx;
                pnx_gcall_at((pnx_sp0_src - 0xcu), ecx, 0x12u, 0u, ecx, 0u, 5u, t9, 0u, edi, 0u, t8);
                t10 = (*out_edx);
                edx = t10;
            }
    E_100f2c13: ;
            if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1054u)) == 0u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1054u));
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1054u));
    E_100f2c1e: ;
                t11 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1048u));
                *out_eax = eax;
                *out_edx = edx;
                t12 = pnx_gcall_at((pnx_sp0_src - 0x8u), eax, 0x12u, 0u, t11, 0u, 5u, t11, 0u, edi, 0u, 0u);
                t13 = (*out_edx);
                eax = t12;
                edx = t13;
            }
        }
    }
    E_100f2c31: ;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    { pnx_callee_eax = eax; *out_eax = (FFMsg_MsgOperation_Clear(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (*out_ebx), edx, (*out_esi), (*out_esi), (pnx_sp0_src - 0x0u), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    return;
}
