/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10026970 */
#define XI_TYPED
#include "CYyIcon_ctor_alt_10026970.h"

void CYyIcon_ctor_alt(struct o_10026970_0 *self)
{
    XI_ENTER
    struct o_10026890_v43 *ecx;
    struct o_10026890_v43 *t1;
    t1 = self->f_8;
    self->f_0 = (uintptr_t)c_1032a494;
    if (t1 != 0)
    {
        ecx = t1;
        XI_CALL_AT(-4, (uintptr_t)(*(uint32_t *)((unsigned char *)(ecx->f_0) + 24)), 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)1u);
        self->f_8 = 0;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyIcon_ctor_alt(a0, a1) (XI_SP(a1) CYyIcon_ctor_alt((struct o_10026970_0 *)(uintptr_t)(a0)))
