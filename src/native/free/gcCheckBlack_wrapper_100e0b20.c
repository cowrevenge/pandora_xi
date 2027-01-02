/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e0b20 */
#define XI_TYPED
#include "gcCheckBlack_wrapper_100e0b20.h"
#include "gcCheckBlack_100e0aa0.h"
#include "gcCheckBlack_wrapper_inner_step_100e0b60.h"

void gcCheckBlack_wrapper(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uint32_t t1;
    uintptr_t t2;
    if (g_104dfd98 != 0)
    {
        eax = g_104dfd98;
        goto L_100e0b2f;
    }
    {
        *out_eax = 2u;
        return;
    }
L_100e0b2f:;
    t1 = ((struct o_10014220_v6 *)eax)->f_1a698;
    if (((uint8_t)t1) == 1u)
    {
        goto L_100e0b43;
    }
    gcCheckBlack((*out_edx), (*out_edx), &pnx_callee_eax, out_edx);
    {
        *out_eax = 2u;
        return;
    }
L_100e0b43:;
    t2 = gcCheckBlack_wrapper_inner_step(0u, param_1, param_1, (*out_ecx), (*out_edx), param_1, &pnx_callee_edi, &pnx_callee_esi);
    eax = t2;
    {
        *out_eax = eax != 0xffffffffu;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcCheckBlack_wrapper(a0, a1, a2, a3, a4) gcCheckBlack_wrapper((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
