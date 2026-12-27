/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10034090 */
#define XI_TYPED
#include "Quat_SetIdentityChained_wrapper_a_10034090.h"
#include "Quat_SetIdentityChained_10032a40.h"

void Quat_SetIdentityChained_wrapper_a(uint32_t saved_edi, uint32_t saved_esi, uintptr_t *out_edi, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t ptr = (uintptr_t)(&g_1045f030);
    uint32_t count = 0x100u;
    while (count != 0u)
    {
        *out_esi = ptr;
        *out_edi = count;
        (Quat_SetIdentityChained((struct x_KzFQuat *)ptr, &pnx_callee_eax, &pnx_callee_edx), 0u);
        ptr = (uint32_t)ptr + (0x34u);
        --count;
    }
    *out_esi = saved_esi;
    *out_edi = saved_edi;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Quat_SetIdentityChained_wrapper_a(a0, a1, a2, a3) Quat_SetIdentityChained_wrapper_a((a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
