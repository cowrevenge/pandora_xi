/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a19b0 */
#define XI_TYPED
#include "Acter_CheckIdAgainstBlockBits_100a19b0.h"

uintptr_t Acter_CheckIdAgainstBlockBits(uintptr_t arg, uintptr_t edx_after_call, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_1005e290_0 **)(uintptr_t)(xi_my + (-4)))
#else
    struct o_1005e290_0 *l_4;
#endif
    struct o_1005e290_0 **local = &l_4;
    l_4 = (struct o_1005e290_0 *)((struct o_10004f10_18 *)(*out_ecx));
    uintptr_t callee_eax = XI_CALL_AT(-4, (uintptr_t)c_100e47a0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)local);
    if (((uint8_t)callee_eax) == 0u)
    {
        *out_edx = edx_after_call;
        return ((uint32_t)callee_eax & 0xFFFFFF00u) | 1u;
    }
    uintptr_t eax = arg;
    if (((uint16_t)eax) >= 0x146u)
    {
        *out_edx = edx_after_call;
        return (uint32_t)eax & 0xFFFFFF00u;
    }
    struct o_1005e290_0 *ecx = l_4;
    eax = (uint32_t)eax & (0xFFFFu);
    uint32_t edx = ((uint32_t)edx_after_call & 0xFFFFFF00u) | ((uint32_t)ecx->f_1);
    uint8_t cl = g_1035b950[(int32_t)((uint32_t)eax)];
    edx >>= 3;
    edx &= 3u;
    if (((int8_t)((uint8_t)edx)) <= ((int8_t)cl))
    {
        *out_edx = edx;
        return (uint32_t)eax & 0xFF00u;
    }
    *out_edx = edx;
    return ((uint32_t)eax & 0xFF00u) | 1u;
    return eax;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define Acter_CheckIdAgainstBlockBits(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) Acter_CheckIdAgainstBlockBits((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
