/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10318845.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_flush_10318845_10318845.h"
#include "free_write_1031981f_1031981f.h"

uint32_t free_flush_10318845(uint32_t pnx_entry, uint32_t arg1, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0xcu;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    ;
    switch (pnx_entry)
    {
    case 0x1031885bu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1031885b;
    case 0x10318861u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10318861;
    case 0x1031886cu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1031886c;
    case 0x10318876u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10318876;
    case 0x1031887du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1031887d;
    case 0x10318884u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10318884;
    case 0x1031888bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1031888b;
    case 0x10318892u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10318892;
    default: break;
    }
E_10318845:
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
    if ((t1 & 3u) != 2u)
    {
        edx = in_edx;
        ebx = 0u;
    }
    else
    {
        eax = t1;
        ecx = t1 & 3u;
E_1031885b:
        if ((eax & 0x108u) == 0u)
        {
            edx = in_edx;
            ebx = 0u;
        }
        else
        {
E_10318861:
            if ((int32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) - xi_ld32(XI_PTR(unsigned char *, arg1) + (8))) <= 0)
            {
                edx = in_edx;
                ebx = 0u;
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
                edi = xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) - xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
E_1031886c:
                t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (16));
                *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
                t3 = free_write_1031981f(XI_CAST(unsigned char *, ecx), t2, eax, edi, (*out_eax), ebx, edi, in_edx, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                t4 = (*out_edx);
                eax = t3;
                edx = t4;
E_10318876:
                if (eax != edi)
                {
E_1031888b:
                    xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (12)) | 0x20u));
                    ebx = 0xffffffffu;
                }
                else
                {
E_1031887d:
                    if ((xi_ld32(XI_PTR(unsigned char *, arg1) + (12)) & 0x80u) == 0u)
                    {
                        ebx = 0u;
                    }
                    else
                    {
                        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
E_10318884:
                        t5 = (eax & 0xffffff00u) | (eax & 0xfdu);
                        xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(t5));
                        ebx = 0u;
                    }
                }
            }
        }
    }
E_10318892:
    t6 = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
    xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t6));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return ebx;
    return eax;
}
