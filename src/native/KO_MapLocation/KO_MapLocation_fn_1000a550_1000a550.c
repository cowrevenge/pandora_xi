/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1000a550 */
#define XI_TYPED
#include "KO_MapLocation_fn_1000a550_1000a550.h"
#include "KO_MapLocation_fn_1000a5a0_1000a5a0.h"

void KO_MapLocation_fn_1000a550(void *self, uintptr_t arg1, uintptr_t arg2, struct o_1000a550_3 *arg3)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_1026be74_v2653 *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_10005a40_v6732 l_24;
    struct o_100013c0_t3 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_100013c0_t3 l_14;
    struct o_1026be74_v2653 l_10;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_edi = 0u;
    uintptr_t reg_edx = 0u;
    uint32_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    l_14.f_0 = 0xffffffffu;
    l_18.f_0 = (uintptr_t)(&l_10);
    l_1c.f_0 = (uintptr_t)arg3;
    l_20.f_0 = (uint32_t)arg2;
    l_24.f_0 = arg1;
    l_10.f_0 = 0u;
    ((struct o_100013c0_t3 *)&l_10.p_4)->f_0 = 0x3f800000u;
    ((struct o_100013c0_t3 *)&l_10.p_8)->f_0 = 0u;
    ((struct o_100013c0_t3 *)&l_10.p_c)->f_0 = 0x3f800000u;
    {
        l_14.f_0 = 0xffffffffu;
        ((XI_AT(-40) KO_MapLocation_fn_1000a5a0((struct o_1000a5a0_0 *)self, (struct o_1000a5a0_1 *)(&l_10), arg1, arg2, (struct o_1000a5a0_4 *)arg3, reg_edi, reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &reg_edx)), pnx_callee_eax);
    }
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24

/* the judge's shim includes this file and calls it with 32-bit words */
#define KO_MapLocation_fn_1000a550(a0, a1, a2, a3, a4) (XI_SP(a4) KO_MapLocation_fn_1000a550((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_1000a550_3 *)(uintptr_t)(a3)))
