/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10318817.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_fflush_lk_10318817_10318817.h"
#include "free_commit_10323af7_10323af7.h"
#include "free_flush_10318845_10318845.h"

uint32_t free_fflush_lk_10318817(uint32_t arg1, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_eax = in_eax;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_ecx = 0u;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;

    *out_edx = in_edx;
    { pnx_callee_eax = reg_eax; t1 = free_flush_10318845(0u, arg1, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebx, reg_edi, (pnx_sp0_src - 0xcu), &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t2 = (*out_edx);
    if (t1 == 0u)
    {
        edx = t2;
        goto L_1031882c;
    }
    eax = t1;
    return 0xffffffffu;
L_1031882c: ;
    if ((xi_ld8(XI_PTR(unsigned char *, arg1 + 0xdu)) & 0x40u) == 0u) goto L_10318841;
    t3 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x10u));
    t4 = free_commit_10323af7(0u, XI_CAST(unsigned char *, arg1), t3, reg_eax, reg_ebx, reg_edi, edx, reg_esi, reg_esi, (pnx_sp0_src - 0xcu), &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    return -(t4 != 0u);
L_10318841: ;
    return 0u;
}
