/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100dbe10 */
#define XI_TYPED
#include "xiGetTime_100dbe10.h"
#include "sqGetCalendarTime_10310b18.h"

uintptr_t xiGetTime(uint32_t pnx_entry, void *self, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(void **)(uintptr_t)(xi_my + (-4)))
#else
    uintptr_t l_8;
    void *l_4;
#endif
    uintptr_t edx;
    uintptr_t t1;
    switch (pnx_entry)
    {
        case 1:
            edx = (uint32_t)(*out_edx);
            self = l_4;
            goto E_100dbe1b;
        default:
            break;
    }
E_100dbe10:;
    l_4 = self;
    l_8 = (uintptr_t)(&l_4);
    *out_edx = in_edx;
    (sqGetCalendarTime(((void *)(*out_ecx)), (uint32_t)edx), 0u);
    t1 = (*out_edx);
    edx = t1;
E_100dbe1b:;
    *out_edx = edx;
    return (uintptr_t)self;
    return 0u;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define xiGetTime(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) xiGetTime(((a0) == 0x100dbe1bu ? 1u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
