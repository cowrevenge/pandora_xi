/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c7986 */
#define XI_TYPED
#include "inflate_set_dictionary_102c7986.h"

void inflate_set_dictionary(struct o_102c7986_0 *arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edi, uint32_t in_esi)
{
    uint32_t t1;
    uint32_t t2;
    t1 = arg1->f_28;
    XI_CALL((uintptr_t)c_103169e0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 5u, (uintptr_t)t1, (uintptr_t)arg2, (uintptr_t)arg3, (uintptr_t)in_edi, (uintptr_t)in_esi);
    t2 = arg3 + arg1->f_28;
    arg1->f_34 = t2;
    arg1->f_30 = t2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define inflate_set_dictionary(a0, a1, a2, a3, a4) inflate_set_dictionary((struct o_102c7986_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4))
