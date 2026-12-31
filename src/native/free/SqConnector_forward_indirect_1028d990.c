/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1028d990 */
#define XI_TYPED
#include "SqConnector_forward_indirect_1028d990.h"

void SqConnector_forward_indirect(void *self, uintptr_t in_edx, uintptr_t arg_0x4)
{
    XI_ENTER
    struct o_100446a0_v307 *t1;
    t1 = ((struct o_100446a0_v307 *)arg_0x4);
    arg_0x4 = (uintptr_t)t1;
    XI_CALL_AT(0, (uintptr_t)t1->f_1c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)t1, (uintptr_t)self, (uintptr_t)in_edx);
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqConnector_forward_indirect(a0, a1, a2, a3) (XI_SP(a2) SqConnector_forward_indirect((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a3)))
