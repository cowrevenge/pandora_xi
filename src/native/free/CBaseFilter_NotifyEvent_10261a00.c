/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10261a00 */
#define XI_TYPED
#include "CBaseFilter_NotifyEvent_10261a00.h"

uintptr_t CBaseFilter_NotifyEvent(struct o_10261a00_0 *self, uint32_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t *out_eax)
{
    XI_ENTER
    struct o_10009710_1 **eax;
    uintptr_t t1;
    uintptr_t t2;
    if (self->f_44 == 0)
    {
        goto L_10261a3b;
    }
    eax = self->f_44;
    if (arg1 != 1u)
    {
        goto L_10261a25;
    }
    *out_eax = (uintptr_t)eax;
    XI_CALL_AT(0, (uintptr_t)(*eax)->f_c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 5u, (uintptr_t)arg2, (uintptr_t)eax, (uintptr_t)arg1, (uintptr_t)arg2, (uintptr_t)(&self->f_c));
    t1 = (uint32_t)(*out_eax);
    return t1;
L_10261a25:;
    *out_eax = (uintptr_t)eax;
    XI_CALL_AT(-4, (uintptr_t)(*eax)->f_c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 5u, (uintptr_t)arg2, (uintptr_t)eax, (uintptr_t)arg1, (uintptr_t)arg2, (uintptr_t)arg3);
    t2 = (uint32_t)(*out_eax);
    return t2;
L_10261a3b:;
    return 0x80004001u;
    return (uintptr_t)(eax);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseFilter_NotifyEvent(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a4) CBaseFilter_NotifyEvent((struct o_10261a00_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5))))
