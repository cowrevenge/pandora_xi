/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10001bb0 */
#define XI_TYPED
#include "App_CreateInputSystem_10001bb0.h"
#include "Allocator_Generic_10311bfb.h"
#include "Input_InitState_10005660.h"

uint32_t App_CreateInputSystem(void *self, uint32_t arg1, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    t1 = (XI_AT(-8) Allocator_Generic(XI_ROOM(0xdc4u), out_eax, &pnx_callee_ecx, out_edx));
    t2 = (*out_edx);
    if (t1 == 0)
    {
        eax = t1;
        goto L_10001be6;
    }
    eax = t1;
    edx = t2;
    *out_eax = eax;
    *out_edx = edx;
    t3 = (Input_InitState((struct o_10005660_0 *)eax, out_eax), (*out_eax));
    t4 = (*out_edx);
    g_10455c20 = t3;
    if (t3 == 0)
    {
        eax = t3;
        goto L_10001bf0;
    }
    eax = t3;
    edx = t4;
    *out_eax = eax;
    t5 = XI_CALL_AT(0, (uintptr_t)c_100058f0, 0x2u, (uintptr_t)0u, (uintptr_t)eax, (uintptr_t)0u, 1u, (uintptr_t)arg1);
    if (((uint8_t)t5) == 0u)
    {
        eax = t5;
        goto L_10001bf0;
    }
    eax = t5;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_10001be6:;
    g_10455c20 = 0u;
L_10001bf0:;
    return (uint32_t)eax & 0xffffff00u;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define App_CreateInputSystem(a0, a1, a2, a3, a4, a5) (XI_SP(a3) App_CreateInputSystem((void *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
