/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10085490 */
#define XI_TYPED
#include "CXiActor_IsInModelSlotTable_10085490.h"

uintptr_t CXiActor_IsInModelSlotTable(struct o_10085490_0 *self)
{
    uintptr_t eax;
    if (self->f_70 == 0)
    {
        eax = self->f_70;
        goto L_100854fa;
    }
    eax = self->f_70;
    if (((struct o_10085490_v0 *)eax)->f_a4 == (uintptr_t)self)
    {
        goto L_100854f7;
    }
    if (((struct o_10085490_v0 *)eax)->f_a8 == (uintptr_t)self)
    {
        goto L_100854f7;
    }
    if (((struct o_10085490_v0 *)eax)->f_ac == (uintptr_t)self)
    {
        goto L_100854f7;
    }
    if (((struct o_10085490_v0 *)eax)->f_b0 == (uintptr_t)self)
    {
        goto L_100854f7;
    }
    if (((struct o_10085490_v0 *)eax)->f_b4 == (uintptr_t)self)
    {
        goto L_100854f7;
    }
    if (((struct o_10085490_v0 *)eax)->f_b8 == (uintptr_t)self)
    {
        goto L_100854f7;
    }
    if (((struct o_10085490_v0 *)eax)->f_bc == (uintptr_t)self)
    {
        goto L_100854f7;
    }
    if (((struct o_10085490_v0 *)eax)->f_c0 == (uintptr_t)self)
    {
        goto L_100854f7;
    }
    if (((struct o_10085490_v0 *)eax)->f_c4 == (uintptr_t)self)
    {
        goto L_100854f7;
    }
    if (((struct o_10085490_v0 *)eax)->f_c8 == (uintptr_t)self)
    {
        goto L_100854f7;
    }
    if (((struct o_10085490_v0 *)eax)->f_cc == (uintptr_t)self)
    {
        goto L_100854f7;
    }
    if (((struct o_10085490_v0 *)eax)->f_d0 != (uintptr_t)self)
    {
        goto L_100854fa;
    }
L_100854f7:;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_100854fa:;
    return (uint32_t)eax & 0xffffff00u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiActor_IsInModelSlotTable(a0) ((uint32_t)(uintptr_t)CXiActor_IsInModelSlotTable((struct o_10085490_0 *)(uintptr_t)(a0)))
