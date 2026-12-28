/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100dbdb0 */
#define XI_TYPED
#include "call_Sleep_100dbdb0.h"

uint32_t call_Sleep(void *self, uint32_t arg1, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t t1;
    uint32_t t2;
    if (g_10492db4 != 0)
    {
        goto L_100dbdbc;
    }
    eax = g_10492db4;
    return (uint32_t)eax & 0xffffff00u;
L_100dbdbc:;
    *out_eax = arg1;
    *out_edx = in_edx;
    t1 = XI_CALL_AT(0, (uintptr_t)g_103290f8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)self, (uintptr_t)arg1);
    t2 = (uint32_t)(*out_edx);
    *out_edx = t2;
    return ((uint32_t)t1 & 0xffffff00u) | ((struct o_100dbc70_v6 *)g_10492db4)->f_2ee1;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define call_Sleep(a0, a1, a2, a3, a4, a5) (XI_SP(a3) call_Sleep((void *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
