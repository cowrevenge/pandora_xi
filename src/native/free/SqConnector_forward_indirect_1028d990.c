/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1028d990 */
#define XI_TYPED
#include "SqConnector_forward_indirect_1028d990.h"

struct o_10001520_v178 *SqConnector_forward_indirect(void *self, uintptr_t in_edx, uintptr_t arg_0x4)
{
    XI_ENTER
    struct o_100446a0_v319 *t1;
    t1 = ((struct o_100446a0_v319 *)arg_0x4);
    arg_0x4 = (uintptr_t)t1;
    return (struct o_10001520_v178 *)XI_CALL_AT(0, (uintptr_t)t1->f_1c, 0x17u, (uintptr_t)t1, (uintptr_t)self, (uintptr_t)in_edx, 1u, (uintptr_t)arg_0x4);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqConnector_forward_indirect(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a2) SqConnector_forward_indirect((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a3))))
