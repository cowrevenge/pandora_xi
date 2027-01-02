/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100177a0 */
#define XI_TYPED
#include "YmFntFlush_100177a0.h"

void YmFntFlush(struct o_100177a0_0 *self)
{
    XI_ENTER
    struct o_100030c0_v5 **eax;
    uintptr_t esi;
    struct o_100030c0_v5 **t1;
    uintptr_t t2;
    t1 = self->f_8;
    self->f_0 = (uintptr_t)c_10329ed0;
    if (t1 != 0)
    {
        eax = t1;
        XI_CALL_AT(-4, (uintptr_t)(*eax)->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)(*eax), (uintptr_t)0u, 1u, (uintptr_t)eax);
        self->f_8 = 0;
    }
    if (self->f_10 != 0)
    {
        esi = self->f_10;
        t2 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        XI_CALL_AT(-4, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t2)->f_0)->f_138, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t2)->f_0, (uintptr_t)0u, 2u, (uintptr_t)t2, (uintptr_t)esi);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmFntFlush(a0, a1) (XI_SP(a1) YmFntFlush((struct o_100177a0_0 *)(uintptr_t)(a0)))
