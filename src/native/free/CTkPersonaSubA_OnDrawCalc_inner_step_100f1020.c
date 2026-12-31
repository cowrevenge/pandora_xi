/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f1020 */
#define XI_TYPED
#include "CTkPersonaSubA_OnDrawCalc_inner_step_100f1020.h"

uint32_t CTkPersonaSubA_OnDrawCalc_inner_step(uintptr_t arg1, uintptr_t in_eax)
{
    uintptr_t edx;
    if (g_104dfd98 == 0)
    {
        goto L_100f1047;
    }
    edx = g_104dfd98;
    if (((uint8_t)arg1) >= 0x18u)
    {
        goto L_100f1047;
    }
    return (uint32_t)((uint32_t)(((1u << ((uint32_t)arg1 & 0x1fu)) & ((struct o_10014220_v6 *)edx)->f_1a678_4) != 0u));
L_100f1047:;
    return (uint32_t)in_eax & 0xffffff00u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkPersonaSubA_OnDrawCalc_inner_step(a0, a1) CTkPersonaSubA_OnDrawCalc_inner_step((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
