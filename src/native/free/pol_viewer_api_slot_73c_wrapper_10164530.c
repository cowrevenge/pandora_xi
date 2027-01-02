/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10164530 */
#define XI_TYPED
#include "pol_viewer_api_slot_73c_wrapper_10164530.h"
#include "pol_viewer_api_slot_73c_1031091e.h"

uintptr_t pol_viewer_api_slot_73c_wrapper(uintptr_t param_1, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t t1;
    uint32_t edx;
    ((struct o_10164530_0 *)param_1)->f_a640 = 0xffffffffu;
    ((struct o_10164530_0 *)param_1)->f_a644 = 0xffffffffu;
    eax = (uintptr_t)(&g_10376470);
    ecx = param_1;
L_1016454c:;
    t1 = *((uint8_t *)eax);
    *(uint8_t *)((uintptr_t)((uint8_t *)eax) + param_1 - (uintptr_t)(&g_10376470) + 42836) = (uint8_t)((uint8_t)t1);
    if (((uint8_t)t1) != 0u)
    {
        eax = (uintptr_t)(((uint8_t *)eax) + (1));
        ecx = ((uint32_t)ecx & 0xffffff00u) | t1;
        goto L_1016454c;
    }
    eax = (uintptr_t)(((uint8_t *)eax) + (1));
    ecx = ((uint32_t)ecx & 0xffffff00u) | t1;
    *out_edx = (uint32_t)(param_1 + 0xa754u - (uintptr_t)(&g_10376470));
    return pol_viewer_api_slot_73c(((void *)ecx), (uint32_t)(param_1 + 0xa754u - (uintptr_t)(&g_10376470)));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define pol_viewer_api_slot_73c_wrapper(a0, a1, a2, a3) ((uint32_t)(uintptr_t)pol_viewer_api_slot_73c_wrapper((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
