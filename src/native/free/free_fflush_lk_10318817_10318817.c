/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10318817 */
#define XI_TYPED
#include "free_fflush_lk_10318817_10318817.h"
#include "free_commit_10323af7_10323af7.h"
#include "free_flush_10318845_10318845.h"

uint32_t free_fflush_lk_10318817(struct o_10318817_0 *arg1, uintptr_t in_eax, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    *out_edx = in_edx;
    {
        pnx_callee_eax = reg_eax;
        t1 = (XI_AT(-12) free_flush_10318845(0u, (struct o_10318845_1 *)arg1, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebx, reg_edi, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t2 = (uint32_t)(*out_edx);
    if (t1 == 0)
    {
        edx = t2;
        goto L_1031882c;
    }
    eax = t1;
    return 0xffffffffu;
L_1031882c:;
    if ((arg1->f_d_1 & 0x40u) == 0u)
    {
        goto L_10318841;
    }
    t3 = arg1->f_10;
    t4 = (uint32_t)(XI_AT(-12) free_commit_10323af7(0u, (void *)arg1, t3, reg_eax, reg_ebx, reg_edi, edx, reg_esi, reg_esi, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    return -(t4 != 0u);
L_10318841:;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_fflush_lk_10318817(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a6) free_fflush_lk_10318817((struct o_10318817_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7)))
