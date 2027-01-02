/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10086fe0 */
#define XI_TYPED
#include "RecvWeather_10086fe0.h"

void RecvWeather(uintptr_t param_1, uintptr_t *out_eax)
{
    uintptr_t reg_edx = 0u;
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t t1;
    eax = 0u;
L_10086fe6:;
    if (g_10480af0.a_0[(int32_t)eax] == 0)
    {
        goto L_10086ff6;
    }
    ecx = g_10480af0.a_0[(int32_t)eax];
    t1 = ((struct o_10077950_v12 *)ecx)->f_78;
    if (t1 == param_1)
    {
        goto L_10087001;
    }
L_10086ff6:;
    if (((int32_t)(eax + 1u)) < 2304)
    {
        eax = eax + 1u;
        goto L_10086fe6;
    }
    eax = eax + 1u;
    eax = eax & 0xffff0000u;
L_10087001:;
    reg_edx = param_1;
    {
        *out_eax = eax;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define RecvWeather(a0, a1) RecvWeather((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
