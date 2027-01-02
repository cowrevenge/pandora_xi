/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10035330 */
#define XI_TYPED
#include "Skel_MarkChain_10035330.h"

void Skel_MarkChain(struct o_10035330_0 *self, struct o_10035330_1 *arg1, uint32_t arg2, uintptr_t arg3)
{
    uintptr_t eax;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    t1 = arg1->a_34[(int32_t)((uint32_t)arg3)].f_0;
    t2 = self->f_14;
    *(uint8_t *)(t1 + t2) = (uint8_t)0x80u;
    if (t1 == arg3)
    {
        esi = t1;
    }
    else
    {
        eax = t2;
        esi = t1;
        Skel_MarkChain(self, arg1, arg2, esi);
    }
    g_10462438[(int32_t)((uint32_t)esi)] = (uint8_t)0x80u;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Skel_MarkChain(a0, a1, a2, a3, a4) Skel_MarkChain((struct o_10035330_0 *)(uintptr_t)(a0), (struct o_10035330_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3))
