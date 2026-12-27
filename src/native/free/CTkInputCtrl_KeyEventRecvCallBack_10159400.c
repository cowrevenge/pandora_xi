/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10159400 */
#define XI_TYPED
#include "CTkInputCtrl_KeyEventRecvCallBack_10159400.h"

uint32_t CTkInputCtrl_KeyEventRecvCallBack(uint32_t index, uintptr_t eax, uintptr_t ecx, uintptr_t arg_0x8, uintptr_t *out_ecx)
{
    if (index >= 5u)
    {
        return index & 0xFFFFFF00u;
    }
    uintptr_t value = arg_0x8;
    *out_ecx = value;
    g_10578770[(int32_t)index] = value;
    return (index & 0xFFFFFF00u) | 1u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkInputCtrl_KeyEventRecvCallBack(a0, a1, a2, a3, a4, a5) CTkInputCtrl_KeyEventRecvCallBack((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
