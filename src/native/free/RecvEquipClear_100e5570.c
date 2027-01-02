/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e5570 */
#define XI_TYPED
#include "RecvEquipClear_100e5570.h"
#include "send_0x051_equipset_set_100e5420.h"

uint32_t RecvEquipClear(uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_88 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-124)))
#else
    struct o_100013c0_t3 l_88;
    struct o_10005a40_v6732 l_84;
    struct x_YmMcb l_80;
    struct x_YmMcb l_7c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uintptr_t t2;
    eax = (uintptr_t)(&l_7c);
    ecx = 0u;
    edx = 0x10u;
L_100e5581:;
    ((struct o_100e5570_v0 *)eax)[-1].f_0_4 = ecx;
    ((struct o_100e5570_v0 *)eax)->f_0_1 = (uint8_t)0u;
    ((struct o_100e5570_v0 *)eax)->f_1_1 = (uint8_t)0u;
    if (edx != 1u)
    {
        eax = (uintptr_t)((((struct o_100e5570_v0 *)eax) + (2)));
        ecx = ecx + 1u;
        edx = edx - 1u;
        goto L_100e5581;
    }
    ecx = ecx + 1u;
    edx = edx - 1u;
    l_84.f_0 = (uintptr_t)(&l_80);
    l_88.f_0 = 0x10u;
    *out_edx = edx;
    t1 = send_0x051_equipset_set(((void *)(*out_ecx)), 0x10u, (uintptr_t)(&l_80), (uintptr_t)((struct o_100e5570_v0 *)eax), edx, &pnx_callee_eax, out_ecx, out_edx);
    t2 = (*out_edx);
    *out_edx = t2;
    return t1;
}

#undef l_7c
#undef l_80
#undef l_84
#undef l_88

/* the judge's shim includes this file and calls it with 32-bit words */
#define RecvEquipClear(a0, a1, a2) (XI_SP(a0) RecvEquipClear((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2)))
