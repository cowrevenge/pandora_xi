/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ac520 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "FsPhraseConstructor_moveCursorRight_101ac520.h"
#include "FsPhraseConstructor_fn_1018fa80_1018fa80.h"

void FsPhraseConstructor_moveCursorRight(uintptr_t self)
{
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t eax;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    t1 = (uint32_t)((uint32_t)(((uint32_t)self & 0xffffff00u) | (*(uint8_t *)((unsigned char *)self + XI_BY(0x6c4, 0xacc) + ((int32_t)((uint32_t)((struct o_101ac520_0 *)self)->a_0[0].f_a58)) * XI_BY(1, 5)))));
    t2 = ((struct o_101ac520_0 *)self)->a_0[0].f_a58;
    t3 = FsPhraseConstructor_fn_1018fa80(t1, 0u, 0u, &pnx_callee_edx);
    t4 = t3 + (uint32_t)((struct o_101ac520_0 *)self)->a_0[0].f_a58;
    t5 = *(uintptr_t *)((unsigned char *)self + XI_BY(0x888, 0xc98));
    t6 = ((struct o_101ac520_0 *)self)->a_0[0].f_a58;
    ((struct o_101ac520_0 *)self)->a_0[0].f_a58 = t4;
    if (((int32_t)(t3 + (uint32_t)t6)) > ((int32_t)t5))
    {
        eax = t5;
        ((struct o_101ac520_0 *)self)->a_0[0].f_a58 = eax;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsPhraseConstructor_moveCursorRight(a0, a1) FsPhraseConstructor_moveCursorRight((uintptr_t)(uintptr_t)(a0))
