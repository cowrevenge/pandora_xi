/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10265e10 */
#define XI_TYPED
#include "CAMThread_Reply_10265e10.h"

void CAMThread_Reply(struct o_10265e10_0 *self, uint32_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t t1;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    t1 = arg_0x4;
    t2 = self->f_4;
    self->f_10 = t1;
    *out_eax = t1;
    t3 = XI_CALL_AT(0, (uintptr_t)g_103291fc, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t2, (uintptr_t)t2);
    t4 = (uint32_t)(*out_ecx);
    t5 = self->f_8;
    arg_0x4 = t5;
    *out_edx = t5;
    (void)XI_CALL_AT(-4, (uintptr_t)g_103291c4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)t3, (uintptr_t)t4, (uintptr_t)t5);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CAMThread_Reply(a0, a1, a2, a3, a4, a5) (XI_SP(a1) CAMThread_Reply((struct o_10265e10_0 *)(uintptr_t)(a0), (a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
