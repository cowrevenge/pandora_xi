/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1010d350.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtHist_do_free_tail_node_1010d350.h"

void FDtHist_do_free_tail_node(unsigned char *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t pnx_sp0_src, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    edi = xi_ld32(XI_PTR(unsigned char *, arg1) + (24));
L_1010d35f: ;
    if (xi_ld32(XI_PTR(unsigned char *, edi) + (4)) == 0u) goto L_1010d3ca;
    if (xi_ld32(XI_PTR(unsigned char *, edi) + (8)) == 0u) goto L_1010d3ca;
    esi = xi_ld32(self + (20));
L_1010d36c: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) == 0u) goto L_1010d3bf;
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (8)) == 0u) goto L_1010d3bf;
    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) == xi_ld32(XI_PTR(unsigned char *, edi) + (0)))
    {
        edx = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
        goto L_1010d384;
    }
    esi = eax;
    goto L_1010d36c;
L_1010d384: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
        t1 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
        xi_st32(XI_PTR(unsigned char *, eax) + (8), (uint32_t)(t1));
        edx = t1;
    }
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (8)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
        t2 = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
        xi_st32(XI_PTR(unsigned char *, eax) + (4), (uint32_t)(t2));
    }
    xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(0u));
    if (xi_ld8(self + (8)) == 0u)
    {
        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0u));
    }
    *out_ebx = 0u;
    *out_ebp = (uint32_t)(uintptr_t)(self);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t3 = pnx_gcall_at(pnx_esp, 0x1010e730u, 0x7u, (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(edx), 0u);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    pnx_gcall_at(pnx_esp, 0x101086b0u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));
    xi_st16(self + (10), (uint16_t)((uint16_t)(xi_ld16(self + (10)) - 1u)));
L_1010d3bf: ;
    if (xi_ld32(XI_PTR(unsigned char *, edi) + (8)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, edi) + (8));
        edi = eax;
    }
    goto L_1010d35f;
L_1010d3ca: ;
    *out_ebx = in_ebx;
    *out_ebp = in_ebp;
    return;
}
