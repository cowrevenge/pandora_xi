/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10001bb0 */
#define XI_TYPED
#include "App_CreateInputSystem_10001bb0.h"
#include "Allocator_Generic_10311bfb.h"

/* not converted yet: Input_InitState */
#ifdef XI_JUDGE32
#include "Input_InitState_10005660.h"
#define Input_InitState(a0, a1) (Input_InitState)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void Input_InitState(uintptr_t, uintptr_t *);
#endif
uint32_t App_CreateInputSystem(void *self, uint32_t arg1, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t eax;
    uint32_t edx;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    t1 = Allocator_Generic(XI_ROOM(0xdc4u), out_eax, &pnx_callee_ecx, out_edx);
    t2 = (uint32_t)(*out_edx);
    if (t1 == 0)
    {
        eax = t1;
        goto L_10001be6;
    }
    eax = t1;
    edx = t2;
    *out_eax = eax;
    *out_edx = edx;
    t3 = (Input_InitState(eax, out_eax), 0u);
    t4 = (uint32_t)(*out_edx);
    g_10455c20 = t3;
    if (t3 == 0)
    {
        eax = t3;
        goto L_10001bf0;
    }
    eax = t3;
    edx = t4;
    *out_eax = eax;
    t5 = XI_CALL((uintptr_t)c_100058f0, 0x2u, (uintptr_t)0u, (uintptr_t)eax, (uintptr_t)0u, 1u, (uintptr_t)arg1);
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
#define App_CreateInputSystem(a0, a1, a2, a3, a4, a5) App_CreateInputSystem((void *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
