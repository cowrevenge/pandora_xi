/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10259480.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "DmsgText_AppendValueNode_10259480.h"
#include "Allocator_Generic_10311bfb.h"
#include "DmsgText_Append_10259120.h"
#include "DmsgText_IsEmpty_10259150.h"
#include "TextInputFiles_AssignCStr_1018d2d0.h"

void DmsgText_AppendValueNode(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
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
    case 0x10259494u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10259494;
    case 0x102594e6u: edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102594e6;
    case 0x102594f0u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102594f0;
    case 0x102594fau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102594fa;
    case 0x102594fcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102594fc;
    case 0x10259509u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10259509;
    case 0x10259510u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10259510;
    case 0x10259514u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10259514;
    case 0x1025951cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1025951c;
    case 0x10259524u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10259524;
    case 0x10259529u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10259529;
    case 0x10259533u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10259533;
    case 0x10259538u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10259538;
    case 0x1025953eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1025953e;
    case 0x10259541u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10259541;
    case 0x10259548u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10259548;
    case 0x1025954eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1025954e;
    default: break;
    }
E_10259480:
    t1 = Allocator_Generic(0x38u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    if (t1 == 0u)
    {
        eax = t1;
        edx = t2;
E_102594fa:
        esi = 0u;
    }
    else
    {
        edx = t2;
        esi = t1;
E_10259494:
        xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(6u));
        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x1033ceacu));
        xi_st32(XI_PTR(unsigned char *, esi) + (12), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, esi) + (16), (uint32_t)(arg1));
        xi_st32(XI_PTR(unsigned char *, esi) + (20), (uint32_t)(0xffffffffu));
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
        TextInputFiles_AssignCStr(XI_CAST(unsigned char *, esi + 0x20u), 0u, 0u, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t3 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, esi) + (44), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, esi) + (48), (uint32_t)(arg3));
        xi_st32(XI_PTR(unsigned char *, esi) + (52), (uint32_t)(arg2));
        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x1033cec0u));
        if (arg2 != 0u)
        {
            edx = t3;
E_102594f0:
            *out_eax = xi_ld32(XI_PTR(unsigned char *, arg3) + (0));
            *out_edx = edx;
            t7 = xi_ld32(XI_PTR(unsigned char *, arg3) + (0));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
            t8 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t7) + (12))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg3));
            t9 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, esi) + (28), (uint32_t)(t8));
            eax = t8;
            edx = t9;
        }
        else
        {
E_102594e6:
            *out_eax = arg2;
            *out_edx = xi_ld32(XI_PTR(unsigned char *, arg3) + (0));
            t4 = xi_ld32(XI_PTR(unsigned char *, arg3) + (0));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
            t5 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t4) + (8))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg3));
            t6 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, esi) + (28), (uint32_t)(t5));
            eax = t5;
            edx = t6;
        }
    }
E_102594fc:
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t10 = (uint32_t)(uintptr_t)((DmsgText_Append((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), esi, (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t11 = (*out_edx);
    if (xi_ld32(self + (0)) != 1u)
    {
        eax = t10;
        edx = t11;
    }
    else
    {
        edx = t11;
E_10259509:
        if (xi_ld32(self + (4)) == 0u)
        {
            eax = xi_ld32(self + (4));
        }
        else
        {
            eax = xi_ld32(self + (4));
E_10259510:
            edx = arg1;
L_10259514: ;
E_10259514:
            if (xi_ld32(XI_PTR(unsigned char *, eax) + (8)) != 2u)
            {
                ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
                goto L_10259524;
            }
E_1025951c:
            t12 = xi_ld32(XI_PTR(unsigned char *, eax) + (12));
            xi_st32(XI_PTR(unsigned char *, eax) + (16), (uint32_t)(esi));
            ecx = t12;
L_1025953e: ;
E_1025953e:
            xi_st32(XI_PTR(unsigned char *, esi) + (20), (uint32_t)(ecx));
L_10259541: ;
E_10259541:
            if (xi_ld32(XI_PTR(unsigned char *, eax) + (4)) != 0u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
                goto L_10259514;
            }
            eax = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
        }
E_10259548:
        xi_st32(self + (0), (uint32_t)(0u));
    }
E_1025954e:
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    (DmsgText_IsEmpty((uint32_t *)(uintptr_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t14 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t14;
    return;
L_10259524: ;
E_10259524:
    if (ecx != 3u) goto L_10259533;
E_10259529:
    t13 = xi_ld32(XI_PTR(unsigned char *, eax) + (12));
    xi_st32(XI_PTR(unsigned char *, eax) + (16), (uint32_t)(esi));
    ecx = t13;
    edx = eax;
    goto L_1025953e;
L_10259533: ;
E_10259533:
    if (ecx != 4u) goto L_10259541;
E_10259538:
    xi_st32(XI_PTR(unsigned char *, eax) + (16), (uint32_t)(esi));
    ecx = xi_ld32(XI_PTR(unsigned char *, edx) + (12));
    goto L_1025953e;
}
