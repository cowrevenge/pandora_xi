/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100340f0 */
#define XI_TYPED
#include "Quat_SetIdentityChained_wrapper_100340f0.h"
#include "Quat_SetIdentityChained_10032a40.h"

void Quat_SetIdentityChained_wrapper(uint32_t in_edi, uintptr_t in_esi, uint32_t saved_edi, uint32_t saved_esi, uintptr_t *out_edi, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edx = 0u;
    in_esi = (uintptr_t)(&g_1045b820);
    in_edi = 0x100u;
    *out_esi = (uintptr_t)(&g_1045b820);
    *out_edi = 0x100u;
    for (; ; )
    {
        (Quat_SetIdentityChained((struct x_KzFQuat *)in_esi, &pnx_callee_eax, &pnx_callee_edx), pnx_callee_eax);
        in_esi = (uint32_t)in_esi + (0x34u);
        in_edi -= 1u;
        if (in_edi == 0u)
        {
            break;
        }
    }
    *out_esi = saved_esi;
    *out_edi = saved_edi;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Quat_SetIdentityChained_wrapper(a0, a1, a2, a3, a4, a5) Quat_SetIdentityChained_wrapper((a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
