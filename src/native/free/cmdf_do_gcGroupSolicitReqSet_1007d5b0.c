/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1007d5b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "cmdf_do_gcGroupSolicitReqSet_1007d5b0.h"
#include "gcGroupSolicitReqSet_100e8fd0.h"

void cmdf_do_gcGroupSolicitReqSet(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_cf, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x10u;
uint32_t cf;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_8;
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
    case 0x1007d5b9u: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; cf = in_cf; in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_1007d5b9;
    case 0x1007d5beu: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; cf = in_cf; in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_1007d5be;
    case 0x1007d5cau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1007d5ca;
    case 0x1007d5d4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1007d5d4;
    case 0x1007d5d8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1007d5d8;
    case 0x1007d5e4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1007d5e4;
    case 0x1007d5eeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1007d5ee;
    case 0x1007d5f2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1007d5f2;
    case 0x1007d5f7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1007d5f7;
    case 0x1007d5fdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; cf = in_cf; loc_8 = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_1007d5fd;
    case 0x1007d603u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; cf = in_cf; loc_8 = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_1007d603;
    case 0x1007d60du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; cf = in_cf; loc_8 = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_1007d60d;
    case 0x1007d615u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; cf = in_cf; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_1007d615;
    case 0x1007d621u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; cf = in_cf; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_1007d621;
    case 0x1007d633u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; cf = in_cf; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_1007d633;
    default: break;
    }
E_1007d5b0:
    if (arg2 == 0u)
    {
        eax = arg2;
        edx = in_edx;
    }
    else
    {
E_1007d5b9:
        if (xi_ld32(XI_PTR(unsigned char *, arg2) + (0)) != 3u)
        {
            eax = arg2;
            edx = in_edx;
        }
        else
        {
E_1007d5be:
            eax = arg1;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
            edx = in_edx;
            ebx = in_ebx;
            esi = xi_ld32(XI_PTR(unsigned char *, arg2) + (8)) + 4u;
            edi = xi_ld32(XI_PTR(unsigned char *, arg2) + (8));
L_1007d5ca: ;
E_1007d5ca:
            if (xi_ld8(XI_PTR(unsigned char *, eax) + (0)) != xi_ld8(XI_PTR(unsigned char *, esi) + (0)))
            {
                ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
                edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
                cf = xi_ld8(XI_PTR(unsigned char *, eax) + (0)) < xi_ld8(XI_PTR(unsigned char *, esi) + (0));
                goto L_1007d5f2;
            }
            ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
            edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
            ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
E_1007d5d4:
            if ((uint8_t)ecx == 0u) goto L_1007d5ee;
E_1007d5d8:
            if (xi_ld8(XI_PTR(unsigned char *, eax) + (1)) != xi_ld8(XI_PTR(unsigned char *, esi) + (1)))
            {
                ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
                edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
                cf = xi_ld8(XI_PTR(unsigned char *, eax) + (1)) < xi_ld8(XI_PTR(unsigned char *, esi) + (1));
                goto L_1007d5f2;
            }
            ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
            edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
            ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (1));
E_1007d5e4:
            if ((uint8_t)ecx != 0u)
            {
                eax = eax + 2u;
                esi = esi + 2u;
                goto L_1007d5ca;
            }
L_1007d5ee: ;
E_1007d5ee:
            eax = 0u;
L_1007d5f7: ;
E_1007d5f7:
            if (eax == 0u)
            {
E_1007d5fd:
                if ((xi_ld8(XI_PTR(unsigned char *, edi) + (48)) & 8u) == 0u)
                {
E_1007d60d:
                    t2 = xi_ld32(XI_PTR(unsigned char *, edi) + (24));
                    ecx = t2;
                    loc_8 = 0u;
                    loc_10 = t2;
                }
                else
                {
E_1007d603:
                    t1 = xi_ld32(XI_PTR(unsigned char *, edi) + (24));
                    eax = t1;
                    loc_8 = 5u;
                    loc_10 = t1;
                }
E_1007d615:
                *out_edi = edi;
                *out_eax = eax;
                *out_ecx = ecx;
                *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
                t3 = gcGroupSolicitReqSet(XI_CAST(unsigned char *, (*out_ecx)), loc_10, 0u, loc_8, edx, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                t4 = (*out_ecx);
                t5 = (*out_edx);
                if ((uint8_t)t3 != 0u)
                {
                    eax = t3;
                    edx = t5;
                }
                else
                {
                    eax = t3;
                    ecx = t4;
                    edx = t5;
E_1007d621:
                    *out_eax = eax;
                    *out_ecx = ecx;
                    *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
                    t6 = pnx_gcall_at(pnx_esp, 0x10152ef0u, 0x0u, 0u, 0u, 0u, 2u, 9u, 0x78u);
                    t7 = (*out_ecx);
                    t8 = (*out_edx);
                    *out_edx = t8;
                    pnx_esp = pnx_sp0_src - 0x8u;
                    t9 = pnx_gcall_at(pnx_esp, 0x10077e30u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t6), 9u);
                    t10 = (*out_edx);
                    eax = t9;
                    edx = t10;
                }
            }
        }
    }
E_1007d633:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return;
L_1007d5f2: ;
E_1007d5f2:
    eax = -cf + 1u - cf;
    goto L_1007d5f7;
}
