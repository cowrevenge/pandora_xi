/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100dbe30 */
#define XI_TYPED
#include "cow_net_clock_reset_accum_100dbe30.h"
#include "fn_10314f31_10314f31.h"

uint32_t cow_net_clock_reset_accum_100dbe30(uintptr_t self, uintptr_t in_edx, uintptr_t *arg_0x4, struct o_100013c0_t3 *arg_0x8, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t t1;
    {
        pnx_callee_eax = reg_eax;
        t1 = ((XI_AT(-8) fn_10314f31(0u, (void *)self, 0, 0u, reg_ebp, reg_ebx, reg_edi, in_edx, reg_esi, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    eax = t1;
    *arg_0x4 = eax;
    arg_0x8->f_0 = 0u;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define cow_net_clock_reset_accum_100dbe30(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) cow_net_clock_reset_accum_100dbe30((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (struct o_100013c0_t3 *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
