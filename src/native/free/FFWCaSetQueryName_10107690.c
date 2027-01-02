/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10107690 */
#define XI_TYPED
#include "FFWCaSetQueryName_10107690.h"

void FFWCaSetQueryName(uintptr_t param_1, uintptr_t param_2, uintptr_t *out_eax)
{
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uint32_t sf;
    if ((uint32_t)((struct o_10107690_0 *)param_1)->f_0 & 1u)
    {
        goto L_101076d1;
    }
    ecx = ((struct o_10107690_0 *)param_1)->f_0;
    ((struct o_10107690_0 *)param_1)->f_0 = (uint32_t)((uint32_t)ecx | 1u);
    ((struct o_10107690_0 *)param_1)->a_c[0] = (uint8_t)0u;
    eax = param_1 + 0xcu;
    ecx = (uint32_t)ecx | 1u;
    edx = 0xfu;
L_101076b6:;
    if ((*(uint8_t *)(param_2 + (uintptr_t)((uint8_t *)eax) - param_1 - 12)) == 0u)
    {
        goto L_101076c7;
    }
    ecx = (((uint32_t)ecx) & 0xffffff00u) | (*(uint8_t *)(param_2 + (uintptr_t)((uint8_t *)eax) - param_1 - 12));
    edx = edx - 1u;
    sf = ((int8_t)(*(uint8_t *)(param_2 + (uintptr_t)((uint8_t *)eax) - param_1 - 12))) < 0;
    if (sf)
    {
        goto L_101076c7;
    }
    *((uint8_t *)eax) = (uint8_t)((uint8_t)((uint32_t)ecx));
    if (((int32_t)edx) > 0)
    {
        eax = (uintptr_t)(((uint8_t *)eax) + (1));
        goto L_101076b6;
    }
    eax = (uintptr_t)(((uint8_t *)eax) + (1));
L_101076c7:;
    ((struct o_10105640_v110 *)eax)->f_0_1 = (uint8_t)0u;
    {
        *out_eax = 1u;
        return;
    }
L_101076d1:;
    {
        *out_eax = 0u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFWCaSetQueryName(a0, a1, a2) FFWCaSetQueryName((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
