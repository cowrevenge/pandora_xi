/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1031f0c6 */
#define XI_TYPED
#include "free_ftbuf_1031f0c6_1031f0c6.h"
#include "free_flush_10318845_10318845.h"

void free_ftbuf_1031f0c6(uintptr_t arg1, struct o_1031f0c6_1 *arg2, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t edx;
    uint32_t t1;
    if (arg1 == 0)
    {
        edx = in_edx;
    }
    else
    {
        if ((arg2->f_d_1 & 0x10u) == 0u)
        {
            edx = in_edx;
        }
        else
        {
            *out_edx = in_edx;
            {
                pnx_callee_eax = reg_eax;
                (XI_AT(-12) free_flush_10318845(0u, (struct o_10318845_1 *)arg2, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebx, reg_edi, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t1 = (uint32_t)(*out_edx);
            arg2->f_d_1 = (uint8_t)(arg2->f_d_1 & 0xeeu);
            arg2->f_18 = 0u;
            arg2->f_0 = 0u;
            arg2->f_8 = 0u;
            edx = t1;
        }
    }
    *out_edx = edx;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_ftbuf_1031f0c6(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a6) free_ftbuf_1031f0c6((uintptr_t)(uintptr_t)(a0), (struct o_1031f0c6_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7)))
