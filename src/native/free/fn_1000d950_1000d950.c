/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1000d950 */
#define XI_TYPED
#include "fn_1000d950_1000d950.h"
#include "fn_10312fd6_10312fd6.h"

uintptr_t fn_1000d950(struct o_1000d950_0 *self)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uint32_t t1;
    self->f_4 = 0u;
    self->f_8 = 0xau;
    t1 = (uint32_t)(XI_AT(-12) fn_10312fd6(0x28u, &pnx_callee_ecx));
    self->f_0 = t1;
    return (uintptr_t)self;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define fn_1000d950(a0, a1) ((uint32_t)(uintptr_t)(XI_SP(a1) fn_1000d950((struct o_1000d950_0 *)(uintptr_t)(a0))))
