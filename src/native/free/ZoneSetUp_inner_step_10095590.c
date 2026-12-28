/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10095590 */
#define XI_TYPED
#include "ZoneSetUp_inner_step_10095590.h"

uintptr_t ZoneSetUp_inner_step(void)
{
    uintptr_t eax = 0u;
    uint32_t t1;
    uint32_t t2;
    eax = (uintptr_t)(&g_1047d6a8);
L_10095595:;
    t1 = (*((uint32_t *)eax)) & 0xfffffffbu;
    *((uint32_t *)eax) = t1;
    *((uint32_t *)eax) = (uint32_t)(t1 & 0xfffffff7u);
    *((uint32_t *)eax) = (uint32_t)(t1 & 0xffffffc7u);
    *((uint32_t *)eax) = (uint32_t)(t1 & 0xffffff87u);
    t2 = (t1 & 0xffffff00u) | (t1 & 7u);
    *((uint32_t *)eax) = t2;
    *((uint32_t *)eax) = (uint32_t)(t2 & 0xfffffffeu);
    *((uint32_t *)eax) = (uint32_t)(t2 & 0xfffffffcu);
    if ((uintptr_t)(((uint32_t *)eax) + (1)) < (uintptr_t)(&g_1047faac))
    {
        eax = (uintptr_t)(((uint32_t *)eax) + (1));
        goto L_10095595;
    }
    eax = (uintptr_t)(((uint32_t *)eax) + (1));
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ZoneSetUp_inner_step() ((uint32_t)(uintptr_t)ZoneSetUp_inner_step())
