/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10259780.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "DmsgCodeNode_do_Append_10259780.h"
#include "DmsgText_Append_10259120.h"
#include "DmsgText_IsEmpty_10259150.h"

void DmsgCodeNode_do_Append(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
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
    ;
    switch (pnx_entry)
    {
    case 0x10259790u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10259790;
    case 0x10259797u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10259797;
    case 0x1025979cu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1025979c;
    case 0x102597a4u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102597a4;
    case 0x102597acu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102597ac;
    case 0x102597b1u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102597b1;
    case 0x102597bbu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102597bb;
    case 0x102597c0u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102597c0;
    case 0x102597c6u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102597c6;
    case 0x102597c9u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102597c9;
    case 0x102597d0u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102597d0;
    case 0x102597d1u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102597d1;
    case 0x102597d7u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102597d7;
    default: break;
    }
E_10259780:
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t1 = (uint32_t)(uintptr_t)((DmsgText_Append((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1, (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, t2) + (0)) != 1u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
    }
    else
    {
        ecx = t2;
        edx = t3;
E_10259790:
        if (xi_ld32(XI_PTR(unsigned char *, ecx) + (4)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (4));
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (4));
E_10259797:
            edi = arg1;
L_1025979c: ;
E_1025979c:
            if (xi_ld32(XI_PTR(unsigned char *, eax) + (8)) != 2u)
            {
                edx = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
                goto L_102597ac;
            }
E_102597a4:
            t4 = xi_ld32(XI_PTR(unsigned char *, eax) + (12));
            xi_st32(XI_PTR(unsigned char *, eax) + (16), (uint32_t)(arg1));
            edx = t4;
L_102597c6: ;
E_102597c6:
            xi_st32(XI_PTR(unsigned char *, arg1) + (20), (uint32_t)(edx));
L_102597c9: ;
E_102597c9:
            if (xi_ld32(XI_PTR(unsigned char *, eax) + (4)) != 0u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
                goto L_1025979c;
            }
            eax = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
E_102597d0: ;
        }
E_102597d1:
        xi_st32(XI_PTR(unsigned char *, ecx) + (0), (uint32_t)(0u));
    }
E_102597d7:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    (DmsgText_IsEmpty(XI_CAST(uint32_t *, ecx), &pnx_callee_eax), pnx_callee_eax);
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_102597ac: ;
E_102597ac:
    if (edx != 3u) goto L_102597bb;
E_102597b1:
    t5 = xi_ld32(XI_PTR(unsigned char *, eax) + (12));
    xi_st32(XI_PTR(unsigned char *, eax) + (16), (uint32_t)(arg1));
    edx = t5;
    edi = eax;
    goto L_102597c6;
L_102597bb: ;
E_102597bb:
    if (edx != 4u) goto L_102597c9;
E_102597c0:
    xi_st32(XI_PTR(unsigned char *, eax) + (16), (uint32_t)(arg1));
    edx = xi_ld32(XI_PTR(unsigned char *, edi) + (12));
    goto L_102597c6;
}
