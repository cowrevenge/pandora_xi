/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1010f910.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtXiTerminate_free_data_set_1010f910.h"
#include "FDtDataSet_empty_a_1010fed0.h"
#include "FDtHistPathIter_wraps_free_10110070.h"
#include "FDtHistPathIter_wraps_free_a_10110000.h"
#include "operator_delete_10311bf0.h"

void FDtXiTerminate_free_data_set(uint32_t pnx_entry, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x10u;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x1010f921u: eax = (*out_eax); in_edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_1010f921;
    case 0x1010f935u: eax = (*out_eax); in_edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_1010f935;
    case 0x1010f93cu: eax = (*out_eax); in_edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_1010f93c;
    case 0x1010f945u: eax = (*out_eax); in_edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_1010f945;
    case 0x1010f94eu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1010f94e;
    case 0x1010f94fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1010f94f;
    case 0x1010f95fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1010f95f;
    case 0x1010f977u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1010f977;
    case 0x1010f984u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1010f984;
    case 0x1010f98bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1010f98b;
    case 0x1010f99au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1010f99a;
    case 0x1010f99bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1010f99b;
    case 0x1010f9b6u: eax = (*out_eax); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1010f9b6;
    case 0x1010f9bfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1010f9bf;
    case 0x1010f9ccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1010f9cc;
    case 0x1010f9dcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1010f9dc;
    case 0x1010f9e2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1010f9e2;
    case 0x1010f9ebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1010f9eb;
    case 0x1010f9f8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1010f9f8;
    case 0x1010fa08u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1010fa08;
    case 0x1010fa1fu: eax = (*out_eax); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_1010fa1f;
    default: break;
    }
E_1010f910:
    if ((XI_GLOBAL(uint32_t, 0x104e1708u)) == 0u) goto L_1010fa1f;
    ebp = (XI_GLOBAL(uint32_t, 0x104e1708u));
E_1010f921:
    t1 = xi_ld32(XI_PTR(unsigned char *, ebp) + (24));
    xi_st32(XI_PTR(unsigned char *, ebp) + (0), (uint32_t)(0x10332e9cu));
    xi_st32(XI_PTR(unsigned char *, t1) + (8), (uint32_t)(0u));
    if (xi_ld8(XI_PTR(unsigned char *, ebp) + (4)) != 0u)
    {
        eax = (t1 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebp) + (4));
    }
    else
    {
E_1010f935:
        if (xi_ld32(XI_PTR(unsigned char *, ebp) + (16)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (16));
            goto L_1010f945;
        }
        eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (16));
L_1010f93c: ;
E_1010f93c:
        xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(0u));
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (8)) != 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
            goto L_1010f93c;
        }
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
    }
L_1010f945: ;
E_1010f945:
    if (xi_ld32(XI_PTR(unsigned char *, ebp) + (16)) == 0u)
    {
        edx = in_edx;
    }
    else
    {
        esi = xi_ld32(XI_PTR(unsigned char *, ebp) + (16));
E_1010f94e:
        edx = in_edx;
L_1010f94f: ;
E_1010f94f:
        t2 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
        xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(0u));
        if (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) == 0u)
        {
            ebx = t2;
            edi = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        }
        else
        {
            ebx = t2;
            edi = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
E_1010f95f:
            *out_eax = eax;
            *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
            t3 = (FDtDataSet_empty_a(), 0u);
            t4 = (*out_edx);
            *out_ecx = edi;
            *out_edx = t4;
            t5 = (FDtDataSet_empty_a(), 0u);
            t6 = (*out_ecx);
            t7 = (*out_edx);
            t8 = operator_delete(edi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
            t9 = (*out_edx);
            eax = t8;
            edx = t9;
        }
E_1010f977:
        t10 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0xefefefefu));
        if (t10 == 0u)
        {
            ecx = t10;
        }
        else
        {
            ecx = t10;
E_1010f984:
            *out_ebx = ebx;
            *out_edi = edi;
            *out_ebp = ebp;
            *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
            t11 = FDtHistPathIter_wraps_free(XI_CAST(unsigned char *, ecx), 1u, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t12 = (*out_ecx);
            t13 = (*out_edx);
            eax = t11;
            ecx = t12;
            edx = t13;
        }
E_1010f98b:
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x10u;
        t14 = pnx_gcall_at(pnx_esp, 0x101086b0u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));
        t15 = (*out_edx);
        if (ebx != 0u)
        {
            eax = t14;
            edx = t15;
            esi = ebx;
            goto L_1010f94f;
        }
        edx = t15;
