/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1000de00 */
#define XI_TYPED
#include "call_CoTaskMemAlloc_1000de00.h"

uintptr_t call_CoTaskMemAlloc(struct o_1000de00_0 *self, uint32_t arg1, uintptr_t *out_eax)
{
    XI_ENTER
    uintptr_t t1;
    self->f_0 = 0u;
    self->f_4 = arg1;
    *out_eax = arg1;
    t1 = XI_CALL_AT(0, (uintptr_t)g_103294ac, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)self, (uintptr_t)arg1);
    self->f_8 = t1;
    return (uintptr_t)self;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define call_CoTaskMemAlloc(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a2) call_CoTaskMemAlloc((struct o_1000de00_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3))))
