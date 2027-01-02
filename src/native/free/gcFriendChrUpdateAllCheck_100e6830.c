/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e6830 */
#define XI_TYPED
#include "gcFriendChrUpdateAllCheck_100e6830.h"
#include "gcFriendChrUpdateAllCheck_inner_step_100e6860.h"
#include "gcFriendUpdate_100e63e0.h"

void gcFriendChrUpdateAllCheck(uintptr_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    void *in0_ecx = ((void *)(*out_ecx));
    void *self = in0_ecx;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = (gcFriendChrUpdateAllCheck_inner_step(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    t2 = (uintptr_t)((void *)(*out_ecx));
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
    if (((uint8_t)eax) != 0u)
    {
        goto L_100e684a;
    }
    {
        pnx_callee_eax = (uintptr_t)((struct o_100e6300_v6 *)(*out_eax));
        (XI_AT(-12) gcFriendUpdate(0u, (uintptr_t)((void *)(*out_ecx)), 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, reg_ebp, reg_ebx, reg_edi, (*out_esi), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    *out_esi = in_esi;
    {
        *out_eax = 0u;
        return;
    }
L_100e684a:;
    *out_esi = in_esi;
    {
        *out_eax = 1u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcFriendChrUpdateAllCheck(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a8) gcFriendChrUpdateAllCheck((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