E_1010f99a: ;
    }
E_1010f99b:
    xi_st32(XI_PTR(unsigned char *, ebp) + (16), (uint32_t)(ebp + 0x14u));
    xi_st32(XI_PTR(unsigned char *, ebp) + (24), (uint32_t)(ebp + 8u));
    xi_st16(XI_PTR(unsigned char *, ebp) + (6), (uint16_t)(0u));
    xi_st32(XI_PTR(unsigned char *, ebp) + (16), (uint32_t)(0u));
    if (xi_ld32(XI_PTR(unsigned char *, ebp) + (20)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (20));
        ecx = 0u;
        esi = ebp + 0x14u;
        edi = ebp + 8u;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (20));
        esi = ebp + 0x14u;
        edi = ebp + 8u;
E_1010f9b6:
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0xcu;
        t16 = operator_delete(eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
        t17 = (*out_ecx);
        t18 = (*out_edx);
        eax = t16;
        ecx = t17;
        edx = t18;
    }
E_1010f9bf:
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0xefefefefu));
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (8)) != 0u)
    {
        esi = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
E_1010f9cc:
        *out_ebx = in_ebx;
        *out_edi = edi;
        *out_ebp = ebp;
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0xcu;
        t19 = (FDtHistPathIter_wraps_free_a(XI_CAST(unsigned char *, esi), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t20 = (*out_ecx);
        t21 = (*out_edx);
        *out_ecx = t20;
        *out_edx = t21;
        *out_eax = pnx_gcall_at(pnx_esp, 0x101086b0u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));
        t22 = (*out_ecx);
        t23 = (*out_edx);
        ecx = t22;
        edx = t23;
    }
E_1010f9dc:
    if (xi_ld32(XI_PTR(unsigned char *, edi) + (0)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
E_1010f9e2:
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0xcu;
        t24 = operator_delete(eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
        t25 = (*out_ecx);
        t26 = (*out_edx);
        eax = t24;
        ecx = t25;
        edx = t26;
    }
E_1010f9eb:
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(0xefefefefu));
    if (xi_ld32(XI_PTR(unsigned char *, edi) + (8)) != 0u)
    {
        edi = xi_ld32(XI_PTR(unsigned char *, edi) + (8));
E_1010f9f8:
        *out_ebx = in_ebx;
        *out_edi = edi;
        *out_ebp = ebp;
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0xcu;
        t27 = (FDtHistPathIter_wraps_free_a(XI_CAST(unsigned char *, edi), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t28 = (*out_ecx);
        t29 = (*out_edx);
        *out_ecx = t28;
        *out_edx = t29;
        t30 = pnx_gcall_at(pnx_esp, 0x101086b0u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(edi));
        t31 = (*out_ecx);
        t32 = (*out_edx);
        eax = t30;
        ecx = t31;
        edx = t32;
    }
E_1010fa08:
    pnx_esp = pnx_sp0_src - 0xcu;
    *out_eax = operator_delete(ebp, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
    XI_GLOBAL(uint32_t, 0x104e1708u) = (uint32_t)(0u);
;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_1010fa1f: ;
E_1010fa1f:
    XI_GLOBAL(uint32_t, 0x104e1708u) = (uint32_t)(0u);
;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
}
