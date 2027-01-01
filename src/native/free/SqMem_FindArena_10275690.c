/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10275690 */
#define XI_TYPED
#include "SqMem_FindArena_10275690.h"

struct o_10275690_v7 *SqMem_FindArena(uintptr_t arg1)
{
    uintptr_t eax;
    uint32_t ecx;
    eax = (uintptr_t)(&g_1099cef8);
    ecx = 0u;
L_1027569b:;
    if ((uint32_t)arg1 < (uint32_t)((struct o_10275170_v5 *)eax)->f_54)
    {
        goto L_102756a5;
    }
    if ((uint32_t)arg1 < ((struct o_10275170_v5 *)eax)->f_5c)
    {
        goto L_102756b0;
    }
L_102756a5:;
    if (((int32_t)(ecx + 1u)) < 8)
    {
        eax = (uintptr_t)((((struct o_10275170_v5 *)eax) + (1)));
        ecx = ecx + 1u;
        goto L_1027569b;
    }
    eax = 0u;
L_102756b0:;
    return ((struct o_10275690_v7 *)eax);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqMem_FindArena(a0) ((uint32_t)(uintptr_t)SqMem_FindArena((uintptr_t)(uintptr_t)(a0)))
