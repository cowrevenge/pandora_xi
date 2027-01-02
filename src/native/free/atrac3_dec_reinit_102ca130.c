/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102ca130 */
#define XI_TYPED
#include "atrac3_dec_reinit_102ca130.h"
#include "atrac3_dec_select_format_102ca080.h"

uint32_t atrac3_dec_reinit(uint32_t pnx_entry, struct o_102c9d40_0 *arg1, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            goto E_102ca13a;
        default:
            break;
    }
E_102ca130:;
    *out_eax = (uintptr_t)arg1;
    *out_edx = in_edx;
    t1 = ((XI_AT(-8) atrac3_dec_select_format((struct o_102c9c50_0 *)arg1, 0u, 0u, 0u, 0u, out_eax, &pnx_callee_ebx, &pnx_callee_ecx, out_edx)), (uint32_t)(*out_eax));
    t2 = (uint32_t)(*out_edx);
    eax = t1;
    edx = t2;
E_102ca13a:;
    t3 = ((((int32_t)eax) >= 0) - 1u) & 0x80000005u;
    *out_edx = edx;
    return t3;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define atrac3_dec_reinit(a0, a1, a2, a3, a4, a5) (XI_SP(a3) atrac3_dec_reinit(((a0) == 0x102ca13au ? 1u : 0u), (struct o_102c9d40_0 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
