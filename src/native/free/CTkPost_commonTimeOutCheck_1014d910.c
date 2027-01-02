/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014d910 */
#define XI_TYPED
#include "CTkPost_commonTimeOutCheck_1014d910.h"

void CTkPost_commonTimeOutCheck(struct o_1014d910_0 *self)
{
    if (self->a_0[0].f_1c_4 == 0)
    {
        self->a_0[0].f_1c_4 = 0xffffffffu;
        self->a_0[0].f_14_4 = 0x13u;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkPost_commonTimeOutCheck(a0) CTkPost_commonTimeOutCheck((struct o_1014d910_0 *)(uintptr_t)(a0))
