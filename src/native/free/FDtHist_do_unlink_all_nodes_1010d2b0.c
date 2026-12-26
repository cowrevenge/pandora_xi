/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1010d2b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtHist_do_unlink_all_nodes_1010d2b0.h"
#include "FDtHist_do_free_tail_node_1010d350.h"
#include "FDtHist_unlink_all_nodes_1010e7c0.h"

void FDtHist_do_unlink_all_nodes(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t pnx_sp0_src, uint32_t *out_ebp, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    eax = xi_ld32(self + (52));
    edx = 0u;
L_1010d2bd: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (4)) == 0u) goto L_1010d2d4;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (8)) == 0u) goto L_1010d2d4;
    ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
    if ((uint16_t)edx >= xi_ld16(self + (68))) goto L_1010d2d4;
    eax = ecx;
    edx = edx + 1u;
    goto L_1010d2bd;
L_1010d2d4: ;
    xi_st16(self + (68), (uint16_t)((uint16_t)edx));
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (4)) != 0u)
    {
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (8)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
            edi = eax;
L_1010d2e8: ;
            if (xi_ld32(XI_PTR(unsigned char *, edi) + (4)) == 0u) goto L_1010d33e;
            if (xi_ld32(XI_PTR(unsigned char *, edi) + (8)) == 0u) goto L_1010d33e;
            *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
            (FDtHist_do_free_tail_node((unsigned char *)(uintptr_t)(uintptr_t)(self), xi_ld32(XI_PTR(unsigned char *, edi) + (0)), 0u, in_ebx, (pnx_esp - 0x8u), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t1 = (*out_edx);
            if (xi_ld32(XI_PTR(unsigned char *, edi) + (4)) == 0u)
            {
                edx = t1;
                esi = edi;
                edi = xi_ld32(XI_PTR(unsigned char *, edi) + (8));
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, edi) + (4));
                edx = t1;
                esi = edi;
                edi = xi_ld32(XI_PTR(unsigned char *, edi) + (8));
                t2 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
                xi_st32(XI_PTR(unsigned char *, eax) + (8), (uint32_t)(t2));
            }
            if (xi_ld32(XI_PTR(unsigned char *, esi) + (8)) == 0u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
                t3 = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
                xi_st32(XI_PTR(unsigned char *, eax) + (4), (uint32_t)(t3));
                edx = t3;
            }
            xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(0u));
            xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(0u));
            if (xi_ld8(self + (40)) == 0u)
            {
                xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0u));
            }
            *out_edi = edi;
            *out_ebp = (uint32_t)(uintptr_t)(self);
            pnx_esp = pnx_sp0_src - 0x10u;
            t4 = (FDtHist_unlink_all_nodes(0u, XI_CAST(unsigned char *, esi), eax, in_ebp, in_ebx, edi, edx, esi, in_ebp, edi, esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax);
            t5 = (*out_ecx);
            t6 = (*out_edx);
            *out_edx = t6;
            t7 = pnx_gcall_at(pnx_esp, 0x101086b0u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));
            t8 = (*out_edx);
            xi_st16(self + (42), (uint16_t)((uint16_t)(xi_ld16(self + (42)) - 1u)));
            eax = t7;
            edx = t8;
            goto L_1010d2e8;
        }
    }
L_1010d33e: ;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return;
}
