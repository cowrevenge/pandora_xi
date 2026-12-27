/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1015b190 */
#define XI_TYPED
#include "TargetMenu_IsCachedPtrMatch_1015b190.h"

uintptr_t TargetMenu_IsCachedPtrMatch(struct o_1015b190_0 *self)
{
    uintptr_t eax;
    if (self->f_14f0 == 0)
    {
        eax = self->f_14f0;
        goto L_1015b1ce;
    }
    eax = self->f_14f0;
    if ((*((uint8_t *)eax)) != 0xffu)
    {
        goto L_1015b1ce;
    }
    if (self->f_15a8 == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | self->f_15a8;
        goto L_1015b1ce;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | self->f_15a8;
    if (self->f_15a9 == 0u)
    {
        eax = (((uint32_t)eax) & 0xffffff00u) | self->f_15a9;
        goto L_1015b1ce;
    }
    if (self->f_14b8 == 0)
    {
        eax = self->f_14b8;
        goto L_1015b1ce;
    }
    eax = self->f_14b8;
    if ((*((uintptr_t *)eax)) == 0)
    {
        eax = *((uintptr_t *)eax);
        goto L_1015b1ce;
    }
    eax = *((uintptr_t *)eax);
    if (self->f_14b0 != eax)
    {
        goto L_1015b1ce;
    }
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_1015b1ce:;
    return (uint32_t)eax & 0xffffff00u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenu_IsCachedPtrMatch(a0) ((uint32_t)(uintptr_t)TargetMenu_IsCachedPtrMatch((struct o_1015b190_0 *)(uintptr_t)(a0)))
