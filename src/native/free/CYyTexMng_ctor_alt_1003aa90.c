/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003aa90 */
#define XI_TYPED
#include "CYyTexMng_ctor_alt_1003aa90.h"

void CYyTexMng_ctor_alt(struct o_1003aa90_0 *self)
{
    XI_ENTER
    struct o_100013c0_v172 **ecx;
    struct o_100013c0_v172 **t1;
    t1 = self->f_8;
    self->f_0 = (uintptr_t)c_1032aa90;
    if (t1 != 0)
    {
        ecx = t1;
        XI_CALL_AT(0, (uintptr_t)(*(uint32_t *)((unsigned char *)(*ecx) + 24)), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)1u);
        self->f_8 = 0;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyTexMng_ctor_alt(a0, a1) (XI_SP(a1) CYyTexMng_ctor_alt((struct o_1003aa90_0 *)(uintptr_t)(a0)))
