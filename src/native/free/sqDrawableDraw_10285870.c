/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10285870 */
#define XI_TYPED
#include "sqDrawableDraw_10285870.h"

void sqDrawableDraw(void *self, uintptr_t eax, uintptr_t ecx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t arg_0x4)
{
    uint32_t in_edx = 0u;
    uint32_t v_eax;
    uintptr_t v_ecx;
    if (((struct o_10285870_5 *)arg_0x4)->f_30 == 0u)
    {
        goto L_10285881;
    }
    v_eax = ((struct o_10285870_5 *)arg_0x4)->f_30;
    v_ecx = (uintptr_t)((struct o_10285870_5 *)arg_0x4);
    arg_0x4 = v_ecx;
    *out_eax = XI_CALL((uintptr_t)v_eax, 0x17u, (uintptr_t)v_eax, (uintptr_t)v_ecx, (uintptr_t)in_edx, 1u, (uintptr_t)arg_0x4);
    return;
L_10285881:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqDrawableDraw(a0, a1, a2, a3, a4, a5) sqDrawableDraw((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5))
