/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1010e7c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtHist_unlink_all_nodes_1010e7c0.h"
#include "FDtHistNode_deleting_dtor_1010e8b0.h"
#include "FDtHist_free_head_node_1010e370.h"
#include "FDtHist_unlink_all_nodes_1010e7c0.h"
#include "operator_delete_10311bf0.h"

void FDtHist_unlink_all_nodes(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x14u;
uint32_t eax;
    uint32_t ebp = in_ebp;
    uint32_t ecx;
    uint32_t edi = in_edi;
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
    case 0x1010e7d3u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1010e7d3;
    case 0x1010e7e7u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1010e7e7;
    case 0x1010e7eeu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1010e7ee;
    case 0x1010e7f7u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1010e7f7;
    case 0x1010e800u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1010e800;
    case 0x1010e81cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1010e81c;
    case 0x1010e835u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1010e835;
    case 0x1010e83cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1010e83c;
    case 0x1010e849u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1010e849;
    case 0x1010e850u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1010e850;
    case 0x1010e857u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1010e857;
    case 0x1010e85eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1010e85e;
    case 0x1010e86eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1010e86e;
    case 0x1010e875u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1010e875;
    case 0x1010e882u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1010e882;
    case 0x1010e88fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1010e88f;
    case 0x1010e89fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1010e89f;
    default: break;
    }
E_1010e7c0:
    if (xi_ld32(self + (0)) == 0u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        esi = xi_ld32(self + (0));
E_1010e7d3:
        t1 = xi_ld32(XI_PTR(unsigned char *, esi) + (32));
        xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(0x10332e88u));
        xi_st32(XI_PTR(unsigned char *, t1) + (8), (uint32_t)(0u));
        if (xi_ld8(XI_PTR(unsigned char *, esi) + (12)) != 0u)
        {
            eax = (t1 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (12));
        }
        else
        {
E_1010e7e7:
            if (xi_ld32(XI_PTR(unsigned char *, esi) + (24)) == 0u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, esi) + (24));
                goto L_1010e7f7;
            }
            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (24));
L_1010e7ee: ;
E_1010e7ee:
            xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(0u));
            if (xi_ld32(XI_PTR(unsigned char *, eax) + (8)) != 0u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
                goto L_1010e7ee;
            }
            eax = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
        }
L_1010e7f7: ;
E_1010e7f7:
        if (xi_ld32(XI_PTR(unsigned char *, esi) + (24)) == 0u)
        {
            edx = in_edx;
            goto L_1010e81c;
        }
        edx = in_edx;
        edi = xi_ld32(XI_PTR(unsigned char *, esi) + (24));
L_1010e800: ;
E_1010e800:
        t2 = xi_ld32(XI_PTR(unsigned char *, edi) + (8));
        xi_st32(XI_PTR(unsigned char *, edi) + (8), (uint32_t)(0u));
        *out_ebx = 0u;
        *out_ebp = t2;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
        t3 = pnx_gcall_at(pnx_esp, 0x1010e730u, 0x7u, (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)(edx), 0u);
        t4 = (*out_ecx);
        t5 = (*out_edx);
        *out_edx = t5;
        t6 = pnx_gcall_at(pnx_esp, 0x101086b0u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(edi));
        t7 = (*out_edx);
        if (t2 != 0u)
        {
            eax = t6;
            edx = t7;
            edi = t2;
            goto L_1010e800;
        }
        eax = t6;
        edx = t7;
L_1010e81c: ;
E_1010e81c:
        xi_st32(XI_PTR(unsigned char *, esi) + (24), (uint32_t)(esi + 0x1cu));
        xi_st32(XI_PTR(unsigned char *, esi) + (32), (uint32_t)(esi + 0x10u));
        xi_st16(XI_PTR(unsigned char *, esi) + (14), (uint16_t)(0u));
        xi_st32(XI_PTR(unsigned char *, esi) + (24), (uint32_t)(0u));
        if (xi_ld32(XI_PTR(unsigned char *, esi) + (28)) == 0u)
        {
            ebp = esi + 0x10u;
            edi = esi + 0x1cu;
        }
        else
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (28));
            ebp = esi + 0x10u;
            edi = esi + 0x1cu;
E_1010e835:
            *out_eax = eax;
            *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
            t8 = (FDtHistNode_deleting_dtor(ecx, 1u, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
            t9 = (*out_edx);
            eax = t8;
            edx = t9;
        }
E_1010e83c:
        t10 = xi_ld32(XI_PTR(unsigned char *, edi) + (8));
        xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(0xefefefefu));
        if (t10 != 0u)
        {
            ecx = t10;
E_1010e849:
            *out_ebx = 0u;
            *out_ebp = ebp;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
            t11 = FDtHist_free_head_node(0u, XI_CAST(unsigned char *, ecx), 1u, eax, edi, edx, esi, edi, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t12 = (*out_edx);
            eax = t11;
            edx = t12;
        }
E_1010e850:
        if (xi_ld32(XI_PTR(unsigned char *, ebp) + (0)) != 0u)
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, ebp) + (0));
E_1010e857:
            *out_eax = eax;
            *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
            t13 = (FDtHistNode_deleting_dtor(ecx, 1u, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
            t14 = (*out_edx);
            eax = t13;
            edx = t14;
        }
E_1010e85e:
        t15 = xi_ld32(XI_PTR(unsigned char *, ebp) + (8));
        xi_st32(XI_PTR(unsigned char *, ebp) + (0), (uint32_t)(0xefefefefu));
        if (t15 == 0u)
        {
            ecx = t15;
        }
        else
        {
            ecx = t15;
E_1010e86e:
            *out_ebx = 0u;
            *out_ebp = in_ebp;
            pnx_esp = pnx_sp0_src - 0xcu;
            t16 = FDtHist_free_head_node(0u, XI_CAST(unsigned char *, ecx), 1u, eax, edi, edx, esi, edi, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t17 = (*out_ecx);
            t18 = (*out_edx);
            eax = t16;
            ecx = t17;
            edx = t18;
        }
E_1010e875:
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0xcu;
        t19 = operator_delete(esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
        t20 = (*out_edx);
        eax = t19;
        edx = t20;
    }
E_1010e882:
    t21 = xi_ld32(self + (8));
    xi_st32(self + (0), (uint32_t)(0xefefefefu));
    if (t21 != 0u)
    {
        esi = t21;
E_1010e88f:
        *out_ebp = in_ebp;
        pnx_esp = pnx_sp0_src - 0xcu;
        t22 = (FDtHist_unlink_all_nodes(0u, XI_CAST(unsigned char *, esi), eax, ebp, in_ebx, edi, edx, esi, ebp, edi, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
        t23 = (*out_ecx);
        t24 = (*out_edx);
        pnx_gcall_at(pnx_esp, 0x101086b0u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));
    }
E_1010e89f:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
}
