/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1000a550 */
#define XI_TYPED
#include "KO_MapLocation_fn_1000a550_1000a550.h"

/* not converted yet: KO_MapLocation_fn_1000a5a0 */
#ifdef XI_JUDGE32
#include "KO_MapLocation_fn_1000a5a0_1000a5a0.h"
#define KO_MapLocation_fn_1000a5a0(a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12) (KO_MapLocation_fn_1000a5a0)((struct KO_MapLocation *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a8), (a9), (a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12))
#else
extern void KO_MapLocation_fn_1000a5a0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *);
#endif
void KO_MapLocation_fn_1000a550(void *self, struct x_YkWndMyroomBankCtrlMove *arg1, uint32_t arg2, uintptr_t arg3)
{
    uintptr_t l_24;
    uint32_t l_20;
    uintptr_t l_1c;
    uintptr_t l_18;
    uint32_t l_14;
    struct o_n5077 l_10;
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    uint32_t pnx_callee_top = 0u;
    l_14 = 0xffffffffu;
    l_18 = (uintptr_t)(&l_10);
    l_1c = arg3;
    l_20 = arg2;
    l_24 = (uintptr_t)arg1;
    l_10.f_0 = 0u;
    *((uint32_t *)&l_10.p_4) = 0x3f800000u;
    *((uint32_t *)&l_10.p_8) = 0u;
    *((uint32_t *)&l_10.p_c) = 0x3f800000u;
    (KO_MapLocation_fn_1000a5a0((uintptr_t)self, (uintptr_t)arg1, arg2, arg3, (uintptr_t)(&l_10), 0xffffffffu, 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_edx), pnx_callee_eax);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KO_MapLocation_fn_1000a550(a0, a1, a2, a3, a4) KO_MapLocation_fn_1000a550((void *)(uintptr_t)(a0), (struct x_YkWndMyroomBankCtrlMove *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3))
